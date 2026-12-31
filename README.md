## Инструкция: 
1. Скачайте AS ассемлер http://john.ccac.rwth-aachen.de:8000/as/download.html 
2. В файле jimcompile.bat в первой строке пропишите путь bin директории ассемблера 
3. Запустите `jimcompile.bat`. Все ресурсы для сборки уже находятся в репозитории.

Во время правок необходимо добавлять выравнивание командой **align 2, 0** (если следующий адрес должен быть четным).

Архивы RNC уровней и экранов лежат в их каталогах `assets/rnc_archives/`. Инструменты для распаковки и упаковки находятся в `rnc_archiver/`.

## Порядок сборки ROM

[jim.s](jim.s) задаёт параметры ассемблера и порядок разделов. Длинные списки подключений вынесены в [engine/rom/layout/](engine/rom/layout/). Каждый список соответствует непрерывному участку ROM, поэтому внутри него могут встречаться файлы разных уровней и подсистем. Пути в `include` отсчитываются от каталога `jim.s`.

Команда `python script_source.py --layout` показывает порядок подключений после раскрытия групп, путь и номер строки каждого `include`. Например, чтобы найти скрипты движения в PowerShell, выполните `python script_source.py --layout | Select-String 'move_scripts'`.

| Где искать | Файлы порядка сборки |
|---|---|
| Макросы, загрузка и начальные таблицы | [definitions.inc](engine/rom/layout/definitions.inc), [boot.inc](engine/rom/layout/boot.inc), [tables.inc](engine/rom/layout/tables.inc) |
| Скрипты и позы боссов | [movement.inc](engine/rom/layout/movement.inc), [animation.inc](engine/rom/layout/animation.inc) |
| Код движка | [gameplay.inc](engine/rom/layout/gameplay.inc), [level_and_sprites.inc](engine/rom/layout/level_and_sprites.inc), [script_interpreters.inc](engine/rom/layout/script_interpreters.inc) |
| События, создание объектов и прокрутка | [level_events_and_init.inc](engine/rom/layout/level_events_and_init.inc), [spawners.inc](engine/rom/layout/spawners.inc), [scroll.inc](engine/rom/layout/scroll.inc) |
| Столкновения и попадания | [collisions.inc](engine/rom/layout/collisions.inc), [projectile_and_whip_hits.inc](engine/rom/layout/projectile_and_whip_hits.inc) |

При добавлении группы в `engine/rom/layout/` пометьте её подключение комментарием `; layout`. Python-утилиты раскрывают такие группы, а для разбора содержимого отдельных файлов используют пометки `; script`, `; code` и `; data`. Сохраняйте порядок подключений и директивы выравнивания, чтобы адреса в ROM оставались прежними.

## Заголовок ROM и начальная загрузка

За [таблицей векторов](engine/interrupts/vectors.inc) идут [заголовок картриджа](engine/boot/header.inc) по адресу `$100` и [процедура расчёта суммы](engine/boot/checksum.s) по адресу `$200`. Вектор сброса указывает на [Reset](engine/boot/reset.s) по адресу `$216`. [Данные сброса](engine/boot/reset_data.inc) включают настройки VDP и [стартовую программу Z80](engine/boot/z80_bootstrap.inc) размером 38 байт. После проверки региона [j_game_main](engine/boot/entry.s) передаёт управление основному циклу.

Команда `python frame.py --check-boot` сверяет заголовок готового `jim.bin`, границы ROM, вектор сброса, данные Reset и переход к `game_main` по текущим адресам. Утилита вычисляет контрольную сумму по словам с адреса `$200`, поскольку `fixheadr` заменяет исходное значение поля `Checksum` после сборки. Проверку можно запускать вместе с `--check-vdp`.

Две области ROM заполняются байтами `$FF` при сборке. [Перед графикой спрайтов](engine/rom/padding_before_graphics.inc) расположены 13 796 байт по адресам `$CA1C..$FFFF`, [в конце ROM](engine/rom/padding_end.inc) — 1 232 байта по адресам `$2FFB30..$2FFFFF`. Команда `python frame.py --check-boot` сверяет оба диапазона с исходниками. Файлы `ffbytes.bin` и `endrom.bin` для сборки больше не нужны.

## Главный игровой цикл

[game_main](engine/game/main.s) вызывает [game_init](engine/game/init.s) для настройки звука, контроллеров и параметров игры. [reset_game_state](engine/game/reset_state.s) сбрасывает состояние перед новой игрой, восстанавливает здоровье и задаёт число продолжений с учётом сложности. [clear_game_vars](engine/game/clear_vars.s) очищает 38 байт начиная с `level_palette_ptr`.

В [main.s](engine/game/main.s) находятся переходы между меню, загрузкой уровня и обработкой очередного кадра. При переносе кода учитывайте переходы к внутренним меткам из демозаписей и экранов продолжения и завершения игры.

Команда `python frame.py --check-game` проверяет подключение четырёх файлов, вход в `game_main`, вызовы инициализации и сброса, очистку переменных и обратный переход к `game_main_call_level_finish`. Проверка использует текущие адреса процедур в `jim.bin` и запускается совместно с `--check-boot` и `--check-vdp` или отдельно.

## Ресурсы уровней и экранов

В [jim.s](jim.s) семь таблиц задают порядок ресурсов от `$1B9182` до начала `game_main` по адресу `$2456C8`. В таблицах сохранены байты заполнения и выравнивание.

| Файл | Содержимое |
|---|---|
| [levels/backmaps.inc](levels/backmaps.inc) | 14 фоновых карт уровней |
| [screens/backmaps.inc](screens/backmaps.inc) | 14 архивов экранов и `rnc_1BDC32` |
| [screens/tiles.inc](screens/tiles.inc) | 4 архива графики экранов |
| [levels/object_archives.inc](levels/object_archives.inc) | 9 архивов объектов |
| [levels/tilemaps.inc](levels/tilemaps.inc) | 9 таблиц метатайлов |
| [levels/graphics.inc](levels/graphics.inc) | 30 кадров фоновой анимации из четырёх `bg_frames.inc`, затем 9 архивов графики |
| [levels/maps.inc](levels/maps.inc) | 21 архив карт уровней |

Назначение `screens/shared/assets/rnc_archives/rnc_1BDC32.bin` пока неизвестно. Его подключение в `screens/backmaps.inc` сохраняет положение между ресурсами заставки и меню настроек.

Команда `python level_config_to_macros.py --check-resources` сверяет с `jim.bin` весь блок, включая выравнивание, и проверяет по пять указателей в каждой из 29 конфигураций уровней. При несовпадении выводится метка ресурса и адрес в ROM либо номер конфигурации и значение указателя.

## Распаковка RNC

В [unpack_assets.s](engine/compression/unpack_assets.s) процедура `pre_unpack_rnc` задаёт адрес записи в VDP и вызывает [unpack_rnc](engine/compression/rnc.s). Распаковщик использует рабочий буфер в RAM и передаёт данные в VDP.

Для распаковки в RAM служит [unpack_rnc_v2](engine/compression/rnc_v2.s). Его процедуры чтения битов и декодирования Хаффмана вынесены в [rnc_huffman.s](engine/compression/rnc_huffman.s). Например, `unpack_level_object_map` берёт адрес архива из конфигурации текущего уровня и распаковывает карту в `objects_map_memory`.

В [jim.s](jim.s) и [input_and_demo.inc](engine/rom/layout/input_and_demo.inc) подключения этих четырёх файлов помечены `; code`. [script_source.py](script_source.py) раскрывает их наравне с подключениями `; script`, сохраняя порядок строк и связь с исходными файлами.

## Джим

Начните с [обработки кадра](jim/code/update.s). Этот блок подключён прямо в игровой цикл после проверки столкновений с объектами. Он читает направления с геймпада и вызывает обработчики движения и атак.

| Каталог | Что в нём искать |
|---|---|
| [jim/code/](jim/code/) | [Ходьба и приседание](jim/code/movement_input.s), [скорость и торможение](jim/code/velocity.s), [прыжок](jim/code/jump.s), [стрельба](jim/code/shooting.s), [хлыст](jim/code/whip.s), столкновения, здоровье и возрождение |
| [jim/scripts/](jim/scripts/) | Скрипты движения и анимации героя, костюма, оружия и эффектов |
| [jim/objects/](jim/objects/) | [Шаблон Джима](jim/objects/jim.inc), костюм, выстрелы и эффекты |
| [jim/sprites/](jim/sprites/) | Описания кадров и ссылки на графику |
| [jim/assets/graphics/](jim/assets/graphics/) | Графика отдельных частей спрайтов |

В корне [jim/](jim/) лежат [палитра](jim/palette.inc), [таблица лазания по цепи](jim/chain_climb_table.inc), [углы стрельбы](jim/shot_angles.inc) и таблицы обработчиков столкновений. Особые режимы героя хранятся рядом с уровнями, например [гонка на ракете](levels/andy_asteroids/code/rocket.s) и [банджи](levels/snot_a_problem/scripts/jim_bungee_anims.inc).

Чтобы найти графику кадра, возьмите его имя из [анимации](jim/scripts/jim_idle_anims.inc). Для `frame_jim_idle_0` таблица [frame_table.inc](engine/graphics/frame_table.inc) указывает на [spr_jim_idle_0](jim/sprites/spr_jim_idle_0.inc). Первая часть кадра использует `grp_1469E0`. В [graphics.inc](engine/graphics/graphics.inc) по этой метке подключается [jim_idle_0_piece_01.bin](jim/assets/graphics/jim_idle_0_piece_01.bin). Одну часть могут использовать несколько кадров.

Порядок данных в ROM задают `jim.s` и общие таблицы в [engine/graphics/](engine/graphics/). Для правок графики Джима используйте файлы в `jim/assets/graphics/`.

## Подбираемые призы

В [prizes/code/](prizes/code/) для каждого приза есть отдельные обработчики появления и подбора.

| Приз | Появление | Подбор | Открытие секрета |
|---|---|---| --- |
| Дополнительная жизнь | [spawn_live.s](prizes/code/spawn_live.s) | [pickup_live.s](prizes/code/pickup_live.s) | [secret_life.s](prizes/code/secret_life.s) |
| Атом здоровья | [spawn_hp_atom.s](prizes/code/spawn_hp_atom.s) | [pickup_health_atom.s](prizes/code/pickup_health_atom.s) | [secret_hp_atom.s](prizes/code/secret_hp_atom.s) |
| Молекула здоровья | [spawn_hp_molecule.s](prizes/code/spawn_hp_molecule.s) | [pickup_health_molecule_full.s](prizes/code/pickup_health_molecule_full.s) | [secret_hp_molecule.s](prizes/code/secret_hp_molecule.s) |
| Патроны | [spawn_gun.s](prizes/code/spawn_gun.s) | [pickup_ammo.s](prizes/code/pickup_ammo.s) | [secret_gun.s](prizes/code/secret_gun.s) |
| Плазма | [spawn_plasma_gun.s](prizes/code/spawn_plasma_gun.s) | [pickup_plasma.s](prizes/code/pickup_plasma.s) | [secret_plasma.s](prizes/code/secret_plasma.s) |
| Продолжение игры | [spawn_continue.s](prizes/code/spawn_continue.s) | [pickup_continue.s](prizes/code/pickup_continue.s) | [secret_continue.s](prizes/code/secret_continue.s) |

Подбор жизни и чит-код вызывают общую функцию [add_live](prizes/code/add_live.s). Звук и звёзды при открытии любого секрета запускает [secret_activation_effect.s](prizes/code/secret_activation_effect.s).

В [objects/](prizes/objects/) лежат шаблоны объектов, в [scripts/](prizes/scripts/) — движение и анимации, в [sprites/](prizes/sprites/) — описания кадров, в [assets/graphics/](prizes/assets/graphics/) — графика. Чтобы изменить выдачу призов из крана, смотрите [обработчик удара хлыстом](prizes/code/whip_to_prize_faucet.s) и [таблицу призов](prizes/prize_faucet_objects.inc).

## HUD и цифровой шрифт

[Графика HUD](engine/hud/graphics.inc) состоит из двух соседних блоков 4bpp. [number_font.bin](engine/hud/assets/number_font.bin) содержит 88 тайлов, включая цифры и значки, [hud_tiles.bin](engine/hud/assets/hud_tiles.bin) — 42 тайла. [Загрузчик](engine/hud/code/load_tiles.s) передаёт в VRAM 2048 слов с адреса `num_font_start` и 1024 слова с `hud_tiles_4bpp`. Первый диапазон захватывает начало второго блока, а второй — 704 байта за его концом. Сохраняйте исходные размеры и порядок файлов. После сборки `python frame.py --check-hud` сверяет оба файла с `jim.bin`.

Внутри `build_sprite_table` последовательно подключаются [жизни](engine/hud/code/lives.s), [боеприпасы и плазма](engine/hud/code/ammo.s), [здоровье](engine/hud/code/health.s) и [маска левого края](engine/hud/code/left_edge_mask.s). Эти фрагменты используют общие регистры и переходы. В гонке применяется [свой HUD](levels/andy_asteroids/code/hud.s).

[Вывод чисел](engine/hud/code/write_number.s) и [его сокращённая копия](engine/hud/code/write_number_alt.s) вызывают [write_char](engine/hud/code/write_char.s). Эта процедура также выводит текст экранов, используя [шрифт ASCII](screens/shared/ascii_font.inc).

## VDP, прерывания и ожидание кадров

В [engine/vdp/](engine/vdp/) находятся начальная настройка VDP, очистка CRAM и VSRAM при сбросе, определение частоты 50 или 60 Гц, очистка плоскостей A и B и выбор размеров 32×64 или 64×32 тайла. Блоки настройки подключаются прямо в `Reset`, `game_init` и `game_main` с сохранением порядка команд.

[Таблица векторов](engine/interrupts/vectors.inc) занимает первые 256 байт ROM. [VBLANK](engine/interrupts/vblank.s) устанавливает `vblank_flag` и при разрешённом опросе читает контроллер. [wait_for_vblank](engine/timing/wait_for_vblank.s) сбрасывает флаг и ждёт следующего прерывания. В [engine/timing/](engine/timing/) также собраны выполнение кадра и циклы с возможностью пропуска.

Команда `python frame.py --check-vdp` сверяет с `jim.bin` все 64 вектора, данные сброса VDP, начальную таблицу горизонтальной прокрутки и команды записи регистров. Проверка рассчитана на текущие адреса ROM. Её можно запускать вместе с `--check-hud --check-dma --check-palettes`.

## Таблица спрайтов и DMA

[build_sprite_table.s](engine/graphics/code/build_sprite_table.s) собирает таблицу спрайтов в RAM и подключает процедуры HUD. [Вход без HUD](engine/graphics/code/build_sprite_table_no_hud.s) переходит к общей части построения таблицы. [flush_sprite_table.s](engine/graphics/code/flush_sprite_table.s) записывает готовую таблицу в VRAM по адресу `$F400`.

[load_sprites.s](engine/graphics/code/load_sprites.s) формирует для каждой части кадра команду DMA длиной 14 байт. [load_sprites_dma.s](engine/graphics/code/load_sprites_dma.s) передаёт очередь команд в VDP. Для прямой записи данных без DMA используется [load_data_to_vdp.s](engine/graphics/code/load_data_to_vdp.s).

Команда `python frame.py --check-dma` без запуска окна сверяет блоки из `graphics.inc` с `jim.bin`, проверяет 16 описателей размеров, регистры DMA и число тайлов каждой части кадра. Для одновременной проверки графики HUD добавьте `--check-hud`.

## Палитры и CRAM

В [engine/graphics/palettes/](engine/graphics/palettes/) собраны загрузка и восстановление строк палитры, чтение CRAM, вспышки и плавные переходы. [update_palette_line2_if_changed.s](engine/graphics/palettes/update_palette_line2_if_changed.s) выбирает строку из `blue_palette` по индексу `palette2_index`. [fade_cram_step.s](engine/graphics/palettes/fade_cram_step.s) приближает цветовые компоненты в `cram_work_buf` к целевым значениям и записывает результат в CRAM.

Команда `python frame.py --check-palettes` сверяет с `jim.bin` весь блок [palettes.inc](engine/graphics/palettes.inc) и указатели `lvl_palette` всех 29 конфигураций уровней. При расчёте адресов `anim.py` учитывает размер встроенной карты финала и байт выравнивания. Проверку можно совмещать с `--check-hud` и `--check-dma`.

## Таблицы движка

В [engine/graphics/](engine/graphics/) таблица [frame_table.inc](engine/graphics/frame_table.inc) связывает кадры с описаниями спрайтов. Порядок описаний задаёт [sprites.inc](engine/graphics/sprites.inc), графических блоков — [graphics.inc](engine/graphics/graphics.inc). [sprite_sizes.inc](engine/graphics/sprite_sizes.inc) содержит размеры и параметры DMA. [palettes.inc](engine/graphics/palettes.inc) подключает [палитру смерти Джима](jim/death_palette.inc), [общие палитры](engine/graphics/common_palettes.inc) и палитры уровней, героя и экранов.

В [engine/objects/](engine/objects/) находятся [таблица создания объектов](engine/objects/object_spawners.inc), [обработчики активностей](engine/objects/activity_handler_table.inc) и [список шаблонов](engine/objects/objects.inc). Сами шаблоны лежат в каталогах героев, уровней, экранов, призов и эффектов.

[Таблица команд](engine/scripts/obj_script_cmd_table.inc) используется для движения и анимации. В отдельных файлах хранятся [синус и косинус](engine/math/sin_tbl.inc), [уклоны тайлов](engine/collision/tile_slope_tbl.inc) и [смещения камеры при тряске](engine/camera/screen_shake_table.inc).

В [graphics.inc](engine/graphics/graphics.inc) девять блоков пересекают границы 64 КиБ и сразу повторяются. Обе копии подключают один файл. Например, для [кадра подъёма по цепи](jim/assets/graphics/jim_chain_climb_6_piece_01.bin) копия начинается с `$0FFF40`, а спрайт ссылается на `$1000C0`. При правке изменятся обе копии. Сохраняйте размер блока, чтобы не сдвинуть следующие адреса.

[Шаблон по адресу $25A82C](engine/objects/unknown_25A82C.inc) занимает 24 байта между `object_funchar` и `object_dust`. Прямых указателей на него в ROM не найдено. Назначение неизвестно, в каталог редактора он не включён.

Скрипт `python activity_names_to_inc.py --write` записывает имена обработчиков в `engine/objects/activity_names.inc`. Каталог редактора генерируется отдельно по [инструкции](LEVEL_EDITOR.md).

## Контроллер и демозаписи

[Инициализация портов](engine/input/joypad_init.s), [определение устройства](engine/input/joypad_device.s), [чтение кнопок](engine/input/joypad_read.s) и [обновление состояния](engine/input/joypad_update.s) находятся в `engine/input/`. [Маски кнопок](engine/input/buttons.inc) используются в демозаписях и чит-кодах. В `joypad_state` сброшенный бит означает нажатую кнопку. [Проверки кнопок](engine/input/joypad_buttons.s) используют это состояние. [Назначение действий](engine/input/joypad_config.s) использует [варианты из меню](screens/options/joypad_configs.inc).

При `demo_mode = 2` игра [записывает ввод](engine/demo/record.s), при `demo_mode = 1` — [воспроизводит его](engine/demo/playback.s). [Таблица демозаписей](levels/demo_table.inc) задаёт порядок восьми потоков. [Макросы демозаписей](engine/demo/demo_macros.inc) преобразуют маски нажатых кнопок в формат `joypad_state`. После сборки команда `python demo_to_macros.py --check-rom` сверяет потоки, указатели и номера уровней с `jim.bin` без записи файлов.

## Математика

В [random.s](engine/math/random.s) процедуры `random_function` и `random_in_range` обновляют общий `random_seed` по формуле `13 × seed + 7` с сохранением младших 32 бит. Первая возвращает в `d7.w` результат XOR двух половин нового значения. Вторая использует входное `d7.w` как верхнюю границу диапазона.

В [additive_rng.s](engine/math/additive_rng.s) находятся отдельная процедура `update_additive_rng` и слова `$3141`, `$5926` по метке `word_24D7B6`. Прямых вызовов этой процедуры в исходниках не найдено.

[halve_signed_d7.s](engine/math/halve_signed_d7.s) делит знаковое слово в `d7` на два с округлением к нулю. В [arithmetic.s](engine/math/arithmetic.s) находятся сдвиг слова на восемь бит влево и вторая копия деления. Обе копии сохранены на исходных местах в ROM.

## Камера и коллизии

[Таблицы шагов камеры](engine/camera/camera_steps.inc) задают смещение за кадр по горизонтали и вертикали. Их используют [слежение за Джимом](jim/code/follow_camera.s) и [позиционирование камеры](jim/code/camera.s). [Общие процедуры камеры](engine/camera/code/) управляют прокруткой, тряской и режимом просмотра карты. Процедура [update_level_scroll](engine/camera/code/scroll.s) передаёт управление обработчику текущего уровня.

[Профили платформ](engine/collision/assets/platforms.bin) читают [Джим](jim/code/platform_collision.s) и [другие объекты](engine/collision/code/enemy_read_map.s). В таблице 256 профилей по 16 байт. Индекс равен `тип тайла × 16 + (X & 15)`. За таблицей в [platforms.inc](engine/collision/platforms.inc) сохранены 29 байт с неизвестным назначением. [Пропуск приземления](engine/collision/code/skip_platform_landing.s) используется несколькими уровнями.

Для раскрытия таблиц в [script_source.py](script_source.py) их подключения помечены `; data`. При редактировании сохраняйте размеры [таблиц шагов](engine/camera/assets/) (320 и 277 байт) и профилей платформ (4096 байт).

Команда `python activity_names_to_inc.py --collisions` показывает для каждого ID адрес в `jim.bin`, метку и путь к обработчику. В [таблице столкновений с Джимом](jim/jim_collision_table.inc) 122 записи, в таблицах [попаданий пуль](jim/fire_to_table.inc) и [ударов хлыстом](jim/whip_to_table.inc) по 79. Для ID `$16` и `$29` обработчики столкновения с Джимом сразу возвращают управление.

Объект `$4A` использует общий обработчик столкновения с колбами Level 5. [Попадание пули](levels/level_5/code/fire_to_obj_4A.s) меняет его ID на `$86` и записывает `$40` в поле по смещению 6. Точный вид объекта пока неизвестен.

[Условный вызов эффекта попадания](jim/code/hit_effect_every_8_frames.s) проверяет три младших бита счётчика кадров. [Запись 8 в $FFFD6F](levels/snot_a_problem/code/set_FFFD6F_to_8.s) размещена рядом с процедурами Snot a Problem по расположению кода и переменной в RAM. Назначение переменной и [отдельного rts по адресу $2561CC](engine/stubs/return_2561CC.s) пока не установлено.

## Управление объектами

В [engine/objects/code/](engine/objects/code/) собраны поиск свободного слота, создание и удаление объектов, выделение и освобождение VRAM для спрайтов, проверка видимости и общие процедуры движения. При прокрутке уровня движок создаёт объекты по [столбцам](engine/objects/code/spawn_columns.s) и [строкам](engine/objects/code/spawn_rows.s). Вызов обработчика активности находится в [activity_dispatch.s](engine/objects/code/activity_dispatch.s).

Команда `python activity_names_to_inc.py --tables` показывает для каждого ID имя обработчика, его адрес в `jim.bin` и путь к исходнику. Обе таблицы содержат по 256 записей. Перед просмотром адресов соберите ROM из текущих исходников.

## Заглушки обработчиков

Каждая из 41 процедур `nullsub_*` состоит из одной инструкции `rts` и занимает отдельное место в ROM. В [engine/stubs/](engine/stubs/) заглушки сгруппированы по таблицам создания объектов, активностей, столкновений, попаданий пуль и ударов хлыстом. Все пять таблиц используют [nullsub_11](engine/stubs/nullsub_11.s). В [unreferenced/](engine/stubs/unreferenced/) лежат шесть заглушек без найденных прямых ссылок.

Заглушки с прямыми вызовами или переходами из кода находятся рядом с вызывающими процедурами. Это [столкновения с платформами](jim/code/nullsub_1.s), [завершение уровня](engine/level/nullsub_2.s), [вывод текста](screens/shared/code/nullsub_3.s), [Andy Asteroids](levels/andy_asteroids/code/nullsub_4.s) и [создание призов](prizes/code/nullsub_5.s).

Команда `python activity_names_to_inc.py --stubs` находит исходники, проверяет `rts` по адресам контрольного листинга в `jim.bin` и сверяет указатели на заглушки в пяти таблицах. Столбец «В таблицах» учитывает только записи таблиц. Если меняется размещение кода, сверяйте адреса меток с новым листингом ассемблера.

## Интерпретатор скриптов

[Анимация](engine/scripts/update_animation.s) и [движение](engine/scripts/update_motion.s) используют [общую таблицу](engine/scripts/obj_script_cmd_table.inc) из 21 команды. Старший байт команды анимации лежит в диапазоне `$EA–$FE`, движения — `$80–$94`. Например, `$F5` и `$8B` вызывают [создание объекта](engine/scripts/commands/spawn_object.s). Макросы определены в [animation_macros.inc](engine/scripts/animation_macros.inc) и [movement_macros.inc](engine/scripts/movement_macros.inc).

В [commands/](engine/scripts/commands/) находятся 19 обработчиков. [Звук](sound/wave/code/scmd_09_sound.s) и [выбор анимации Джима](jim/code/default_animation.s) находятся в своих подсистемах. Внутри цикла движения подключена [обработка подлодки](levels/down_the_tubes/code/submarine_motion.s).

Команда `python anim.py --commands` показывает оба кода каждой команды, адрес из таблицы в `jim.bin` по смещению `$5978` и путь к обработчику. После изменения исходников пересоберите ROM, чтобы адреса соответствовали коду.

## Скрипты движения

В [engine/movement/](engine/movement/) лежат общие скрипты и движения, для которых пока не найдена привязка к конкретному объекту. Например, [патрулирование](engine/movement/machine_dark_enemy_move_scripts.inc) используют враги из For Pete’s Sake и Darkness, а [подброс](engine/movement/debris_and_casing_move_scripts.inc) — гильза Джима и клюв вороны.

В [New Junk City](levels/new_junk_city/scripts/) находятся скрипты бега собаки, полёта вороны и движения крана. В [What the Heck?](levels/what_the_heck/scripts/) — отскок платформы и движение изумрудного подъёмника. [Появление и разлёт букв](screens/shared/scripts/popup_and_scatter_move_scripts.inc) используются на экранах меню.

В [diagonal_delete_move_scripts.inc](engine/movement/diagonal_delete_move_scripts.inc) находятся четыре скрипта движения по диагонали с последующим удалением объекта. В [popup_fall_alt_move_scripts.inc](engine/movement/popup_fall_alt_move_scripts.inc) мигание переходит в падение. Начало совпадает с `fmove_popup_fall`, а последний цикл использует `fm_loop 21` вместо `fm_loop 19`.

Назначение ещё двух блоков пока неизвестно. [Блок по адресу $C328](engine/movement/unknown_C328.inc) содержит 74 байта, а [таблица по адресу $1A31A4](engine/movement/unknown_1A31A4.inc) содержит числа от 11 до 1 по три раза и завершающий байт `$80`. Оба блока сохранены как `dc.b`.

Команда `python anim_to_macros.py --check-movement` раскрывает макросы `fm_*` в двух указанных файлах и сверяет их и обе таблицы с `jim.bin` по текущим адресам.

Порядок подключений в [movement.inc](engine/rom/layout/movement.inc) важен. Например, после [движения крана](levels/new_junk_city/scripts/faucet_move_scripts.inc) выполнение продолжается в [скрипте приземления](jim/scripts/dust_landing_move_scripts.inc).

## Общие эффекты

В [effects/](effects/) собраны взрывы, искры, камни и кадры брызг. В [objects/](effects/objects/) лежат шаблоны объектов, в [scripts/](effects/scripts/) — анимации и движение камней. [Обработчик малого взрыва](effects/code/spawn_small_explosion_at_a2.s) создаёт объект [small_explode](effects/objects/small_explode.inc), который использует [анимацию попадания пули](jim/scripts/bullet_anims.inc).

Например, первый кадр [взрыва](effects/scripts/explosion_anims.inc) описан в [spr_explosion_0.inc](effects/sprites/spr_explosion_0.inc). Его первая часть имеет метку `grp_8AB00`. По этой метке [graphics.inc](engine/graphics/graphics.inc) подключает [explosion_0_piece_01.bin](effects/assets/graphics/explosion_0_piece_01.bin). Графику эффектов правьте в [effects/assets/graphics/](effects/assets/graphics/). Один блок может использоваться в нескольких кадрах.

У [spr_none](effects/sprites/spr_none.inc) общий [тайл](effects/assets/graphics/none_piece_01.bin) с кадром [spr_air_part_2_0](jim/sprites/spr_air_part_2_0.inc) и тремя маркерами For Pete’s Sake. Изменения тайла затронут все пять спрайтов.

## Звук

В `sound/gems_bank.inc` находятся общие инструменты, огибающие и таблица ID музыки и эффектов. Порядок подключений сохраняет расположение данных в ROM.

- `sound/music/` — заголовки музыкальных секвенций $00–$14, включая пустую $13. В `scripts/` лежат каналы композиций, в `code/` — запуск музыки уровня.
- `sound/wave/` — эффекты $15–$7C, их заголовки, скрипты и код воспроизведения. В `samples.inc` описаны цифровые сэмплы из `assets/`, включая ударные для музыки.
- `sound/gems.inc` — макросы GEMS. В `sound/code/gems.s` находится код для 68000, в `sound/assets/z80_driver.bin` — драйвер Z80.

[z80_driver.inc](sound/z80_driver.inc) подключает драйвер Z80 и банк GEMS, затем добавляет нулевой байт для выравнивания кода 68000. Загрузчик вычисляет размер драйвера по разности адресов `PATCH_TBL_Z80` и `z80_driver`. В текущей сборке это 6 278 байт.

Команда `python sound_map.py --check-rom` сверяет драйвер с `sound/assets/z80_driver.bin`, проверяет адреса в загрузчике и четыре указателя таблиц GEMS в `game_init`, а также байт выравнивания. Можно указать путь к другому ROM с той же раскладкой.

После сборки запустите из корня проекта `python sound_map.py` для просмотра таблицы звуков. Для экспорта в WAV нужен NumPy. Например, `python play_sound.py 00 --max 10 -o music.wav` сохранит первые 10 секунд музыки, а `python play_patch.py 1A -o patch.wav` — звучание инструмента.

## Экраны

В [screens/](screens/) у каждого экрана свой каталог. В `code/` лежат обработчики, в `objects/` и `scripts/` — описания объектов, движения и анимации. Спрайты находятся в `sprites/`, их графика — в `assets/graphics/`, сжатые карты и тайлы — в `assets/rnc_archives/`.

[Управляющие коды текста](screens/shared/text_codes.inc) и макрос `txt_motion` используются в [строках экранов](screens/shared/fun_texts.inc). Обработчики кодов перечислены в [funchar_tables.inc](screens/shared/funchar_tables.inc).

[Таблица чит-кодов](screens/cheats/cheat_codes.inc) содержит 42 записи. [Макрос `cheat_entry`](screens/cheats/cheat_macros.inc) записывает байт действия и восемь шагов ввода. Для одновременного нажатия нескольких кнопок сложите их [маски](engine/input/buttons.inc), например `PAD_A+PAD_L`.

| Экран | Где искать |
|---|---|
| Проверка региона, логотипы SEGA и студий | [region_error](screens/region_error/), [intro](screens/intro/) |
| Главное меню, настройки и запуск демо | [title](screens/title/), [options](screens/options/) |
| Заставка перед первым уровнем и названия уровней | [level_zero](screens/level_zero/), [level_title](screens/level_title/) |
| Пауза и меню читов | [pause](screens/pause/), [cheats](screens/cheats/) |
| Groovy и награда за гонку | [groovy](screens/groovy/), [continue_award](screens/continue_award/) |
| Продолжение игры и Game Over | [continue](screens/continue/), [game_over](screens/game_over/) |
| Финальная сцена и титры | [ending](screens/ending/), [credits](screens/credits/) |

Порядок блоков в ROM задают [jim.s](jim.s) и таблицы в [engine/graphics/](engine/graphics/). Код заставки, главного меню и настроек образует одну процедуру `run_title_and_options_menu`. Названия уровней остаются в `levels/<уровень>/title.inc`.

В [shared](screens/shared/) лежат шрифты, вывод текста и общие ресурсы. Например, у Game Over свои [карта](screens/game_over/assets/rnc_archives/game_over_backmap.bin) и [палитра](screens/game_over/palette.inc), а [тайлы](screens/shared/assets/rnc_archives/game_over_continue_ending_tiles.bin) используют также экраны продолжения игры и финала.

## Уровни

[Таблица конфигураций](levels/level_config.inc) задаёт нумерацию 29 секций. [Порядок прохождения](levels/level_order_table.inc) хранится отдельно. В корне `levels/` также собраны [таблицы анимации фона](levels/bg_anim_tables.inc), [маршруты телепортации](levels/teleport.inc) и [восемь демозаписей](levels/demo_table.inc).

Общий код загрузки и отрисовки лежит в [engine/level/](engine/level/). [Загрузчик](engine/level/load_level.s) читает запись размером `$40` байт, распаковывает ресурсы и передаёт управление процедуре инициализации уровня. [Начальное заполнение экрана](engine/level/prefill_level_view.s) также используется при возрождении Джима. При движении камеры [redraw_scroll_edges](engine/level/redraw_scroll_edges.s) дорисовывает строки и столбцы по краям экрана.

Команда `python level_config_to_macros.py --handlers` выводит для каждой секции обработчики инициализации, событий и прокрутки, их адреса в `jim.bin` и пути к исходникам. Перед просмотром адресов соберите ROM из текущих исходников.

Первый уровень находится в [levels/new_junk_city](levels/new_junk_city/). Начните с [config.inc](levels/new_junk_city/config.inc). В нём указаны стартовые координаты, размеры карты, музыка и метки ресурсов и обработчиков.

В [levels/common/hooks/](levels/common/hooks/) лежат оба варианта появления общего крюка, его шаблон, анимация блеска и графика. Реакцию Джима на зацеп хлыстом задаёт [whip_hook.s](jim/code/whip_hook.s). Указатель Run Here собран в [levels/common/signs/](levels/common/signs/).

[Кадры бомбы](levels/common/bombs/sprites/) и [их графика](levels/common/bombs/assets/graphics/) общие для [What the Heck?](levels/what_the_heck/scripts/stalactite_bomb_anims.inc) и [Level 5](levels/level_5/scripts/bomb_anims.inc). Порядок подключения спрайтов в ROM задаёт [sprites.inc](engine/graphics/sprites.inc).

В [What the Heck?](levels/what_the_heck/config.inc) три записи. Основная карта ($01), арена Снеговика ($02) и арена Злого Кота ($03) используют общие файлы объектов, графики и тайлмапа. Карты и обработчики арен имеют префиксы `snowman_` и `evilcat_`. Переходы между секциями описаны в [teleports.inc](levels/what_the_heck/teleports.inc).

В [Snot a Problem](levels/snot_a_problem/config.inc) раунды $04–$06 используют одну карту, палитру и набор объектов. [Инициализация раундов](levels/snot_a_problem/code/init.s) задаёт скорость водяного монстра и силу отбрасывания Снота. [Обработчик событий](levels/snot_a_problem/code/events.s) меняет цвета фона и запускает движение Джима. Графику из [graphics.bin](levels/snot_a_problem/assets/rnc_archives/graphics.bin) также загружает концовка.

В [For Pete’s Sake](levels/for_petes_sake/config.inc) ($07) поведение Пита описано в [pete.s](levels/for_petes_sake/code/pete.s), а взаимодействие с пружинами и качелями — в [pete_platforms.s](levels/for_petes_sake/code/pete_platforms.s). [Обработчик событий](levels/for_petes_sake/code/events.s) управляет камнепадом.

В [Buttville](levels/buttville/config.inc) секция Helicopter ($09) ведёт в Slug for Butt ($08) через [телепорт](levels/buttville/teleports.inc). У секций разные карты и фоны, общие графика, тайлмап и таблица объектов. В [events.s](levels/buttville/code/events.s) два входа в общий обработчик событий. За арену Королевы отвечает [queen_arena.s](levels/buttville/code/queen_arena.s).

В [Level 5](levels/level_5/config.inc) три секции. Лаборатория ($0A) и Naked Worm ($0C) используют общий фон и прокрутку. У [арены курицы](levels/level_5/code/chicken_init.s) ($0B) свой фон. Изменения в файлах объектов, графики и тайлмапа Level 5 также затронут все пять секций Darkness ($17–$1B).

В [Intestinal Distress](levels/intestinal_distress/config.inc) ($0D) каждые 128 кадров игра проверяет вертикальную координату Джима, чтобы выбрать точку появления шара или колеса. [Обработчик событий](levels/intestinal_distress/code/events.s) использует [таблицу координат](levels/intestinal_distress/ball_wheel_spawns.inc). Губка встречается в Intestinal Distress и в обеих секциях Down the Tubes. В [levels/common/sponge/](levels/common/sponge/) собраны её [обработчики](levels/common/sponge/code/), [шаблон объекта](levels/common/sponge/objects/sponge.inc), [скрипты](levels/common/sponge/scripts/), [кадры](levels/common/sponge/sprites/) и [графика](levels/common/sponge/assets/graphics/).

В [Down the Tubes](levels/down_the_tubes/config.inc) две секции. Sea Tunnels ($0E) использует карту sea_map.bin, а Pod Races ($0F) — pod_map.bin. Обе карты находятся в [assets/rnc_archives](levels/down_the_tubes/assets/rnc_archives). У секций общие объекты, графика и [прокрутка фона](levels/down_the_tubes/code/scroll.s). [Демозапись](levels/down_the_tubes/demo.inc) относится к Pod Races.

В [Andy Asteroids](levels/andy_asteroids/config.inc) семь гонок ($10–$16). Их [трассы и общий финальный участок](levels/andy_asteroids/tracks.inc) используют [карту тоннеля](levels/andy_asteroids/map.inc). Команда atr_seg выбирает строку карты с препятствиями и бонусами. Изменения в objects.bin, graphics.bin, backmap.bin и tilemap.bin затронут также бой с Psy-Crow ($1C).

В [Darkness](levels/darkness/config.inc) пять секций ($17–$1B). В первых четырёх дверь ведёт в следующую секцию. В пятой [телепорт](levels/darkness/teleports.inc) возвращает Джима в лабораторию Level 5. Карты секций и фон хранятся в [assets/rnc_archives](levels/darkness/assets/rnc_archives). Скрипт патрулирования второго противника также используется в For Pete’s Sake.

Общие [кадры Psy-Crow](levels/common/psycrow/sprites/) и [их графика](levels/common/psycrow/assets/graphics/) используются в гонке и в бою. Например, правка [spr_psycrow_side_42.inc](levels/common/psycrow/sprites/spr_psycrow_side_42.inc) затронет обе сцены. Последовательность кадров задают отдельно [анимации гонки](levels/andy_asteroids/scripts/psycrow_anims.inc) и [анимации боя](levels/psycrow/scripts/psycrow_attacks_anims.inc).

В [Psy-Crow](levels/psycrow/config.inc) ($1C) у босса и крюка отдельные обработчики — [psycrow.s](levels/psycrow/code/psycrow.s) и [hook.s](levels/psycrow/code/hook.s). [Таблицы боя](levels/psycrow/combat_tables.inc) задают позиции для атак, анимации прицеливания и запас здоровья босса в зависимости от следующего уровня.

- В `code/` находятся обработчики уровня, врагов и боссов. Основные точки входа — `init.s`, `events.s` и `scroll.s`.
- В `objects/` хранятся шаблоны объектов, в `scripts/` — анимации, движения и позы боссов.
- В `sprites/` лежат описания спрайтов, в `assets/` — графика, карты, данные объектов и кадры фона.
- В корне уровня также находятся палитра, таблица анимации фона, название и запись демоигры.

Файлы подключаются из [jim.s](jim.s), [групп сборки](engine/rom/layout/) и таблиц в `engine/` и `levels/` в порядке размещения в ROM. Общие таблицы кадров и указателей остаются в [engine/graphics/](engine/graphics/). Для правок ресурсов уровня используйте файлы в `levels/`.

Тема на форуме emu-land: https://www.emu-land.net/forum/index.php?topic=89189.msg1588110

; Именованные константы игры. Карта замен в CONSTANTS.csv.

; Сложность, жизни и продолжения
DIFF_PRACTICE                    equ 0          ; Уровень Practice
DIFF_NORMAL                      equ 1          ; Уровень Normal, выбран по умолчанию
LIVES_PRACTICE_ASCII             equ $35        ; 5 жизней
LIVES_NORMAL_ASCII               equ $33        ; 3 жизни
LIVES_DIFFICULT_ASCII            equ $32        ; 2 жизни
LIVES_MAX_ASCII                  equ $39        ; Предел при выдаче жизни
CONTINUES_PRACTICE               equ 3          ; Стартовые продолжения
CONTINUES_NORMAL                 equ 1          ; Стартовые продолжения
CHEAT_CONTINUE_LIMIT             equ 5          ; Порог выдачи продолжения читом

; Здоровье и урон
HP_MAX_ASCII                     equ '0100'     ; Предел лечения и проверка выпадения атома
HP_ZERO_ASCII                    equ $30303030  ; Четыре цифры ноль
HP_ATOM_BASE                     equ 5          ; Лечение атомом до поправок
HP_ATOM_NORMAL_SUB               equ 1          ; Первая поправка для Normal и Difficult
HP_ATOM_DIFFICULT_SUB            equ 1          ; Дополнительная поправка для Difficult
HP_MOLECULE_BASE                 equ $64        ; Лечение молекулой до поправок
HP_MOLECULE_NORMAL_SUB           equ $19        ; Первая поправка для Normal и Difficult
HP_MOLECULE_DIFFICULT_SUB        equ $32        ; Дополнительная поправка для Difficult
JIM_HIT_DAMAGE                   equ $A         ; Урон в двух процедурах damage_jim_10
JIM_HIT_INVUL                    equ $4B        ; Неуязвимость после попадания
JIM_ROPE_INVUL                   equ $78        ; Неуязвимость в режиме ropejumper
JIM_RESPAWN_INVUL                equ $4B        ; Неуязвимость после возрождения
JIM_DEATH_DELAY                  equ $C         ; Таймер при нулевом здоровье
JIM_OVERKILL_DELAY               equ $A         ; Таймер при дальнейшем списании здоровья
JIM_FALL_MARGIN                  equ $100       ; Запас ниже границы карты

; Боеприпасы
AMMO_MAX_ASCII                   equ '5000'     ; Предел пополнения
AMMO_EMPTY_ASCII                 equ '0000'     ; Проверка пустого магазина
AMMO_RESPAWN_ASCII               equ '1000'     ; Патроны после смерти
AMMO_CHEAT_ASCII                 equ '1000'     ; Патроны по читу
AMMO_REGEN_TARGET_ASCII          equ '0100'     ; Порог автоматического пополнения
AMMO_REGEN_MASK                  equ $F         ; Проверка младших битов счётчика кадров, раз в 16 кадров
AMMO_DROP_THRESHOLD_ASCII        equ '0100'     ; Порог боезапаса для выпадения патронов
AMMO_DROP_BUFFER_LIMIT           equ $A         ; Порог буфера для выпадения патронов
AMMO_PICKUP_AMOUNT               equ $FA        ; Прибавка 250 патронов
PLASMA_MAX                       equ 9          ; Предел плазмы при подборе и появлении приза
PLASMA_CHEAT_AMOUNT              equ 9          ; Запас плазмы по читу

; Движение Джима
JUMP_HOLD_LIMIT                  equ $C         ; Предельное значение таймера удержания прыжка
JUMP_HOLD_ACCEL                  equ $78        ; Вычитается из скорости Y при удержании
JUMP_SPEED_Y                     equ $FD00      ; Начальная скорость Y обычного прыжка (−768)
HELI_HOVER_DURATION              equ 8          ; Начальное значение счётчика зависания
HELI_AIR_TIMER                   equ $34        ; Таймер в воздухе при зависании
HELI_SPEED_Y                     equ $200       ; Скорость Y при зависании
BOUNCE_SPEED_Y                   equ $F600      ; Скорость Y при отскоке (−2560)
AIR_LIFT_SPEED_Y                 equ $F800      ; Подъём воздушным потоком (−2048)
KNOCKBACK_SPEED_Y                equ $FC00      ; Скорость Y при отбрасывании (−1024)

; Звук при подборе
SFX_PICKUP_ATOM                  equ $49        ; Атом
SFX_PICKUP_MOLECULE              equ $26        ; Молекула
SFX_PICKUP_AMMO                  equ $64        ; Патроны
SFX_PICKUP_PLASMA                equ $6E        ; Плазма
SFX_PICKUP_CONTINUE              equ $6A        ; Контрольная точка

; Демо и движок
DEMO_OFF                         equ 0          ; Обычная игра
DEMO_PLAY                        equ 1          ; Воспроизведение
DEMO_RECORD                      equ 2          ; Запись
DEMO_SEED                        equ $BC614E    ; Начальное состояние генератора случайных чисел
DEMO_ENTRY_SIZE                  equ 6          ; Байты на запись demo_table
DEMO_COUNT                       equ 8          ; Число записей в цикле
DEMO_FRAME_LIMIT                 equ $A8C       ; Предел записи в кадрах (2700)
DEMO_REPEAT_MAX                  equ $FF        ; Максимальное закодированное число повторов
SETTINGS_SIGNATURE               equ $294C      ; Признак инициализированных настроек
OBJ_SLOT_SIZE                    equ $56        ; Шаг между объектами в RAM (86 байт)
OBJ_ACTIVITY_OFFSET              equ $3D        ; Смещение индекса обработчика объекта
OBJ_DISPATCH_DBF                 equ $19        ; Начальное значение DBF для 26 итераций

; Состояния Джима
JIM_STATE_CHAIN                    equ 1          ; Перемещение по цепи и ожидание
JIM_STATE_HELI                     equ 2          ; Зависание
JIM_STATE_AIRBORNE                 equ 3          ; Переход в падение
JIM_STATE_IDLE                     equ 4          ; Ожидание
JIM_STATE_JUMP                     equ 5          ; Прыжок
JIM_STATE_RUN                      equ 8          ; Бег
JIM_STATE_SLOPE_SLIDE              equ 9          ; Скольжение по склону
JIM_STATE_SLOPE_CLIMB              equ $A         ; Подъём по склону
JIM_STATE_AIR_WHIP                 equ $D         ; Удар хлыстом в воздухе
JIM_STATE_CHAIN_DROP               equ $E         ; Спуск с цепи
JIM_STATE_CHICKEN_SPIN             equ $10        ; Вращение после удара в бою с курицей
JIM_STATE_SHOOT_UP_DIAG            equ $1A        ; Выстрел по диагонали вверх
JIM_STATE_SHOOT_UP                 equ $1B        ; Выстрел вверх
JIM_STATE_SHOOT_HORIZONTAL         equ $1C        ; Выстрел по горизонтали
JIM_STATE_SHOOT_DOWN               equ $1D        ; Выстрел вниз
JIM_STATE_SHOOT_DOWN_DIAG          equ $1E        ; Выстрел по диагонали вниз
JIM_STATE_SHOOT_END                equ $1F        ; Верхняя граница диапазона стрельбы, не входит в него
JIM_STATE_CHAIN_TUCK               equ $20        ; Подтягивание ног на цепи
JIM_STATE_ZIPLINE                  equ $21        ; Подвес на тросе
JIM_STATE_CROUCH                   equ $23        ; Приседание
JIM_STATE_WHIP                     equ $35        ; Удар хлыстом
JIM_STATE_END_RUN                  equ $3D        ; Бег в финале после победы над королевой
JIM_STATE_HIT                      equ $3E        ; Реакция на урон
JIM_STATE_DOG_BITE_CHAIN           equ $42        ; Укус собаки на цепи
JIM_STATE_LEDGE_GRAB               equ $45        ; Захват края
JIM_STATE_HOOK_SWING               equ $46        ; Раскачивание на крюке
JIM_STATE_FAN_SPIN                 equ $47        ; Вращение червя в вентиляторе
JIM_STATE_EXIT_ROCKET              equ $48        ; Посадка на ракету
JIM_STATE_BITTEN_IN_HALF           equ $49        ; Гибель от укуса
JIM_STATE_HAMSTER_RIDE             equ $4A        ; Езда на хомяке
JIM_STATE_HAMSTER_ATTACK           equ $4B        ; Атака хомяка
JIM_STATE_FOX_HIT                  equ $4D        ; Удар лисы
JIM_STATE_BOB_CAT_GRAB             equ $4E        ; Захват рысью
JIM_STATE_PETE_CARRY               equ $4F        ; Пит несёт Джима
JIM_STATE_EVILCAT_SOUL_HIT         equ $50        ; Попадание души кота

; Стрельба и хлыст
SHOT_ANGLE_UP                      equ 0          ; Вверх
SHOT_ANGLE_UP_DIAG                 equ 6          ; По диагонали вверх
SHOT_ANGLE_HORIZONTAL              equ $10        ; По горизонтали
SHOT_ANGLE_DOWN_DIAG               equ $18        ; По диагонали вниз
SHOT_ANGLE_DOWN                    equ $20        ; Вниз
WHIP_BLOCK_DURATION                equ $10        ; Начальное значение таймера блокировки
WHIP_BLOCK_THRESHOLD               equ 2          ; Порог проверки блокировки

; Движение и отбрасывание
WALK_RIGHT                         equ 1          ; Движение вправо
WALK_LEFT                          equ $FF        ; Движение влево
WALK_RIGHT_OVERRIDE                equ 3          ; Принудительное движение вправо
WALK_LEFT_OVERRIDE                 equ $FD        ; Принудительное движение влево
JIM_DRAG_X                         equ $28        ; Затухание скорости X и порог остановки
JIM_DRAG_Y                         equ $3C        ; Затухание скорости Y и порог остановки
ROPE_DRAG_X                        equ $50        ; Затухание по X в Snot a Problem
ROPE_DRAG_Y                        equ $3C        ; Затухание по Y в Snot a Problem
THORN_UP                           equ $FA24      ; Вертикальный толчок вверх (−1500)
THORN_DOWN                         equ $5DC       ; Вертикальный толчок вниз (+1500)
THORN_RIGHT                        equ $190       ; Боковой толчок вправо (+400)
THORN_LEFT                         equ $FE70      ; Боковой толчок влево (−400)
THORN_DIAG_RIGHT                   equ $3E8       ; Диагональный толчок по X (+1000)
THORN_DIAG_LEFT                    equ $FC18      ; Диагональный толчок по X (−1000)
KNOCKBACK_RIGHT                    equ $400       ; Скорость отбрасывания вправо
KNOCKBACK_LEFT                     equ $FC00      ; Скорость отбрасывания влево
JIM_SLIDE_STEP_X                   equ $32        ; Поправка скорости X в обработчиках пыли и склона
HOOK_PULL_Y                        equ $46        ; Вычитается из скорости Y на крюке
JUMP_SIDE_SPEED_Y                  equ $FF00      ; Вертикальная скорость при отталкивании от участков $6E и $6F
JUMP_SIDE_RIGHT                    equ $600       ; Скорость X на участке $6E
JUMP_SIDE_LEFT                     equ $FA00      ; Скорость X на участке $6F

; Объекты под Джимом
RIDE_ID_SUBMARINE                  equ $40        ; Подлодка
RIDE_ID_EMERALD_LIFT               equ $5A        ; Изумрудный подъёмник
RIDE_ID_ZIPLINE                    equ $5E        ; Парный ролик на тросе
RIDE_ID_CAGE                       equ $60        ; Клетка
RIDE_ID_PLATFORM                   equ $61        ; Общий ID подвижных платформ Buttville

; Уровни и переходы
LEVEL_ID_NEW_JUNK_CITY             equ 0          ; New Junk City
LEVEL_ID_EVIL_CAT                  equ 3          ; What the Heck, бой с котом
LEVEL_ID_SNOT_1                    equ 4          ; Snot a Problem, раунд 1
LEVEL_ID_SNOT_2                    equ 5          ; Snot a Problem, раунд 2
LEVEL_ID_SNOT_3                    equ 6          ; Snot a Problem, раунд 3
LEVEL_ID_FOR_PETES_SAKE            equ 7          ; For Pete’s Sake
LEVEL_ID_CHICKEN_BOSS              equ $B         ; Level 5, бой с курицей
LEVEL_ID_INTESTINAL                equ $D         ; Intestinal Distress
LEVEL_ID_SEA_TUNNELS               equ $E         ; Down the Tubes, тоннели
LEVEL_ID_POD_RACES                 equ $F         ; Down the Tubes, гонки
LEVEL_ID_ANDY_FIRST                equ $10        ; Начало диапазона Andy Asteroids
LEVEL_ID_DARKNESS_FIRST            equ $17        ; Начало Darkness и конец диапазона Andy Asteroids
LEVEL_ID_PSYCROW                   equ $1C        ; Psy-Crow
LEVEL_END_IMMEDIATE                equ $FF        ; Завершение без обратного отсчёта
LEVEL_END_ANDY_DELAY               equ $FE        ; Задержка окончания гонки
LEVEL_END_QUEEN_DELAY              equ $C8        ; Задержка после победы над королевой
LEVEL_END_SNOT_DELAY               equ $3C        ; Задержка в Snot a Problem

; Баланс боссов и гонки
QUEEN_DAMAGE_LIMIT                 equ $3C        ; Порог накопленного урона перед следующим ударом
QUEEN_PLASMA_DAMAGE                equ 5          ; Урон плазмой
QUEEN_BULLET_DAMAGE                equ 1          ; Урон обычным выстрелом
QUEEN_WHIP_DAMAGE                  equ 3          ; Урон хлыстом
ANDY_BUBBLE_DURATION               equ $F0        ; Таймер защитного пузыря
ANDY_SIDE_ACCEL                    equ $46        ; Изменение боковой скорости при управлении
ANDY_SIDE_MAX                      equ $180       ; Верхний предел боковой скорости
ANDY_SIDE_MIN                      equ $FE80      ; Нижний предел боковой скорости
ANDY_SIDE_DRAG                     equ $25        ; Затухание боковой скорости
ANDY_ANGLE_MAX                     equ $6400      ; Верхняя граница угла в тоннеле
ANDY_ANGLE_MIN                     equ $1C00      ; Нижняя граница угла в тоннеле
ANDY_HIT_POSITIVE                  equ $1C0       ; Боковой импульс при столкновении (+448)
ANDY_HIT_NEGATIVE                  equ $FE40      ; Боковой импульс при столкновении (−448)

; Кнопки и шина Z80
PAD_BIT_UP                         equ 0          ; Вверх
PAD_BIT_DOWN                       equ 1          ; Вниз
PAD_BIT_LEFT                       equ 2          ; Влево
PAD_BIT_RIGHT                      equ 3          ; Вправо
PAD_BIT_B                          equ 4          ; Кнопка B
PAD_BIT_C                          equ 5          ; Кнопка C
PAD_BIT_A                          equ 6          ; Кнопка A
PAD_BIT_START                      equ 7          ; Кнопка Start
Z80_BUS_CMD_REQUEST                equ $100       ; Запрос шины
Z80_BUS_CMD_RELEASE                equ 0          ; Освобождение шины

; Команды VDP
VDP_VSCROLL_A                      equ $40000010  ; Запись вертикальной прокрутки A
VDP_VSCROLL_B                      equ $40020010  ; Запись вертикальной прокрутки B
VDP_HSCROLL_A                      equ $70000003  ; Запись горизонтальной прокрутки A
VDP_HSCROLL_B                      equ $70020003  ; Запись горизонтальной прокрутки B
VDP_CRAM_READ_0                    equ $20        ; Чтение палитры с начала CRAM
VDP_CRAM_WRITE_0                   equ $C0000000  ; Запись CRAM с начала строки 0
VDP_CRAM_WRITE_1                   equ $C0200000  ; Запись CRAM с начала строки 1
VDP_CRAM_WRITE_2                   equ $C0400000  ; Запись CRAM с начала строки 2
VDP_CRAM_WRITE_3                   equ $C0600000  ; Запись CRAM с начала строки 3
VDP_CRAM_WRITE_BYTE_02             equ $C0020000  ; Запись CRAM со смещения $02
VDP_CRAM_WRITE_BYTE_12             equ $C0120000  ; Запись CRAM со смещения $12
VDP_CRAM_WRITE_BYTE_30             equ $C0300000  ; Запись CRAM со смещения $30
VDP_CRAM_WRITE_BYTE_6A             equ $C06A0000  ; Запись CRAM со смещения $6A
VDP_MODE2_DMA_ON                   equ $8174      ; Регистр 1 с включённым DMA
VDP_MODE2_DMA_OFF                  equ $8164      ; Регистр 1 с выключенным DMA
VDP_AUTOINC_2                      equ $8F02      ; Шаг записи 2 байта
VDP_AUTOINC_32                     equ $8F20      ; Шаг записи 32 байта
VDP_PLANES_64X32                   equ $9001      ; Плоскости 64 × 32
VDP_PLANES_32X64                   equ $9010      ; Плоскости 32 × 64
VDP_SCROLL_FULL                    equ $8B00      ; Прокрутка всего экрана
VDP_SCROLL_ROWS                    equ $8B02      ; Горизонтальная прокрутка по рядам
VDP_SCROLL_COLUMNS                 equ $8B04      ; Вертикальная прокрутка по колонкам
VDP_SCROLL_ROWS_COLUMNS            equ $8B06      ; Прокрутка по рядам и колонкам
VDP_MODE4_H40                      equ $8C81      ; Режим отображения H40

; Поля объекта
OBJ_ANIM_PTR_OFFSET                equ $20        ; Указатель анимации
OBJ_ANIM_DELAY_OFFSET              equ $37        ; Задержка анимации
OBJ_MOVE_PTR_OFFSET                equ $A         ; Указатель скрипта движения
OBJ_MOVE_DELAY_OFFSET              equ $36        ; Задержка скрипта движения

; Поля объекта в RAM
OBJ_HEALTH_OFFSET                    equ 1        ; Здоровье или счётчик попаданий
OBJ_X_OFFSET                         equ 2        ; Координата X
OBJ_Y_OFFSET                         equ 4        ; Координата Y
OBJ_FLAGS_OFFSET                     equ 6        ; Флаги объекта
OBJ_DRAW_FLAGS_OFFSET                equ 7        ; Флаги отрисовки
OBJ_FLIP_X_OFFSET                    equ 9        ; Отражение по горизонтали
OBJ_MOVE_LOOP_PTR_OFFSET             equ $E       ; Адрес начала цикла движения
OBJ_MOVE_LOOP_COUNT_OFFSET           equ $12      ; Счётчик цикла движения
OBJ_FRAME_PTR_OFFSET                 equ $14      ; Указатель текущего кадра
OBJ_SPEED_X_OFFSET                   equ $18      ; Скорость X
OBJ_SPEED_Y_OFFSET                   equ $1A      ; Скорость Y
OBJ_DELTA_X_OFFSET                   equ $1C      ; Смещение X за кадр
OBJ_DELTA_Y_OFFSET                   equ $1D      ; Смещение Y за кадр
OBJ_SPRITE_ATTR_OFFSET               equ $1E      ; Атрибуты спрайта
OBJ_ANIM_LOOP_PTR_OFFSET             equ $24      ; Адрес начала цикла анимации
OBJ_ANIM_LOOP_COUNT_OFFSET           equ $28      ; Счётчик цикла анимации
OBJ_VRAM_BLOCKS_MINUS_ONE_OFFSET     equ $29      ; Число блоков VRAM минус один
OBJ_VRAM_ALLOC_PTR_OFFSET            equ $2A      ; Указатель на первый занятый блок в таблице
OBJ_VRAM_ADDR_OFFSET                 equ $2E      ; Адрес графики в VRAM
OBJ_SPAWNER_INDEX_OFFSET             equ $32      ; Индекс в block_spawner_ids
OBJ_SPAWNER_ID_OFFSET                equ $34      ; Код для восстановления спавнера
OBJ_FLIP_Y_OFFSET                    equ $35      ; Отражение по вертикали
OBJ_ANIM_RETURN_OFFSET               equ $38      ; Адрес возврата из подпрограммы анимации
OBJ_BEHAVIOR_OFFSET                  equ $3C      ; Флаги поведения
OBJ_LINK_PTR_OFFSET                  equ $3E      ; Указатель на связанный объект
OBJ_UPDATE_PROC_OFFSET               equ $42      ; Обработчик обновления
OBJ_MOVE_RETURN_OFFSET               equ $4C      ; Адрес возврата из подпрограммы движения
OBJ_TUNNEL_ANGLE_OFFSET              equ $50      ; Угол в тоннеле Andy Asteroids
OBJ_TUNNEL_DIST_OFFSET               equ $52      ; Дистанция в тоннеле Andy Asteroids

; Поля кадра при столкновениях
FRAME_LEFT_OFFSET                    equ 2        ; Левая граница до отражения
FRAME_TOP_OFFSET                     equ 3        ; Верхняя граница до отражения
FRAME_RIGHT_OFFSET                   equ 4        ; Правая граница до отражения
FRAME_BOTTOM_OFFSET                  equ 5        ; Нижняя граница до отражения
FRAME_WHIP_X_OFFSET                  equ 6        ; Координата X точки удара хлыста
FRAME_WHIP_Y_OFFSET                  equ 7        ; Координата Y точки удара хлыста

; Флаги и движение объектов
OBJ_FLAG_BIT_GROUND_STOP             equ 0        ; Остановка при контакте с землёй
OBJ_FLAG_BIT_GRAVITY                 equ 6        ; Применение гравитации
OBJ_DRAW_BIT_HIDDEN                  equ 5        ; Скрытие спрайта
OBJ_BEHAVIOR_BIT_NO_DRAG             equ 0        ; Отключение затухания скорости
OBJ_BEHAVIOR_BIT_KEEP_OFFSCREEN      equ 1        ; Сохранение объекта за экраном
OBJ_BEHAVIOR_BIT_CHECK_MAP           equ 3        ; Проверка карты под объектом
OBJ_BEHAVIOR_BIT_FIRST_PASS          equ 7        ; Первый проход отрисовки
OBJ_GRAVITY_MASK                     equ $40      ; Маска гравитации при записи всего байта флагов
OBJ_DRAG_X                           equ $28      ; Порог остановки и затухание скорости X
OBJ_DRAG_Y                           equ $3C      ; Порог остановки и затухание скорости Y
OBJ_GRAVITY_ACCEL                    equ $78      ; Прибавка к скорости Y за обновление

; Идентификаторы и обход объектов
OBJ_ID_JIM                           equ $85      ; Джим в обычном режиме и мини-играх
OBJ_ID_GENERIC                       equ $86      ; Общий ID для эффектов и смены поведения объектов
OBJ_ID_CONTINUE                      equ $4F      ; Контрольная точка
OBJ_ALL_DBF                          equ $25      ; 38 слотов вместе с Джимом, начальный счётчик DBF
OBJ_OTHERS_DBF                       equ $24      ; 37 слотов после Джима, начальный счётчик DBF
OBJ_VRAM_LAST_BLOCK                  equ $7F      ; Последний индекс таблицы из 128 блоков VRAM

; Структура конфигурации уровня
LEVEL_CFG_SIZE                       equ $40      ; Длина записи уровня в байтах
LEVEL_CFG_CAMERA_X                   equ 0        ; Старт камеры X
LEVEL_CFG_CAMERA_Y                   equ 2        ; Старт камеры Y
LEVEL_CFG_JIM_X                      equ 4        ; Старт Джима X
LEVEL_CFG_JIM_Y                      equ 6        ; Старт Джима Y
LEVEL_CFG_OBJECTS_RNC                equ 8        ; Архив карты объектов
LEVEL_CFG_TILES_RNC                  equ $C       ; Архив тайлов
LEVEL_CFG_MAP_RNC                    equ $10      ; Архив карты уровня
LEVEL_CFG_BG_ANIM_PTR                equ $14      ; Данные фоновой анимации
LEVEL_CFG_BG_ANIM_SIZE               equ $18      ; Размер данных фоновой анимации
LEVEL_CFG_MUSIC                      equ $1A      ; Номер композиции GEMS
LEVEL_CFG_LEFT_MASK                  equ $1B      ; Маска левого края
LEVEL_CFG_BACKMAP_RNC                equ $1C      ; Архив второго плана
LEVEL_CFG_PALETTE                    equ $20      ; Указатель на палитру
LEVEL_CFG_TILEMAP                    equ $24      ; Описание карты тайлов
LEVEL_CFG_INIT_PROC                  equ $28      ; Инициализация
LEVEL_CFG_EVENTS_PROC                equ $2C      ; Обработчик событий
LEVEL_CFG_WIDTH                      equ $30      ; Ширина в блоках
LEVEL_CFG_HEIGHT                     equ $32      ; Высота в блоках
LEVEL_CFG_SCROLL_PROC                equ $34      ; Обработчик прокрутки
LEVEL_CFG_PLANE_B                    equ $3C      ; Выбор плана карты
LEVEL_CFG_FLAGS                      equ $3D      ; Флаги уровня
LEVEL_CFG_PSYCROW_SPEED              equ $3E      ; Параметр скорости Psy-Crow

; Карта и видеопамять
MAP_BLOCK_PIXELS                     equ $10      ; Шаг обновления карты в пикселях
MAP_BLOCK_ALIGN_MASK                 equ $FFF0    ; Выравнивание по границе блока
VRAM_PLANE_A_BASE                    equ $C000    ; Начало таблицы плана A
VRAM_PLANE_B_BASE                    equ $E000    ; Начало таблицы плана B
VRAM_SPRITE_TABLE_BASE               equ $F400    ; Начало таблицы спрайтов
VRAM_ASCII_FONT_BASE                 equ $F800    ; Адрес загрузки шрифта
SCROLL_WRAP_MASK                     equ $1FF     ; Маска младших 9 бит прокрутки

; Счётчики и интерфейс
ASCII_DIGIT_0                        equ $30      ; Код цифры 0
ASCII_DIGIT_1                        equ $31      ; Код цифры 1
ASCII_DIGIT_9                        equ $39      ; Код цифры 9
LIVES_LIMIT_EXCLUSIVE_ASCII          equ $3A      ; Первая недопустимая цифра после прибавления жизни
CHEAT_INPUT_TIMEOUT                  equ $B4      ; Таймер набора чит-кода
MENU_IDLE_TIMEOUT                    equ $1E0     ; Таймер бездействия в меню
JIM_AIR_TIMER_MAX                    equ $FF      ; Насыщение счётчика времени в воздухе
JIM_AIR_FALL_THRESHOLD               equ $3C      ; Порог перехода к падению
JIM_AIR_ZIPLINE_START                equ $37      ; Исходный счётчик на тросе
JIM_AIR_LEVEL_START                  equ $38      ; Начальное значение в start_and_walk
JIM_AIR_INPUT_THRESHOLD              equ $A       ; Порог при обработке движения

; Противники и боссы
BUTT_SUB_BOSS_PLASMA_DAMAGE          equ 5        ; Урон плазмой по мини-боссу
BUTT_DEBRIS_DURATION                 equ $1E      ; Таймер обломков
FROG_SOUND_THRESHOLD                 equ 8        ; Порог таймера звука
MACHINE_WHIP_DAMAGE                  equ 6        ; Урон хлыстом по машине
INTESTINAL_PLASMA_DAMAGE             equ $A       ; Урон плазмой
INTESTINAL_WHIP_DAMAGE               equ 5        ; Урон хлыстом
CHICKEN_EGG_HP_THRESHOLD             equ 5        ; Порог выбора снаряда по остатку здоровья
CHICKEN_FLY_INVUL                    equ $3C      ; Неуязвимость летающего босса
CHICKEN_FLY_DEATH_DELAY              equ $25      ; Таймер гибели летающего босса
BUCKET_PHASE_3_HP                    equ $FA      ; Здоровье в фазе 3
BUCKET_PHASE_5_HP                    equ $FA      ; Здоровье в фазе 5
BUCKET_PHASE_2_HP                    equ $96      ; Здоровье в фазе 2
SNOWMAN_PLASMA_DAMAGE                equ $32      ; Урон плазмой
SNOWMAN_WHIP_DAMAGE                  equ $A       ; Урон хлыстом
SNOWMAN_DEATH_DELAY                  equ $96      ; Таймер гибели снеговика
EVIL_CAT_INVUL_DURATION              equ $1E      ; Длительность неуязвимости
PSYCROW_ANIM_LOCK_DURATION           equ $1E      ; Блокировка смены анимации

; Гонка, подлодка и Snot a Problem
ANDY_BUBBLE_HIT_DURATION             equ $F0      ; Таймер попадания пузырём по Psy-Crow
ANDY_PSYCROW_DODGE_DURATION          equ $5A      ; Таймер уклонения Psy-Crow
ANDY_PALETTE_FADE_DURATION           equ $1F      ; Таймер перехода палитры
ANDY_BUBBLE_BONUS_1                  equ $32      ; Первый порог повышения результата гонки
ANDY_BUBBLE_BONUS_2                  equ $3C      ; Второй порог повышения результата гонки
ANDY_SPECIAL_INVUL                   equ $C0      ; Неуязвимость от особого пузыря
ANDY_SPECIAL_SPEED                   equ $22      ; Скорость после особого пузыря
SUBMARINE_AIR_TICK_PERIOD            equ $41      ; Начальное значение таймера расхода воздуха
ROPE_IMPACT_DURATION                 equ 2        ; Таймер удара
SNOT_RAGE_DURATION                   equ $168     ; Начальный таймер ярости
SNOT_RAGE_THRESHOLD                  equ $14A     ; Порог проверки таймера ярости

; Пит и Psy-Crow
PETE_STATE_WALK                      equ 0         ; Медленная ходьба
PETE_STATE_WHIP_JUMP_START           equ 1         ; Начало прыжка после хлыста
PETE_STATE_WHIP_JUMP_AIR             equ 2         ; Вторая часть прыжка после хлыста
PETE_STATE_LAND                      equ 3         ; Приземление
PETE_STATE_HIT                       equ 4         ; Получение урона
PETE_STATE_WALK_IN_PLACE             equ 5         ; Ходьба на месте
PETE_STATE_HOOK                      equ 6         ; Захват крюком и перенос
PETE_STATE_MOVE_RIGHT                equ 7         ; Скрипт puppy_move_right
PETE_STATE_PLANT_GRAB                equ 8         ; Захват растением
PETE_STATE_PLANT_SWALLOW             equ 9         ; Поглощение растением и переход к превращению
PETE_STATE_TRANSFORM                 equ $A        ; Превращение в монстра
PETE_STATE_MONSTER_APPROACH          equ $B        ; Приближение монстра
PETE_STATE_MONSTER_CHASE             equ $C        ; Погоня за Джимом
PETE_STATE_GRAB_JIM                  equ $D        ; Захват Джима
PETE_STATE_CARRY_JIM                 equ $E        ; Перенос Джима
PSYCROW_STATE_AIM_FIRST              equ 0         ; Первая поза прицеливания
PSYCROW_STATE_TURN                   equ 4         ; Разворот
PSYCROW_STATE_AI_CUTOFF              equ 5         ; Порог отключения обычной логики ИИ
PSYCROW_STATE_ATTACK                 equ 6         ; Атака
PSYCROW_STATE_SHOT                   equ 7         ; Сбит выстрелом
PSYCROW_STATE_WHIPPED                equ 8         ; Удар хлыстом

; New Junk City
BUCKET_PHASE_INACTIVE                equ 0         ; Бой не начался
BUCKET_PHASE_WAIT                    equ 1         ; Ожидание
BUCKET_PHASE_GUARD                   equ 2         ; Прикрывает голову
BUCKET_PHASE_DRIVE                   equ 3         ; Движение ведра-мобиля
BUCKET_PHASE_FIRE                    equ 4         ; Стрельба наковальнями с места
BUCKET_PHASE_TRANSFORM               equ 5         ; Превращение в ведро-мобиль
BUCKET_PHASE_CONTACT                 equ 6         ; Контакт с Джимом
COW_SCENE_INACTIVE                   equ 0         ; До запуска сцены
COW_SCENE_CAMERA_LOCK                equ 1         ; Камера зафиксирована
COW_SCENE_FRIDGE_RELEASE             equ 2         ; Освобождение холодильника
COW_SCENE_LAUNCH_READY               equ 3         ; Сигнал к запуску коровы
COW_SCENE_LAUNCHED                   equ 4         ; Корова запущена
COW_SCENE_BOUNCE                     equ 5         ; Отскок холодильника
COW_SCENE_FINISHED                   equ 6         ; Финальная реплика сцены
COW_SCENE_END_Y                      equ $41C      ; Координата Y завершения сцены
COW_TRIGGER_Y                        equ $3A6      ; Порог Y запуска коровы
COW_FRIDGE_BOUNCE_Y                  equ $3CC      ; Порог Y отскока холодильника
COW_FRIDGE_SPEED_X                   equ $FD00     ; Скорость X после отскока
COW_FRIDGE_SPEED_Y                   equ $FB00     ; Скорость Y после отскока
COW_LAUNCH_SPEED_X                   equ $400      ; Начальная скорость X коровы
COW_LAUNCH_SPEED_Y                   equ $F000     ; Начальная скорость Y коровы
MAGNET_STATE_STOP                    equ 0         ; Остановка перед сбросом груза
MAGNET_STATE_LEFT                    equ 1         ; Движение влево
MAGNET_STATE_RIGHT                   equ 2         ; Движение вправо
MAGNET_STATE_DISABLED                equ 3         ; Отключение магнита
MAGNET_CARGO_BOX                     equ 1         ; Ящик
MAGNET_CARGO_SAX                     equ 2         ; Саксофон
MAGNET_LEFT_X                        equ $1496     ; Левая граница перемещения
MAGNET_RIGHT_X                       equ $1640     ; Правая граница и точка получения груза
MAGNET_BOX_DROP_X                    equ $1508     ; Порог X сброса ящика
MAGNET_BOX_FALL_Y                    equ $36E      ; Проверка высоты падающего ящика
MAGNET_CARGO_Y_OFFSET                equ $20       ; Расстояние до подвешенного груза
MAGNET_TARGET_HALF_WIDTH             equ 8         ; Отступ влево от X Джима
MAGNET_TARGET_WIDTH                  equ $10       ; Ширина зоны сброса
MAGNET_STEP_X                        equ 2         ; Горизонтальный шаг магнита и груза

; Камера
CAM_TARGET_X_QUEEN                   equ $1729     ; Арена королевы
CAM_TARGET_X_QUEEN_END               equ $10BA     ; Победа над королевой
CAM_TARGET_X_INTESTINAL              equ $41       ; Босс Intestinal Distress
CAM_TARGET_X_CHICKEN                 equ $F90      ; Бой с курицей
CAM_TARGET_X_COW                     equ $350      ; Сцена с коровой
CAM_TARGET_X_EVILCAT                 equ $1A0      ; Бой с котом
CAM_TARGET_X_SNOWMAN                 equ $80       ; Бой со снеговиком
CAM_TARGET_Y_QUEEN                   equ $172      ; Арена королевы
CAM_TARGET_Y_QUEEN_END               equ $153      ; Победа над королевой
CAM_TARGET_Y_INTESTINAL              equ $A4       ; Босс Intestinal Distress
CAM_TARGET_Y_CHICKEN                 equ $2A8      ; Бой с курицей
CAM_TARGET_Y_COW                     equ $215      ; Сцена с коровой
CAM_TARGET_Y_EVILCAT                 equ 0         ; Бой с котом
CAM_TARGET_Y_SNOWMAN                 equ $20       ; Бой со снеговиком

; Подлодка и Snot a Problem
AIR_REFILL_MAX                       equ 99        ; Заправка до 99 секунд
AIR_REFILL_LONG                      equ 60        ; Заправка до 60 секунд
AIR_REFILL_MEDIUM                    equ 40        ; Заправка до 40 секунд
AIR_REFILL_SHORT                     equ 30        ; Заправка до 30 секунд
SUB_START_AIR_SEC                    equ $1E       ; Запас воздуха при появлении подлодки
SUB_TURBINE_START                    equ $F        ; Угол турбин при появлении
SUB_TURBINE_MASK                     equ $3F       ; Цикл угла по 64 значениям
SUB_SPEED_LIMIT_EXCL                 equ $300      ; Предел модуля новой скорости по каждой оси, не включается
SUB_LEFT_X                           equ -$2A      ; Смещение левой турбины и выхода воздуха
SUB_RIGHT_X                          equ $2A       ; Смещение правой турбины и выхода воздуха
SUB_PART_Y                           equ $1B       ; Смещение турбин и выходов воздуха по вертикали
SUB_DRAG                             equ 8         ; Порог и величина затухания скорости
ROPE_SWING_RESET                     equ $FFFF     ; Сброс позиции раскачивания
SNOT_STATE_RESET                     equ $FF       ; Сброс состояния
SNOT_STATE_RAGE                      equ 4         ; Ярость

; Гонка Andy Asteroids
ANDY_START_VP_X                      equ $B0       ; Начальная точка схода X
ANDY_FINISH_VP_X                     equ $C0       ; Целевая точка схода X на финише
ANDY_START_VP_Y                      equ $164      ; Начальная точка схода Y
ANDY_FINISH_VP_Y                     equ $194      ; Целевая точка схода Y на финише
ANDY_PSYCROW_START_SPEED             equ $20       ; Скорость Psy-Crow при инициализации
ANDY_PSYCROW_HIT_SPEED               equ $2C       ; Скорость после столкновения
ANDY_RESULT_WIN                      equ 1         ; Базовый результат победы
ANDY_RESULT_CONTINUE_MIN             equ 2         ; Минимум для выдачи продолжения
TUNNEL_QUARTER_TURN                  equ $4000     ; Сдвиг угла на 90 градусов
TUNNEL_TRIG_MASK                     equ $3FE      ; Чётное смещение в таблице тригонометрии
TUNNEL_DIST_MAX                      equ $7FF      ; Верхнее ограничение дистанции перед выборкой масштаба
TUNNEL_ANIM_MAX_OFFSET               equ $BC       ; Последнее смещение в таблице анимаций масштаба
TUNNEL_SCALE_MASK                    equ $7FE      ; Чётное смещение в таблице масштаба
TUNNEL_HIDE_DIST                     equ $6A0      ; Порог скрытия пролетевшего объекта

; Палитры и текст
PAL2_BUCKET                          equ 1         ; Босс с ведром
PAL2_DOG                             equ 2         ; Собака
PAL2_CHUCK_SPRING                    equ 3         ; Чак и пружина
PAL2_EVILCAT                         equ 4         ; Кот и его объекты
PAL2_CHICKEN                         equ 5         ; Курица
PAL2_BUTTVILLE                       equ 6         ; Королева и платформы Buttville
PAL2_BOB_CAT                         equ 7         ; Рысь
PAL2_HAMSTER                         equ 8         ; Хомяк
PAL2_FRIDGE                          equ 9         ; Холодильник
PAL2_DAEMON_FAUCET                   equ $A        ; Демон и раздатчик призов
PAL2_LAWYER                          equ $B        ; Адвокат
PAL2_FISH                            equ $D        ; Босс-рыба
PAL2_GREEN_GOOSE                     equ $E        ; Зелёный гусь
PAL2_BALL_WHEEL                      equ $F        ; Шар и колесо
PAL2_MONKEY                          equ $10       ; Голова обезьяны
PAL2_INTESTINAL                      equ $11       ; Босс Intestinal Distress
FONT_ATTR_PAL0                       equ 0         ; Строка палитры 0
FONT_ATTR_PAL1                       equ $2000     ; Строка палитры 1
FONT_ATTR_PAL2                       equ $4000     ; Строка палитры 2
FONT_ATTR_PAL3                       equ $6000     ; Строка палитры 3
FONT_FIRST_CHAR                      equ $20       ; Код пробела, начало таблицы символов

; Ввод читов
CHEAT_WAIT_RELEASE                   equ $FF       ; Ожидание отпускания всех кнопок
CHEAT_INPUT_LENGTH                   equ 8         ; Число шагов комбинации
CHEAT_SCAN_DBF                       equ $2E       ; Исходный счётчик DBF для 47 проверок
CHEAT_INPUT_DBF                      equ 7         ; Сравнение или очистка восьми байтов
CHEAT_SKIP_DELAY                     equ $3C       ; Пауза после пропуска уровня
CHEAT_ACCEPT_DELAY                   equ $1E       ; Пауза после распознавания
CHEAT_CURSOR_LAST                    equ 3         ; Последняя позиция курсора в меню читов

; Карта и появление объектов
SPAWN_LEFT_X                         equ $FFF0     ; Начало слева (−16)
SPAWN_RIGHT_X                        equ $150      ; Правая колонка
SPAWN_TOP_Y                          equ $F0       ; Верхняя строка
SPAWN_BOTTOM_Y                       equ $1E0      ; Нижняя строка
SPAWN_ALIGN_BYTE_MASK                equ $F0       ; Выравнивание младшего байта по блоку
MAP_DEBT_BIAS                        equ $100      ; Сдвиг перед беззнаковым сравнением
MAP_DEBT_POS_THRESHOLD               equ $110      ; Порог положительного шага после сдвига
MAP_DEBT_NEG_EXCLUSIVE               equ $F1       ; Верхняя исключённая граница отрицательного шага
MAP_TILE_X_BYTE_MASK                 equ $7E       ; Чётное смещение в ряду из 64 тайлов
MAP_TILE_Y_MASK                      equ $1F       ; Номер ряда тайлов по модулю 32
MAP_COLUMN_DBF                       equ $F        ; Начальное значение DBF для 16 блоков
MAP_ROW_DBF                          equ $16       ; Начальное значение DBF для 23 блоков
MAP_RIGHT_VRAM_OFFSET                equ $58       ; Смещение в VRAM на 22 блока по 4 байта
MAP_RIGHT_MAP_OFFSET                 equ $2C       ; Смещение в карте на 22 слова
MAP_BOTTOM_TILE_OFFSET               equ $1E       ; Смещение на 30 рядов тайлов
MAP_BOTTOM_PIXEL_OFFSET              equ $F0       ; Смещение на 240 пикселей
BLOCK_TILE_TOP_RIGHT                 equ 2         ; Правый верхний тайл блока
BLOCK_TILE_BOTTOM_LEFT               equ 4         ; Левый нижний тайл блока
BLOCK_TILE_BOTTOM_RIGHT              equ 6         ; Правый нижний тайл блока
MAP_PREFILL_DBF                      equ $16       ; Счётчик обхода области перед началом уровня (23 шага)

; Настройки VDP
VDP_ROW_TABLE_DBF                    equ $1F       ; Формирование 32 команд для рядов
HSCROLL_TABLE_DBF                    equ $1FF      ; Запись 512 слов
HSCROLL_LINK_MARKER                  equ $FFFF     ; Переход по указателю на следующий фрагмент
VDP_INIT_MODE1                       equ $8004     ; Регистр 0, режим 1
VDP_INIT_PLANE_A                     equ $8230     ; Регистр 2, адрес плана A
VDP_INIT_PLANE_B                     equ $8407     ; Регистр 4, адрес плана B
VDP_INIT_SPRITES                     equ $857A     ; Регистр 5, адрес таблицы спрайтов
VDP_INIT_REG06                       equ $8600     ; Начальная команда регистра 6
VDP_INIT_BACKDROP                    equ $8700     ; Регистр 7, цвет фона
VDP_INIT_REG08                       equ $8800     ; Начальная команда регистра 8
VDP_INIT_REG09                       equ $8900     ; Начальная команда регистра 9
VDP_INIT_HINT                        equ $8A00     ; Регистр 10, счётчик горизонтального прерывания
VDP_INIT_MODE4                       equ $8C00     ; Регистр 12, режим 4 при запуске
VDP_INIT_HSCROLL                     equ $8D3C     ; Регистр 13, таблица горизонтальной прокрутки
VDP_INIT_REG14                       equ $8E00     ; Начальная команда регистра 14
VDP_INIT_WINDOW_X                    equ $9100     ; Регистр 17, положение окна X
VDP_INIT_WINDOW_Y                    equ $929C     ; Регистр 18, положение окна Y

; Звуки и музыка GEMS
GEMS_ID_DOWN_TUBES                   equ $03       ; Индекс SEQH_DOWN_TUBES
GEMS_ID_NJ_CITY                      equ $05       ; Индекс SEQH_NJ_CITY
GEMS_ID_ANDY_WIN                     equ $0E       ; Индекс SEQH_ANDY_WIN
GEMS_ID_END_1                        equ $0F       ; Индекс SEQH_END_1
GEMS_ID_GAME_OVER                    equ $11       ; Индекс SEQH_GAME_OVER
GEMS_ID_BTVILLEH                     equ $12       ; Индекс SEQH_BTVILLEH
GEMS_ID_CROW                         equ $16       ; Индекс SEQH_CROW
GEMS_ID_COW                          equ $19       ; Индекс SEQH_COW
GEMS_ID_PETE_LIFT                    equ $1B       ; Индекс SEQH_PETE_LIFT
GEMS_ID_JIM_HIT                      equ $1C       ; Индекс SEQH_JIM_HIT
GEMS_ID_UFO                          equ $20       ; Индекс SEQH_UFO
GEMS_ID_CAT_MEOW                     equ $21       ; Индекс SEQH_CAT_MEOW
GEMS_ID_RUMBLE                       equ $23       ; Индекс SEQH_RUMBLE
GEMS_ID_MONKEY                       equ $24       ; Индекс SEQH_MONKEY
GEMS_ID_CHEATER                      equ $25       ; Индекс SEQH_CHEATER
GEMS_ID_LIVEUP                       equ $26       ; Индекс SEQH_LIVEUP
GEMS_ID_EJIM_TITLE                   equ $28       ; Индекс SEQH_EJIM_TITLE
GEMS_ID_REFREGER                     equ $29       ; Индекс SEQH_REFREGER
GEMS_ID_RUMBLE_2                     equ $2A       ; Индекс SEQH_RUMBLE_2
GEMS_ID_SPRING                       equ $2B       ; Индекс SEQH_SPRING
GEMS_ID_TICK                         equ $2D       ; Индекс SEQH_TICK
GEMS_ID_TIRE_JUMP                    equ $31       ; Индекс SEQH_TIRE_JUMP
GEMS_ID_LEVER                        equ $32       ; Индекс SEQH_LEVER
GEMS_ID_MONSTER                      equ $34       ; Индекс SEQH_MONSTER
GEMS_ID_CHUCK_2                      equ $37       ; Индекс SEQH_CHUCK_2
GEMS_ID_SNOT_2                       equ $38       ; Индекс SEQH_SNOT_2
GEMS_ID_CHUCK_3                      equ $3A       ; Индекс SEQH_CHUCK_3
GEMS_ID_JIM_GROUND                   equ $3B       ; Индекс SEQH_JIM_GROUND
GEMS_ID_BONUS                        equ $3C       ; Индекс SEQH_BONUS
GEMS_ID_SCREAM                       equ $3D       ; Индекс SEQH_SCREAM
GEMS_ID_RICOCHET                     equ $3F       ; Индекс SEQH_RICOCHET
GEMS_ID_QUEEN_1                      equ $42       ; Индекс SEQH_QUEEN_1
GEMS_ID_TUBE_OUT                     equ $44       ; Индекс SEQH_TUBE_OUT
GEMS_ID_HELI_PART                    equ $47       ; Индекс SEQH_HELI_PART
GEMS_ID_PLASMA_FIRE                  equ $48       ; Индекс SEQH_PLASMA_FIRE
GEMS_ID_DESTROY                      equ $4A       ; Индекс SEQH_DESTROY
GEMS_ID_CH_TELEPRT                   equ $51       ; Индекс SEQH_CH_TELEPRT
GEMS_ID_TELEPORT                     equ $52       ; Индекс SEQH_TELEPORT
GEMS_ID_EFFECT                       equ $53       ; Индекс SEQH_EFFECT
GEMS_ID_WTR_PLOP                     equ $54       ; Индекс SEQH_WTR_PLOP
GEMS_ID_GROOVY                       equ $58       ; Индекс SEQH_GROOVY
GEMS_ID_JIM_HEY                      equ $5A       ; Индекс SEQH_JIM_HEY
GEMS_ID_SCREAM_3                     equ $5C       ; Индекс SEQH_SCREAM_3
GEMS_ID_JIM_SWEARS                   equ $5D       ; Индекс SEQH_JIM_SWEARS
GEMS_ID_JIM_SPEED                    equ $61       ; Индекс SEQH_JIM_SPEED
GEMS_ID_JIM_AMMO                     equ $64       ; Индекс SEQH_JIM_AMMO
GEMS_ID_JIM_PLASMA                   equ $6E       ; Индекс SEQH_JIM_PLASMA
GEMS_ID_JIM_AAAH                     equ $6F       ; Индекс SEQH_JIM_AAAH
GEMS_ID_PRISONER                     equ $72       ; Индекс SEQH_PRISONER
GEMS_ID_DEMON                        equ $74       ; Индекс SEQH_DEMON
GEMS_ID_DEMON_2                      equ $75       ; Индекс SEQH_DEMON_2

; Индикаторы здоровья и боеприпасов
HUD_HP_LOW_ASCII                    equ $30303135  ; Мигание при здоровье ниже 15
HUD_HP_CRITICAL_ASCII               equ $30303035  ; Быстрое мигание при здоровье ниже 5
HUD_HP_DIGITS_X                     equ $CE        ; Начальная координата X цифр
HUD_HP_DIGITS_Y                     equ $9D        ; Координата Y цифр и знака процента
HUD_HP_ICON_Y                       equ $94        ; Координата Y значка
HUD_HP_ICON_X                       equ $BC        ; Координата X значка
HUD_HP_ICON_BASE                    equ -$196E     ; Базовые атрибуты и тайл значка
HUD_HP_ICON_LIMIT                   equ $28        ; Порог сброса смещения анимации
HUD_HP_PERCENT_ATTR                 equ $E6BB      ; Атрибуты и тайл знака процента
HUD_HP_ICON_STEP                    equ 4          ; Шаг анимации значка в тайлах
HUD_AMMO_LOW_ASCII                  equ $30313030  ; Мигание при запасе ниже 100
HUD_AMMO_ICON_Y                     equ $140       ; Координата Y значка оружия
HUD_AMMO_ICON_X                     equ $90        ; Координата X значка оружия
HUD_AMMO_DIGITS_Y                   equ $149       ; Координата Y числа патронов
HUD_AMMO_MULT_X                     equ $A2        ; Координата X знака умножения
HUD_AMMO_PLASMA_X                   equ $AA        ; Координата X счётчика плазмы
HUD_AMMO_PLASMA_BASE                equ -$1840     ; Базовые атрибуты и тайл значка плазмы
HUD_AMMO_BULLET_ATTR                equ $E7C0      ; Атрибуты и тайл значка патронов
HUD_BLINK_FAST_MASK                 equ 7          ; Маска цикла из 8 кадров
HUD_BLINK_FAST_HIDE                 equ 3          ; Скрывать первые 3 кадра быстрого цикла
HUD_BLINK_SLOW_MASK                 equ $F         ; Маска цикла из 16 кадров
HUD_BLINK_SLOW_HIDE                 equ 6          ; Скрывать первые 6 кадров медленного цикла
HUD_DIGIT_BASE                      equ -$1980     ; Базовые атрибуты и тайл цифры 0
HUD_MULT_ATTR                       equ $E6BA      ; Атрибуты и тайл знака умножения
HUD_DIGIT_STEP_X                    equ 8          ; Расстояние между цифрами
HUD_LIVES_DIGITS_Y                  equ $A1        ; Координата Y числа жизней
HUD_LIVES_ICON_A_ATTR               equ $E68A      ; Атрибуты первой части значка
HUD_LIVES_ICON_B_ATTR               equ $E68C      ; Атрибуты второй части значка
HUD_EDGE_MASK_DBF                   equ 6          ; Семь спрайтов маски слева
HUD_EDGE_MASK_ATTR                  equ $E6BC      ; Атрибуты спрайта маски
HUD_EDGE_MASK_STEP_Y                equ $20        ; Вертикальный шаг маски
HUD_ANDY_JIM_ATTR                   equ $E6C4      ; Значок Джима на шкале гонки
HUD_ANDY_PSYCROW_ATTR               equ $E6C8      ; Значок Psy-Crow на шкале гонки
HUD_ANDY_BAR_ATTR                   equ $E6D4      ; Атрибуты повторяющегося сегмента
HUD_ANDY_BAR_STEP_Y                 equ $20        ; Вертикальный шаг сегментов
HUD_ANDY_SUPER_ATTR                 equ $E6CC      ; Значок суперпузыря
HUD_ANDY_BUBBLE_ATTR                equ $E6D0      ; Значок обычного пузыря
HUD_ANDY_SUPER_X                    equ $18E       ; Координата X значка суперпузыря
HUD_ANDY_SUPER_MULT_X               equ $19F       ; Координата X множителя суперпузырей
HUD_ANDY_SUPER_DIGIT_X              equ $1A7       ; Координата X числа суперпузырей
HUD_ANDY_BUBBLE_X                   equ $C0        ; Координата X значка пузыря
HUD_ANDY_BUBBLE_MULT_X              equ $D1        ; Координата X множителя пузырей
HUD_ANDY_TENS_X                     equ $D9        ; Координата X десятков
HUD_ANDY_UNITS_X                    equ $E1        ; Координата X единиц
HUD_ANDY_TENS_THRESHOLD             equ $28        ; Порог индекса таблицы для показа десятков
HUD_ANDY_PROGRESS_Y                 equ $9C        ; Начало отсчёта позиций гонщиков
HUD_ANDY_JIM_X                      equ $A0        ; Координата X Джима на шкале
HUD_ANDY_PSYCROW_X                  equ $89        ; Координата X соперника на шкале
HUD_ANDY_BAR_START_Y                equ $A4        ; Начало шкалы
HUD_ANDY_BAR_X                      equ $98        ; Координата X шкалы
HUD_ANDY_ICON_Y                     equ $94        ; Высота размещения значков пузырей
HUD_ANDY_DIGITS_Y                   equ $9C        ; Высота размещения множителя и числа пузырей
HUD_LIVES_MULT_X                    equ $94        ; Координата X множителя
HUD_LIVES_DIGIT_X                   equ $9C        ; Координата X числа жизней
HUD_LIVES_ICON_A_X                  equ $80        ; Координата X первой части значка
HUD_LIVES_ICON_B_X                  equ $90        ; Координата X второй части значка

; Стрельба и движение Джима
PLASMA_ICON_FRAME_MASK              equ 7          ; Обновление раз в 8 кадров
PLASMA_ICON_TILE_STEP               equ 6          ; Приращение смещения значка плазмы
PLASMA_ICON_TILE_LIMIT              equ $2A        ; Порог возврата к первому кадру
SHOT_PLASMA_ID                      equ $95        ; Поиск объекта плазменного выстрела
SHOT_HITBOX_DBF                     equ 6          ; Семь зон попадания за проход
SHOT_ORIGIN_X_SUB                   equ 3          ; Поправка X, вычитается из координаты Джима
SHOT_ORIGIN_Y_SUB                   equ $10        ; Поправка Y, вычитается из координаты Джима
SHOT_CHICKEN_Y                      equ $20        ; Дополнительная поправка Y в бою с курицей
SHOT_DIST_OFFSET                    equ $47        ; Поле расстояния в объекте попадания
SHOT_DIST_STEP                      equ $18        ; Интервал между зонами попадания
SHOT_FIRST_DIST                     equ $20        ; Расстояние до первой зоны попадания
SHOT_ANGLE_STEP                     equ 1          ; Шаг приближения к целевому углу
OBJ_ID_SHOT_HITBOX                  equ $7B        ; Общий ID зоны попадания пули и плазмы
JIM_FALL_ACCEL                      equ $78        ; Прибавка к вертикальной скорости
JIM_FALL_SPEED_LIMIT_EXCL           equ $800       ; Новая скорость отбрасывается при достижении порога

; Таблица спрайтов и формат кадров
SAT_CLEAR_SIZE_MASK                 equ $F0FF      ; Очистка поля размера спрайта
SAT_SIZE_T1X1                       equ 0          ; Размер 1 × 1 тайл
SAT_SIZE_T1X4                       equ $300       ; Размер 1 × 4 тайла
SAT_SIZE_T2X1                       equ $400       ; Размер 2 × 1 тайл
SAT_SIZE_T2X2                       equ $500       ; Размер 2 × 2 тайла
SAT_SIZE_T2X4                       equ $700       ; Размер 2 × 4 тайла
SAT_SIZE_T3X2                       equ $900       ; Размер 3 × 2 тайла
SAT_START_HUD                       equ $A01       ; Начальное слово размера и ссылки с HUD
SAT_CLEAR_HFLIP_MASK                equ $F7FF      ; Маска очистки горизонтального отражения
SAT_HFLIP                           equ $800       ; Бит горизонтального отражения
SAT_CLEAR_VFLIP_MASK                equ $EFFF      ; Маска очистки вертикального отражения
SAT_VFLIP                           equ $1000      ; Бит вертикального отражения
SAT_Y_LIMIT_EXCL                    equ $15F       ; Верхняя граница проверки Y при отрисовке
SAT_X_LIMIT_EXCL                    equ $1BF       ; Верхняя граница проверки X при отрисовке
SAT_START_NO_HUD                    equ $901       ; Начальное слово размера и ссылки без HUD
FRAME_HEADER_BYTES                  equ $A         ; Длина заголовка кадра
FRAME_PART_BYTES                    equ $C         ; Длина записи части кадра
FRAME_PART_X                        equ 2          ; Смещение X части
FRAME_PART_Y                        equ 3          ; Смещение Y части
FRAME_PART_TILE_COUNT               equ $A         ; Число тайлов для перехода к следующей части
SPR_DESC_SIZE_OFFSET                equ 6          ; Поле размера спрайта
SPR_DESC_WIDTH_OFFSET               equ 8          ; Ширина для коррекции при отражении по X
SPR_DESC_HEIGHT_OFFSET              equ 9          ; Высота для коррекции при отражении по Y
VRAM_TILE_SHIFT                     equ 5          ; Перевод байтового адреса в номер тайла
OBJ_FLAG_BIT_SCREEN_SPACE           equ 3          ; Координаты без вычитания камеры
OBJ_ATTACH_FLAGS_OFFSET             equ 70         ; Поле привязки к Джиму
OBJ_ATTACH_MASK                     equ $F         ; Младшие биты привязки
ATTACH_BIT_JIM_X                    equ 0          ; Привязка X к Джиму
ATTACH_BIT_JIM_Y                    equ 1          ; Привязка Y к Джиму
ATTACH_BIT_FRAME_POINT              equ 2          ; Использовать точку текущего кадра
PETE_RENDER_SLOPE_SHIFT             equ 4          ; Деление X на 16 для коррекции Y
PETE_RENDER_SLOPE_Y                 equ 8          ; Вертикальная поправка перед вычитанием наклона

; Палитры CRAM
CRAM_RED_MASK                       equ $E         ; Маска красного канала
CRAM_GREEN_MASK                     equ $E0        ; Маска зелёного канала
CRAM_BLUE_MASK                      equ $E00       ; Маска синего канала
CRAM_BLUE_STEP                      equ $200       ; Шаг синего канала
CRAM_RED_STEP                       equ 2          ; Шаг красного канала
CRAM_WHITE                          equ $EEE       ; Белый цвет
CRAM_TWO_LINES_DBF                  equ $1F        ; Цикл по 32 цветам
CRAM_THREE_LINES_DBF                equ $2F        ; Цикл по 48 цветам
CRAM_ALL_DBF                        equ $3F        ; Цикл по 64 цветам
CRAM_GREEN_STEP                     equ $20        ; Шаг зелёного канала
CRAM_LINE_BYTES                     equ $20        ; Размер строки палитры
CRAM_LINE_DBF                       equ $F         ; Цикл по 16 цветам
FADE_PASSES_DBF                     equ $F         ; 16 проходов плавного перехода
CRAM_BLACK                          equ 0          ; Чёрный цвет
CRAM_LINE_SHIFT                     equ 5          ; Перевод индекса строки в смещение

; Камера и границы отрисовки
CAMERA_MIN_VIEW                     equ $11        ; Порог движения к левому или верхнему краю
CAMERA_RIGHT_SUB                    equ $161       ; Вычитается из ширины карты при движении вправо
CAMERA_BOTTOM_SUB                   equ $F1        ; Вычитается из высоты карты при движении вниз
CAMERA_MAX_STEP_X                   equ $10        ; Ограничение горизонтального шага камеры
OBJ_CULL_TOP_ADJUST                 equ -$88       ; Поправка Y для верхней границы
OBJ_CULL_BOTTOM_MARGIN              equ $158       ; Отступ от камеры при проверке нижней границы
OBJ_CULL_Y_SUB                      equ $100       ; Вычитается из Y объекта при проверке нижней границы
OBJ_CULL_LEFT_MARGIN                equ $78        ; Отступ для левой границы
OBJ_CULL_RIGHT_MARGIN               equ $1B8       ; Отступ для правой границы

; Столкновения с картой
SLOPE_HEIGHT_MASK                   equ $3F        ; Младшие шесть бит высоты профиля
SLOPE_INDEX_SHIFT                   equ 4          ; Смещение профиля из 16 байтов
SLOPE_LOCAL_X_MASK                  equ $F         ; Координата X внутри блока
WALL_PROBE_Y_SUB                    equ $110       ; Поправка Y перед выбором ряда
WALL_BOTTOM_MARGIN                  equ $30        ; Запас до низа карты
WALL_PROBE_Y_ADD                    equ 6          ; Дополнительное смещение точки проверки
WALL_ACTIVITY_MAX                   equ $EF        ; Последний код перед диапазоном сплошных стен
WALL_LEFT_ACTIVITY                  equ $75        ; Специальный код стены слева
WALL_RIGHT_ACTIVITY                 equ $74        ; Специальный код стены справа
WALL_LEFT_ALT                       equ $4F        ; Дополнительный код слева
WALL_RIGHT_ALT                      equ $3F        ; Дополнительный код справа
MAP_SOLID_FIRST                     equ $F0        ; Первый код сплошного диапазона

; Скрипты движения и анимации
ANIM_OP_FIRST                       equ $EA        ; Начало диапазона команд анимации
ANIM_OP_END_EXCL                    equ $FF        ; Исключённая граница команд анимации
MOVE_OP_FIRST                       equ $80        ; Начало команд движения
MOVE_OP_END_EXCL                    equ $95        ; Исключённая граница команд движения
SCRIPT_CMP_TYPE_MASK                equ $87        ; Размер операнда и признак поля объекта
SCRIPT_CMP_CONDITION_MASK           equ $70        ; Биты условия сравнения
SCRIPT_BIT_TEST_OBJECT              equ 7          ; Проверять поле объекта вместо глобального адреса
SCRIPT_TEST_INDEX_MASK              equ 7          ; Маска номера проверяемого бита
SCRIPT_TEST_SET_BIT                 equ 6          ; Переход при установленном бите
SCRIPT_BIT_SET_OBJECT               equ 4          ; Запись в поле объекта
SCRIPT_BIT_ADD_OBJECT               equ 6          ; Арифметика над полем объекта
SCRIPT_BIT_SUBTRACT                 equ 7          ; Вычитание вместо сложения
SCRIPT_BIT_RETURN                   equ 7          ; Возврат из подпрограммы скрипта
SCRIPT_BIT_HOLD                     equ 7          ; Установка задержки вместо цикла
SCRIPT_NEAR_FULL_WIDTH_CODE         equ $FF        ; Специальный код ширины экрана
SCRIPT_NEAR_FULL_WIDTH_X            equ $140       ; Расстояние для специального кода
CHASE_MIN_Y                         equ $F0        ; Порог скорости вверх (−16)
CHASE_MAX_Y                         equ $10        ; Порог скорости вниз
CHASE_MIN_X                         equ $FA        ; Порог скорости влево (−6)
CHASE_MAX_X                         equ 6          ; Порог скорости вправо
SCRIPT_SPAWN_POOL_AD36              equ 1          ; Выбор find_free_obj_slot_ad36
SCRIPT_SPAWN_POOL_AD66              equ 2          ; Выбор find_free_obj_slot_ad66
SCRIPT_SPAWN_POOL_AD96              equ 3          ; Выбор find_free_obj_slot_ad96
SCRIPT_SPAWN_JIM_SLOT               equ 4          ; Выбор слота Джима
SCRIPT_SPAWN_SKIP_BYTES             equ $E         ; Пропуск параметров при неудачном создании объекта

; Команды и обмен с GEMS
M68K_IRQ_MASK                       equ $700       ; Маска уровня прерываний в SR
GEMS_DMA_BLOCK                      equ 1          ; Блокировка на время DMA
GEMS_DMA_UNBLOCK                    equ 0          ; Снятие блокировки
Z80_RESET_ASSERT                    equ 0          ; Сигнал сброса
Z80_RESET_RELEASE                   equ $100       ; Выход из сброса
Z80_RAM_END_EXCL                    equ $A02000    ; Адрес сразу за RAM звукового процессора
Z80_RESET_DELAY                     equ $F         ; Счётчик задержки при сбросе
GEMS_FIFO_START                     equ $FF        ; Маркер начала команды
GEMS_FIFO_INDEX_MASK                equ $3F        ; Маска циклического индекса FIFO
GEMS_ARG_FIRST                      equ 8          ; Первый аргумент относительно A6
GEMS_ARG_SECOND                     equ $C         ; Второй аргумент относительно A6
GEMS_ARG_THIRD                      equ $10        ; Третий аргумент относительно A6
GEMS_BYTE_SHIFT                     equ 8          ; Сдвиг для отправки следующего байта

; Распаковка RNC
RNC_WORK_BYTES                      equ $180       ; Размер рабочей области трёх таблиц
RNC_DIST_TABLE                      equ $80        ; Смещение таблицы расстояний
RNC_LENGTH_TABLE                    equ $100       ; Смещение таблицы длин
RNC_BLOCK_COUNT_OFFSET              equ $11        ; Позиция счётчика блоков в заголовке
RNC_COUNT_BITS                      equ $10        ; Число бит счётчика групп
RNC_WINDOW_MASK                     equ $3FFF      ; Маска индекса кольцевого буфера
RNC_WINDOW_BYTES                    equ $4000      ; Размер кольцевого буфера
RNC_HUFF_BITLEN_REL                 equ $3C        ; Длина кода относительно указателя после двух слов
RNC_HUFF_SYMBOL_REL                 equ $3D        ; Номер символа относительно того же указателя
RNC_HUFF_EXTRA_MASK_REL             equ $3E        ; Маска дополнительных битов
RNC_HUFF_COUNT_MASK                 equ $1F        ; Маска числа кодов
RNC_HUFF_COUNT_BITS                 equ 5          ; Разрядность числа кодов
RNC_HUFF_LENGTH_MASK                equ $F         ; Маска длины кода
RNC_HUFF_LENGTH_BITS                equ 4          ; Разрядность длины кода
RNC_HUFF_LENGTH_BUF_BYTES           equ $10        ; Область длин кодов на стеке
RNC_HUFF_LENGTH_END_EXCL            equ $11        ; Исключённая граница при переборе длин

; Дополнительные признаки объектов и такты
OBJ_DRAW_BIT_GROUND_CONTACT         equ 4          ; Контакт с поверхностью после проверки карты
FRAME_PARITY_BIT                    equ 0          ; Младший бит счётчика кадров
Z80_BUS_STATUS_BIT                  equ 0          ; Проверка состояния шины в байте
Z80_BUS_STATUS_JOYPAD_BIT           equ 8          ; Исходный аргумент BTST в процедурах контроллера

; Команды звукового драйвера
GEMS_CMD_INIT                       equ $B         ; Код в процедуре gems_init
GEMS_CMD_START_SONG                 equ $10        ; Код в процедуре gems_start_song
GEMS_CMD_STOP_SONG                  equ $12        ; Код в процедуре gems_stop_song
GEMS_CMD_SET_TEMPO                  equ 5          ; Код в процедуре gems_set_tempo
GEMS_CMD_PAUSE_ALL                  equ $C         ; Код в процедуре gems_pause_all
GEMS_CMD_RESUME_ALL                 equ $D         ; Код в процедуре gems_resume_all
GEMS_CMD_STOP_ALL                   equ $16        ; Код в процедуре gems_stop_all
GEMS_CMD_LOCK_CHANNEL               equ $1C        ; Код в процедуре gems_lock_channel
GEMS_CMD_UNLOCK_CHANNEL             equ $1D        ; Код в процедуре gems_unlock_channel
GEMS_CMD_PROG_CHANGE                equ 2          ; Код в процедуре gems_prog_change
GEMS_CMD_NOTE_ON                    equ 0          ; Код в процедуре gems_note_on
GEMS_CMD_NOTE_OFF                   equ 1          ; Код в процедуре gems_note_off
GEMS_CMD_SET_PRIO                   equ $14        ; Код в процедуре gems_set_prio
GEMS_CMD_PITCH_BEND                 equ 5          ; Код в процедуре gems_pitch_bend
GEMS_CMD_SET_ENV                    equ 6          ; Код в процедуре gems_set_env
GEMS_CMD_RETRIG_ENV                 equ 7          ; Код в процедуре gems_retrig_env
GEMS_CMD_SUSTAIN                    equ $E         ; Код в процедуре gems_sustain
GEMS_CMD_MUTE                       equ $17        ; Код в процедуре gems_mute
GEMS_CMD_STORE_MBOX                 equ $1B        ; Код в процедуре gems_store_mbox
GEMS_CMD_SAMP_RATE                  equ $1A        ; Код в процедуре gems_samp_rate

; Счётчик кадров и здоровье объектов
FRAME_MOD_8_MASK                     equ 7          ; Маска остатка номера кадра по модулю 8
FRAME_MOD_4_MASK                     equ 3          ; Маска остатка номера кадра по модулю 4
FRAME_MOD_16_MASK                    equ $F         ; Маска остатка номера кадра по модулю 16
FRAME_MOD_32_MASK                    equ $1F        ; Маска остатка номера кадра по модулю 32
FRAME_MOD_128_MASK                   equ $7F        ; Маска остатка номера кадра по модулю 128
OBJ_HIT_DAMAGE_UNIT                  equ 1          ; Одна единица урона объекту при попадании

; Отражение и палитра спрайтов
OBJ_FLIP_ON                          equ $FF        ; Отражение по выбранной оси включено
OBJ_FLIP_OFF                         equ 0          ; Отражение по выбранной оси выключено
OBJ_FLIP_TOGGLE_MASK                 equ $FF        ; Маска инверсии байта отражения
SAT_PALETTE_CLEAR_MASK               equ $9FFF      ; Сброс обоих битов номера палитры
SAT_PALETTE_0                        equ 0          ; Биты выбора палитры 0 в атрибутах спрайта
SAT_PALETTE_1                        equ $2000      ; Биты выбора палитры 1 в атрибутах спрайта
SAT_PALETTE_2                        equ $4000      ; Биты выбора палитры 2 в атрибутах спрайта
SAT_PALETTE_3                        equ $6000      ; Биты выбора палитры 3 в атрибутах спрайта

; Камера и границы движения
CAMERA_DEFAULT_ANCHOR_X              equ $B0        ; Стандартная опорная координата камеры по X
CAMERA_DEFAULT_ANCHOR_Y              equ $190       ; Стандартная опорная координата камеры по Y
MAP_VIEW_RIGHT_X                     equ $130       ; Правая граница обзора карты
MAP_VIEW_LEFT_X                      equ $10        ; Левая граница обзора карты
MAP_VIEW_TOP_Y                       equ $10        ; Верхняя граница обзора карты
MAP_VIEW_BOTTOM_Y                    equ $1E0       ; Нижняя граница обзора карты
MAP_VIEW_STEP                        equ $10        ; Шаг перемещения при обзоре карты
JIM_MOVE_LEFT_LIMIT_X                equ $14        ; Левый порог движения по X
JIM_MOVE_RIGHT_LIMIT_X               equ $130       ; Правый порог движения по X
CAMERA_FOLLOW_RIGHT_X                equ $120       ; Правый порог слежения за Джимом
CAMERA_FOLLOW_LEFT_X                 equ $20        ; Левый порог слежения за Джимом
ROPEJUMP_ANCHOR_MIN_Y                equ $160       ; Верхняя граница опоры камеры на канате
ROPEJUMP_ANCHOR_MAX_Y                equ $19C       ; Нижняя граница опоры камеры на канате

; Случайные числа
RANDOM_10BIT_MASK                    equ $3FF       ; Младшие 10 бит случайного слова
RANDOM_11BIT_MASK                    equ $7FF       ; Младшие 11 бит случайного слова
RANDOM_12BIT_MASK                    equ $FFF       ; Младшие 12 бит случайного слова

; Смерть и выход с уровня
JIM_DEATH_MIN_X                      equ $30        ; Минимум X для анимации смерти
JIM_DEATH_MAX_X                      equ $110       ; Максимум X для анимации смерти
JIM_DEATH_MIN_Y                      equ $140       ; Минимум Y для анимации смерти
JIM_DEATH_MAX_Y                      equ $1C0       ; Максимум Y для анимации смерти
JIM_DEATH_CENTER_X                   equ $B0        ; Центрирование Джима по X при смерти
JIM_DEATH_CENTER_Y                   equ $190       ; Центрирование Джима по Y при смерти
JIM_DEATH_WAIT_FRAMES                equ $23        ; Аргумент ожидания кадров при смерти
JIM_EXIT_OFFSET_X                    equ $28        ; Смещение вправо при выходе
JIM_EXIT_OFFSET_Y                    equ $F         ; Смещение вверх при выходе
JIM_EXIT_STEP_MASK                   equ 3          ; Маска выбора шага влево
JIM_EXIT_EXTRA_STEP_X                equ 1          ; Дополнительный шаг влево
JIM_EXIT_BASE_STEP_X                 equ 4          ; Основной шаг влево
JIM_EXIT_STEP_Y                      equ 2          ; Шаг вверх при выходе

; Разлёт объектов
DEBRIS_BOUNCE_BASE_Y                 equ $100       ; Добавка к модулю скорости отскока
DEBRIS_LAUNCH_BASE_Y                 equ $200       ; Добавка к модулю начальной скорости вверх
LAUNCH_UPWARD_BIAS_X                 equ $400       ; Вычитаемая поправка скорости по X
SCATTER_SPEED_MASK                   equ $F         ; Маска разброса старшего байта скорости
SCATTER_BIAS_X                       equ 7          ; Вычитаемая поправка разброса по X
SCATTER_BIAS_Y                       equ $F         ; Вычитаемая поправка разброса по Y
LAUNCH_SPEED_MASK                    equ 7          ; Маска старшего байта скорости запуска
LAUNCH_BIAS_X                        equ 4          ; Вычитаемая поправка запуска по X
LAUNCH_BIAS_Y                        equ 7          ; Вычитаемая поправка запуска по Y
RANDOM_SPEED_ADD                     equ $400       ; Прибавка к случайной скорости по обеим осям
RANDOM_SPEED_SUB                     equ $A00       ; Вычитаемая часть случайной скорости
CASING_SPEED_BASE                    equ $200       ; Базовая скорость выброса гильзы
HEALTH_ATOM_BIAS_X                   equ $100       ; Поправка скорости атома здоровья по X
HEALTH_ATOM_BASE_Y                   equ $100       ; Базовая скорость атома здоровья вверх

; Скорости объектов на уровнях
ASTEROID_ANGLE_BIAS                  equ $400       ; Поправка случайного угла астероида
BUTT_DEBRIS_X_ADD                    equ $400       ; Прибавка к скорости обломков по X
BUTT_DEBRIS_X_SUB                    equ $600       ; Вычитаемая поправка скорости по X
BUTT_DEBRIS_Y_BASE                   equ $600       ; Базовая скорость обломков вверх
QUEEN_DEBRIS_POS_MASK                equ $F         ; Маска разброса координат при взрыве
QUEEN_DEBRIS_POS_BIAS                equ 7          ; Поправка начальных координат обломков
BUTT_FRAGMENT_X_BIAS                 equ $200       ; Поправка скорости фрагмента по X
BUTT_EGG_X_BIAS                      equ $100       ; Поправка скорости яйца по X
BUTT_VERTICAL_RANDOM_MASK            equ $2FF       ; Маска вертикальной скорости в Buttville
PETE_FISH_X_BIAS                     equ $800       ; Поправка горизонтальной скорости рыбы
PETE_FISH_Y_BASE                     equ $400       ; Базовая скорость прыжка рыбы
INTESTINAL_BOSS_SPEED_BASE           equ $180       ; Базовая скорость босса
INTESTINAL_CHIP_FAST_Y               equ $480       ; Базовая скорость вверх в первом варианте разлёта
INTESTINAL_CHIP_FAST_X_ADD           equ $600       ; Прибавка к X-скорости в первом варианте
INTESTINAL_CHIP_FAST_X_SUB           equ $700       ; Вычитаемая поправка по X в первом варианте
INTESTINAL_CHIP_SLOW_Y               equ $180       ; Базовая скорость вверх во втором варианте
INTESTINAL_CHIP_SLOW_X_ADD           equ $400       ; Прибавка к X-скорости во втором варианте
INTESTINAL_CHIP_SLOW_X_SUB           equ $600       ; Вычитаемая поправка по X во втором варианте
LARVA_HIT_BASE_Y                     equ $200       ; Базовая скорость вверх при попадании
LARVA_LAUNCH_BASE                    equ $300       ; Базовый модуль скорости запуска личинки
TIRE_LAUNCH_BASE_X                   equ $400       ; Базовый модуль скорости шины по X
TIRE_LAUNCH_BASE_Y                   equ $200       ; Базовая скорость шины вверх
DOG_EYE_BASE_Y                       equ $600       ; Базовая скорость глаза вверх
DOG_EYE_BIAS_X                       equ $400       ; Поправка скорости глаза по X
DOG_BONE_BASE_Y                      equ $200       ; Базовая скорость кости вверх
DOG_BONE_BIAS_X                      equ $800       ; Поправка скорости кости по X
CROW_WHIP_BIAS_X                     equ $3FF       ; Поправка скорости по X при ударе по вороне
LAWYER_PAPER_BIAS_X                  equ $400       ; Поправка скорости листа бумаги по X

; Snot a Problem · начало раунда
WATER_MONSTER_NORMAL_SPEED_X         equ 1          ; Скорость монстра в раундах 1 и 2
WATER_MONSTER_FAST_SPEED_X           equ 2          ; Скорость монстра в раунде 3
SNOT_ROUND1_KNOCKBACK_X              equ $700       ; Базовая отдача в первом раунде
SNOT_ROUND2_KNOCKBACK_X              equ $600       ; Базовая отдача во втором раунде
SNOT_ROUND3_KNOCKBACK_X              equ $580       ; Базовая отдача в третьем раунде
SNOT_INITIAL_ANCHOR_Y                equ $170       ; Начальная опора камеры
BUNGEE_JIM_BAR_X                     equ $98        ; Позиция шкалы Джима по X
BUNGEE_SNOT_BAR_X                    equ $1A8       ; Позиция шкалы босса по X
BUNGEE_BAR_Y                         equ $148       ; Высота обеих шкал
BUNGEE_BAR_INITIAL                   equ $A         ; Начальное показание шкал
SNOT_SPAWN_X                         equ $178       ; Начальная координата босса по X
SNOT_SPAWN_Y                         equ $179       ; Начальная координата босса по Y
SNOT_SPRING_INITIAL_Y                equ $180       ; Базовая высота пружины

; Snot a Problem · движение и столкновения
ROPEJUMP_FALL_THRESHOLD              equ $1000      ; Порог скорости падения Джима
ROPEJUMP_GRAVITY_STEP                equ $78        ; Ускорение падения Джима
BUNGEE_FALL_LIMIT_Y                  equ $C80       ; Порог падения для Джима и босса
ROPEJUMP_LEFT_THRESHOLD              equ $FA00      ; Порог скорости влево
ROPEJUMP_RIGHT_THRESHOLD             equ $600       ; Порог скорости вправо
ROPEJUMP_ACCEL_X                     equ $B4        ; Горизонтальное ускорение
ROPEJUMP_ANIM_BASE                   equ $100       ; База кодов анимации в таблице раскачивания
BUNGEE_LEFT_WALL_X                   equ $B7        ; Координата левой стены
BUNGEE_RIGHT_WALL_X                  equ $1F0       ; Координата правой стены
ROPEJUMP_RIGHT_CLAMP_X               equ $1EF       ; Позиция Джима после контакта справа
ROPEJUMP_REBOUND_RIGHT               equ $800       ; Скорость отскока Джима вправо
ROPEJUMP_REBOUND_LEFT                equ $F800      ; Скорость отскока Джима влево
SNOT_REBOUND_LEFT                    equ $FC00      ; Скорость отскока босса влево
SNOT_REBOUND_RIGHT                   equ $400       ; Скорость отскока босса вправо
SNOT_STATE_NORMAL                    equ 0          ; Запрос основной анимации
SNOT_STATE_TO_HANG                   equ 1          ; Запрос перехода к висению
SNOT_STATE_LEGS_DOWN                 equ 2          ; Запрос позы с опущенными ногами
SNOT_STATE_TO_LEGS_DOWN              equ 3          ; Запрос перехода к позе с опущенными ногами
SNOT_BUMP_COOLDOWN_INIT              equ 8          ; Начальное значение таймера между столкновениями
SNOT_RAGE_HIT_THRESHOLD              equ $C         ; Порог счётчика попаданий для ярости
SNOT_BUMP_JIM_RIGHT                  equ $A00       ; Импульс Джима вправо при столкновении
SNOT_BUMP_JIM_LEFT                   equ $F600      ; Импульс Джима влево при столкновении
SNOT_IMPACT_JIM_LEFT                 equ $F800      ; Импульс Джима влево при ударе без взмаха
SNOT_IMPACT_JIM_RIGHT                equ $800       ; Импульс Джима вправо при ударе без взмаха
SNOT_INITIAL_TARGET_X                equ $180       ; Начальная цель по X
SNOT_TARGET_STEP_X                   equ 1          ; Шаг к цели по X
SNOT_FALL_THRESHOLD                  equ $1000      ; Порог скорости падения побеждённого босса
SNOT_FALL_ACCEL                      equ $C8        ; Ускорение падения побеждённого босса
SNOT_SPRING_OFFSET_UP                equ $FFF0      ; Смещение цели пружины вверх
SNOT_SPRING_OFFSET_DOWN              equ $10        ; Смещение цели пружины вниз
SNOT_SPRING_ACCEL                    equ $C8        ; Ускорение пружины по Y
WATER_MONSTER_JIM_SPEED_Y            equ $F500      ; Скорость Джима по Y при контакте с монстром
WATER_MONSTER_JIM_SPEED_X            equ $FA00      ; Скорость Джима по X при контакте с монстром

; Snot a Problem · частицы
SNOT_SMALL_PART_OFFSET_Y             equ 6          ; Смещение малой частицы вниз
SNOT_PART_OFFSET_LEFT                equ 8          ; Смещение точки вылета влево
SNOT_PART_OFFSET_RIGHT               equ $10        ; Смещение точки вылета вправо
SNOT_PART_BIAS_Y                     equ $200       ; Поправка скорости частицы по Y
SNOT_PART_BASE_X                     equ $400       ; Базовый модуль скорости частицы по X
SNOT_PART_SPEED_X_ADD                equ $400       ; Прибавка к скорости по X
SNOT_PART_SPEED_X_SUB                equ $A00       ; Вычитаемая поправка скорости по X
SNOT_PART_SPEED_Y_SUB                equ $400       ; Вычитаемая поправка скорости по Y
SNOT_PART_SPEED_Y_BASE               equ $800       ; Базовый модуль вертикальной скорости

; Контроллеры
PAD_ID_FIRST_BIT                     equ 8          ; Начальная маска бита при чтении идентификатора
PAD_TH_OUTPUT                        equ $40        ; Маска настройки линии TH на выход
PAD_EXT_INPUTS                       equ 0          ; Настройка линий порта расширения на вход
PAD_SERIAL_OFF                       equ 0          ; Сброс последовательного режима портов
PAD_TH_LOW                           equ 0          ; Низкий уровень TH для чтения A и Start
PAD_TH_HIGH                          equ $40        ; Высокий уровень TH для чтения направлений, B и C
PAD_A_START_SHIFT                    equ 2          ; Сдвиг A и Start в старшие биты
PAD_A_START_MASK                     equ $C0        ; Маска A и Start после сдвига
PAD_DIRECTIONS_BC_MASK               equ $3F        ; Маска направлений, B и C
PAD_DEVICE_ID                        equ $D         ; Идентификатор проверяемого контроллера
PAD_STATE_INVERT_MASK                equ $FF        ; Инверсия байта кнопок
PAD_UP_DOWN_MASK                     equ 3          ; Проверка одновременного нажатия вверх и вниз
PAD_CLEAR_UP_DOWN_MASK               equ $FC        ; Сброс вертикальных направлений
PAD_LEFT_RIGHT_MASK                  equ $C         ; Проверка одновременного нажатия влево и вправо
PAD_CLEAR_LEFT_RIGHT_MASK            equ $F3        ; Сброс горизонтальных направлений

; Меню читов
CHEAT_CURSOR_X                       equ $15        ; Столбец курсора
CHEAT_CURSOR_BASE_Y                  equ $14        ; Строка начала списка
CHEAT_TEXT_X                         equ 0          ; Начальный столбец текста меню
CHEAT_TEXT_Y                         equ 3          ; Начальная строка текста меню
CHEAT_ITEM_LEVEL                     equ 1          ; Пункт выбора уровня и начальная позиция курсора
CHEAT_ITEM_MODE                      equ 0          ; Пункт включения читов
CHEAT_ITEM_FREEZE                    equ 2          ; Пункт заморозки
CHEAT_ITEM_MAP                       equ 3          ; Пункт обзора карты
CHEAT_STATS_X                        equ $1A        ; Общий столбец числовых полей
CHEAT_REGION_X                       equ 4          ; Столбец надписи PAL или NTSC
CHEAT_REGION_Y                       equ 1          ; Строка надписи PAL или NTSC
VIDEO_PAL_HZ                         equ $32        ; Частота PAL для выбора надписи
CHEAT_VALUE_X                        equ $18        ; Столбец значений настроек
CHEAT_MODE_Y                         equ $15        ; Строка состояния читов
CHEAT_LEVEL_Y                        equ $16        ; Строка названия уровня
CHEAT_FREEZE_Y                       equ $17        ; Строка состояния заморозки
CHEAT_MAP_Y                          equ $18        ; Строка режима карты
CHEAT_LEVEL_NAME_BYTES               equ $11        ; Размер записи названия уровня
CHEAT_LEVEL_OFFSET_MASK              equ $FFF       ; Маска смещения в таблице названий
CHEAT_BLINK_COLOR_1                  equ $A0        ; Первый цвет мигания
CHEAT_BLINK_COLOR_2                  equ $C0        ; Второй цвет мигания
CHEAT_BLINK_PHASE_MASK               equ $20        ; Бит счётчика кадров для смены цвета
CHEAT_LEVEL_COUNT                    equ $1D        ; Число вариантов при циклическом выборе уровня
CHEAT_LEVEL_LAST                     equ $1C        ; Последний индекс при переходе назад от нуля
LEVEL_ORDER_END                      equ $FF        ; Маркер конца таблицы порядка уровней
CHEAT_SPLASH_WAIT_FRAMES             equ $B4        ; Аргумент ожидания заставки читов

; Andy Asteroids · трасса и карта
ANDY_SEGMENT_LENGTH                  equ $80        ; Длина сегмента в единицах продвижения
ANDY_CMD_JUMP                        equ 1          ; Переход по адресу трассы
ANDY_CMD_CALL                        equ 2          ; Вызов участка трассы
ANDY_CMD_RETURN                      equ 3          ; Возврат из участка трассы
ANDY_CMD_PALETTE                     equ 6          ; Выбор палитры тоннеля
ANDY_CMD_FINISH                      equ 8          ; Завершение гонки
ANDY_CMD_RIVAL_EXIT                  equ 9          ; Уход соперника
ANDY_CMD_PLANET                      equ $A         ; Создание планеты
ANDY_STACK_ENTRY_BYTES               equ 4          ; Размер адреса в стеке трассы
ANDY_CMD_LIMIT                       equ $10        ; Верхняя исключённая граница кодов команд
ANDY_TRACK_PAIR_BYTES                equ 4          ; Длина команды с аргументом в байтах
ANDY_TRACK_WORD_BYTES                equ 2          ; Размер одного слова трассы в байтах
ANDY_PLANET_X                        equ $10        ; Начальная координата планеты по X
ANDY_PLANET_Y                        equ $230       ; Начальная координата планеты по Y
ANDY_MAP_COLUMN_BIAS                 equ 8          ; Поправка номера столбца при расчёте угла
ANDY_MAP_ASTEROID                    equ $41        ; Символ A для астероида
ANDY_MAP_BUBBLE                      equ $4F        ; Символ O для пузыря
ANDY_MAP_PATH                        equ $50        ; Символ P для пути Psy-Crow
ANDY_MAP_SPEED                       equ $54        ; Символ T для ускорения
ANDY_MAP_SUPER                       equ $53        ; Символ S для суперпузыря
ANDY_MAP_COLUMNS                     equ $11        ; Число столбцов строки карты

; Andy Asteroids · палитра
ANDY_PALETTE_LONGS_DBF               equ 7          ; Счётчик DBF для копирования восьми длинных слов
ANDY_PAL_SPEED_THRESHOLD             equ 4          ; Порог коррекции скорости смены цветов
ANDY_PAL_PHASE_LIMIT                 equ $F0        ; Порог сброса фазы палитры
ANDY_PAL_PHASE_SHIFT                 equ 3          ; Перевод фазы в смещение цвета
ANDY_PAL_ALIGN_MASK                  equ $FFFE      ; Выравнивание смещения цвета до слова
ANDY_PAL_CYCLE_BYTES                 equ $1E        ; Длина циклической части палитры в байтах

; Столкновения и дистанции
OBJ_COLLISION_ID_SPLIT               equ $7A        ; Граница групп идентификаторов в обработчиках столкновений
ANDY_HITBOX_ANGLE_RADIUS             equ $280       ; Половина углового диапазона столкновения
ANDY_HITBOX_ANGLE_WIDTH              equ $500       ; Полный угловой диапазон столкновения
ANDY_HITBOX_DIST_RADIUS              equ $1C        ; Половина диапазона по дистанции
ANDY_HITBOX_DIST_WIDTH               equ $38        ; Полный диапазон по дистанции
ANDY_COLLISION_SLOTS_DBF             equ $18        ; Счётчик DBF для проверки 25 слотов от obj_02
ANDY_RIVAL_DIST_MARGIN               equ $58        ; Допуск по дистанции между гонщиками
ANDY_DODGE_ANGLE_DELTA               equ $1000      ; Изменение целевого угла Psy-Crow при столкновении

; Andy Asteroids · старт, финиш и шкала
ANDY_JIM_RACE_DIST                   equ $5C0       ; Стартовая дистанция Джима и порог сравнения на финише
ANDY_JIM_START_ANGLE                 equ $4000      ; Стартовый угол Джима
ANDY_RIVAL_START_DIST                equ $700       ; Стартовая дистанция соперника
ANDY_RIVAL_START_ANGLE               equ $3000      ; Начальный угол соперника и его пути
ANDY_WIN_TARGET_ANGLE                equ $5000      ; Целевой угол при победе
ANDY_LOSS_TARGET_ANGLE               equ $4000      ; Целевой угол при поражении
ANDY_FINISH_ANGLE_STEP               equ $60        ; Шаг поворота на финише
ANDY_LOSS_DIST_STEP                  equ $C         ; Шаг уменьшения дистанции при поражении
ANDY_FINISH_VP_STEP                  equ 1          ; Шаг перемещения точки схода
ANDY_PROGRESS_DIST_BIAS              equ $400       ; Поправка дистанции соперника на шкале
ANDY_PROGRESS_SEG_SHIFT              equ 7          ; Перевод дистанции в число сегментов
ANDY_PROGRESS_SIGN_MASK              equ $FE00      ; Восстановление знака после логического сдвига
ANDY_PROGRESS_HEIGHT                 equ $A0        ; Высота шкалы прогресса обоих гонщиков

; Andy Asteroids · объекты и эффекты
OBJ_ID_ANDY_ASTEROID                 equ 1          ; Астероид в тоннеле
OBJ_ID_ANDY_SPEED_BUBBLE             equ $12        ; Пузырь ускорения
OBJ_ID_ANDY_PSYCROW                  equ $F         ; Psy-Crow в гонке
ANDY_ASTEROID_HIT_MIN_DIST           equ $100       ; Минимальная дистанция реакции соперника на астероид
ASTEROID_SHARDS_DBF                  equ 2          ; Счётчик DBF для трёх попыток создать осколок
ASTEROID_SHARD_SPEED_MASK            equ $1FF       ; Маска разброса скорости осколка
ASTEROID_SHARD_SPEED_BASE            equ $101       ; Минимальный модуль скорости осколка
ANDY_BUBBLE_SOUND_MASK               equ 3          ; Маска выбора одного из четырёх звуков
ANDY_RESULT_WAIT_DBF                 equ $258       ; Начальный счётчик DBF показа результата

; Andy Asteroids · проекция и анимация
TUNNEL_TRIG_SHIFT                    equ 5          ; Сдвиг угла для таблиц синуса и косинуса
TUNNEL_PROJECTION_SHIFT              equ 8          ; Сдвиг произведения перед прибавлением координат точки схода
TUNNEL_ANIM_DIST_SHIFT               equ 5          ; Сдвиг дистанции для выбора масштаба анимации
TUNNEL_ANIM_PTR_SHIFT                equ 2          ; Перевод индекса анимации в смещение указателя
ANDY_ROCKET_ANGLE_SHIFT              equ 8          ; Сдвиг угла ракеты для выбора анимации
ANDY_ROCKET_ANGLE_MASK               equ $7C        ; Маска группы кадров по углу ракеты
ANDY_ROCKET_FRAME_SHIFT              equ 2          ; Сдвиг счётчика кадров для анимации Джима
ANDY_ROCKET_FRAME_MASK               equ 3          ; Номер кадра внутри группы
ANDY_ROCKET_FACING_MASK              equ $4000      ; Бит угла для выбора направления Джима
ANDY_FLAME_FRAME_RESET               equ 5          ; Начало обратного отсчёта анимации пламени
ANDY_FLAME_FRAME_SHIFT               equ 1          ; Деление счётчика пламени на два для выбора кадра

; Andy Asteroids · траектория Psy-Crow
ANDY_PATH_INIT_DBF                   equ $3F        ; Счётчик DBF заполнения 64 углов пути
ANDY_PATH_ENTRY_BYTES                equ 2          ; Размер угла в буфере пути
ANDY_PATH_WRAP_MASK                  equ $7F        ; Маска замыкания смещения в буфере пути
ANDY_PATH_DIST_SHIFT                 equ 6          ; Сдвиг дистанции для адресации пути
ANDY_PATH_WORD_MASK                  equ $7E        ; Маска чётного смещения при чтении угла
ANDY_BUBBLE_DIST_STEP                equ 4          ; Поправка дистанции после удара суперпузырём
ANDY_BUBBLE_TURN_POS                 equ $100       ; Положительный шаг поворота после удара
ANDY_BUBBLE_TURN_NEG                 equ $FF00      ; Отрицательный шаг поворота после удара
ANDY_BUBBLE_ANGLE_MASK               equ $7FFF      ; Маска угла после удара
ANDY_DODGE_DIST_GAP                  equ $100       ; Поправка дистанции Джима при уклонении соперника
ANDY_BOB_START_DIST                  equ $200       ; Порог включения вертикального колебания
ANDY_BOB_MID_DIST                    equ $300       ; Порог средней группы колебаний
ANDY_BOB_LAST_DIST                   equ $400       ; Порог последней группы колебаний
ANDY_BOB_FIRST_OFFSET                equ $80        ; Смещение первой по дистанции группы колебаний
ANDY_BOB_MID_OFFSET                  equ $40        ; Смещение средней группы колебаний
ANDY_FRONT_ANGLE_BIAS                equ $800       ; Поправка угла для показа соперника спереди
ANDY_FRONT_ANGLE_WIDTH               equ $1000      ; Ширина углового интервала показа спереди
ANDY_TURN_INDEX_SHIFT                equ 7          ; Сдвиг угловой ошибки для таблицы поворота
ANDY_TURN_INDEX_MASK                 equ $FE        ; Маска чётного смещения в таблице поворота
ANDY_TURN_OFFSET_LIMIT               equ $21        ; Верхняя исключённая граница смещения
ANDY_TURN_OFFSET_MAX                 equ $20        ; Максимальное смещение в таблице поворота
ANDY_TURN_STEP_SHIFT                 equ 4          ; Масштабирование шага из таблицы поворота
ANDY_CRUISE_SPEED_STEP               equ 1          ; Шаг приближения к крейсерской скорости
ANDY_RIVAL_GAP_BIAS                  equ $100       ; Смещение разности дистанций и порог равенства
ANDY_RIVAL_GAP_WIDTH                 equ $200       ; Ширина диапазона поправки дистанции
ANDY_RIVAL_GAP_STEP                  equ 2          ; Вычитаемая поправка внутри диапазона
ANDY_RIVAL_DIST_MAX                  equ $A00       ; Верхняя граница дистанции Psy-Crow
ANDY_RIVAL_DIST_MIN                  equ $A800      ; Нижняя граница дистанции Psy-Crow в знаковом слове

; Флаги объектов
OBJ_FLAG_BIT_INTERACTION             equ 4          ; Бит флагов объекта, проверяемый при взаимодействии с Джимом

; For Pete’s Sake · объекты и маркеры
OBJ_ID_PETE_BALANCE_MARKER           equ $80        ; Маркер балансирующей платформы
OBJ_ID_PETE_SPRING_MARKER            equ $7F        ; Маркер пружинной платформы
OBJ_ID_PETE_HOOK                     equ $81        ; Крюк для переноса Пита
OBJ_ID_PETE_PLANT_MARKER             equ $83        ; Маркер растения
OBJ_ID_PETE_BALANCE                  equ $59        ; Балансирующая платформа
OBJ_ID_PETE_SPRING_ALT               equ $58        ; Второй вариант пружинной платформы
OBJ_ID_PETE_SPRING                   equ $57        ; Основная пружинная платформа
OBJ_ID_PETE_DEAD_PLANT               equ $99        ; Идентификатор мёртвого растения
PETE_PLATFORM_OFFSET_RIGHT           equ 48         ; Смещение платформы вправо от точки создания
PETE_PLATFORM_OFFSET_LEFT            equ -48        ; Смещение платформы влево от точки создания
PETE_PLATFORM_SCAN_DBF               equ 3          ; Счётчик DBF для поиска по четырём слотам
PETE_PLATFORM_CONTACT_COUNT          equ 4          ; Начальное значение счётчика контакта в поле здоровья платформы
PETE_HOOK_OFFSET_X                   equ $10        ; Смещение крюка по X
PETE_HOOK_OFFSET_Y                   equ $40        ; Смещение крюка по Y
PETE_HOOK_HANG_Y                     equ $2C        ; Расстояние от крюка до Пита
PETE_DOOR_OFFSET_X                   equ 8          ; Поправка X при создании двери
PETE_DOOR_OFFSET_Y                   equ 2          ; Поправка Y при создании двери
PETE_PLANT_IDLE                      equ 0          ; Состояние растения после сброса
PETE_PLANT_READY                     equ 1          ; Состояние, допускающее атаку Джима и удар хлыстом
PETE_PLANT_ATTACK_JIM                equ 2          ; Атака растения на Джима
PETE_PLANT_SWALLOW                   equ 3          ; Захват Пита растением
PETE_UFO_HEIGHT_ABOVE_JIM            equ $28        ; Высота НЛО и сигнала над Джимом
PETE_UFO_HIT_SPEED_Y                 equ $FC00      ; Вертикальная скорость НЛО после удара
PETE_MACHINE_PUSH_X                  equ $FE00      ; Импульс Джима при столкновении с машиной

; For Pete’s Sake · платформы и отскок
BALANCE_TILT_MIN                     equ 1          ; Первый индекс наклона и база нумерации
BALANCE_TILT_MAX                     equ 9          ; Последний индекс наклона
BALANCE_ROW_SHIFT                    equ 5          ; Сдвиг индекса для строки из 32 высот
BALANCE_LEFT_EDGE_X                  equ $FFBE      ; Левый край относительно центра платформы
BALANCE_WIDTH                        equ $80        ; Ширина области проверки по X
BALANCE_SAMPLE_SHIFT                 equ 2          ; Выбор одной высоты на четыре пикселя
BALANCE_HEIGHT_BIAS                  equ $80        ; Вычитаемая поправка к высоте из таблицы
BALANCE_JIM_Y_BIAS                   equ $14        ; Смещение разности высот при посадке Джима
BALANCE_JIM_Y_RANGE                  equ $28        ; Ширина диапазона посадки Джима
SPRING_JIM_Y_BIAS                    equ $A         ; Поправка к разности высот на пружине
SPRING_JIM_Y_RANGE                   equ $32        ; Диапазон посадки Джима на пружину
PETE_LAND_Y_MAX                      equ $14        ; Верхний порог разности высот при посадке Пита
PETE_LAND_Y_MIN                      equ $FFEC      ; Нижний порог разности высот при посадке Пита
PETE_LAND_ALIGN_STEP                 equ 1          ; Шаг выравнивания Пита по поверхности
BALANCE_LAUNCH_OUTER_X               equ $30        ; Порог максимального броска по расстоянию от центра
BALANCE_LAUNCH_MIDDLE_X              equ $20        ; Порог сильного броска
BALANCE_LAUNCH_INNER_X               equ $F         ; Порог среднего броска
BALANCE_LAUNCH_RIGHT_MAX             equ $800F300   ; Бросок вправо от края, X = +$800, Y = -$D00
BALANCE_LAUNCH_RIGHT_HIGH            equ $700F500   ; Сильный бросок вправо, X = +$700, Y = -$B00
BALANCE_LAUNCH_RIGHT_MID             equ $500F700   ; Средний бросок вправо, X = +$500, Y = -$900
BALANCE_LAUNCH_RIGHT_LOW             equ $300FA00   ; Слабый бросок вправо, X = +$300, Y = -$600
BALANCE_LAUNCH_LEFT_MAX              equ $F800F300  ; Бросок влево от края, X = -$800, Y = -$D00
BALANCE_LAUNCH_LEFT_HIGH             equ $F900F500  ; Сильный бросок влево, X = -$700, Y = -$B00
BALANCE_LAUNCH_LEFT_MID              equ $FB00F700  ; Средний бросок влево, X = -$500, Y = -$900
BALANCE_LAUNCH_LEFT_LOW              equ $FD00FA00  ; Слабый бросок влево, X = -$300, Y = -$600

; For Pete’s Sake · камера и движение Пита
PETE_CAMERA_START_X                  equ $6A        ; Начальная опора камеры по X
PETE_VSCROLL_DBF                     equ $13        ; Счётчик DBF для 20 пар значений прокрутки
PETE_VSCROLL_A_START                 equ $14        ; Первое значение прокрутки плоскости A
PETE_VSCROLL_B_START                 equ $1A        ; Первое значение прокрутки плоскости B
PETE_DEFAULT_RETURN_X                equ $A0        ; Исходная позиция возврата Пита
PETE_SPAWN_Y                         equ $1B0       ; Начальная высота Пита
PETE_HOME_A_MIN_X                    equ $4A98      ; Начало первой зоны финиша
PETE_HOME_A_END_X                    equ $4AA0      ; Правая исключённая граница первой зоны
PETE_HOME_A_X                        equ $4A9C      ; Позиция Пита у первого окна
PETE_HOME_B_MIN_X                    equ $3C25      ; Начало второй зоны финиша
PETE_HOME_B_END_X                    equ $3C2D      ; Правая исключённая граница второй зоны
PETE_HOME_B_X                        equ $3C29      ; Позиция Пита у второго окна
PETE_HOME_Y                          equ $1BF       ; Высота обоих окон
PETE_CHASE_ANCHOR_X                  equ $C0        ; Опора камеры во время погони
PETE_CAMERA_GAP_MAX                  equ $80        ; Максимальная поправка за расстояние до Джима
PETE_CAMERA_BASE_X                   equ $30        ; Базовая координата опоры камеры
PETE_MIN_X                           equ $30        ; Минимальная координата Пита по X
PETE_MIN_Y                           equ $40        ; Минимальная координата Пита по Y
PETE_MONSTER_LIFT_Y                  equ $198       ; Порог подъёма монстра
PETE_MONSTER_LIFT_STEP               equ 2          ; Шаг подъёма монстра
PETE_CARRY_FAST_Y                    equ $132       ; Порог ускоренного подъёма при переносе Джима
PETE_CARRY_TARGET_Y                  equ $130       ; Целевая высота при переносе Джима
PETE_CARRY_FINE_STEP                 equ 1          ; Малый шаг коррекции высоты
PETE_CARRY_FAST_STEP                 equ 3          ; Ускоренный шаг подъёма
PETE_RETURN_INDEX_MAX                equ $64        ; Ограничение расстояния для таблицы шагов возврата
PETE_CHECKPOINT_ACTIVITY             equ $7B        ; Код активности для сохранения точки возврата
PETE_CHECKPOINT_SCREEN_X             equ $A0        ; Положение Джима по X при сохранении точки возврата

; For Pete’s Sake · камнепад
ROCK_SHOWER_DECAY                    equ 4          ; Спад интенсивности после отключения
ROCK_SHOWER_RISE                     equ 1          ; Рост интенсивности при активном камнепаде
ROCK_SHOWER_SPAWN_MIN                equ $1E        ; Порог создания камня
ROCK_SHOWER_MEDIUM_MIN               equ $3C        ; Порог среднего камня
ROCK_SHOWER_LARGE_MIN                equ $5A        ; Порог большого камня
ROCK_SHOWER_STOP                     equ $B4        ; Порог выключения камнепада
ROCK_SHOWER_OFFSET_Y                 equ $100       ; Положение по Y относительно камеры
ROCK_SHOWER_X_MASK                   equ $FF        ; Маска случайного разброса по X
ROCK_SHOWER_OFFSET_X                 equ $80        ; Базовое смещение от камеры по X

; For Pete’s Sake · превращение
PETE_TRANSFORM_FALL_Y                equ $210       ; Порог превращения Пита при падении
PETE_TRANSFORM_SPEED_Y               equ $F700      ; Начальная скорость вверх при превращении

; Level 5 · создание босса и рычага
CHICKEN_LEVER_X                      equ $1052      ; Координата X рычага и вспышки
CHICKEN_LEVER_Y                      equ $3F0       ; Координата Y рычага и вспышки
CHICKEN_BOSS_START_X                 equ $10B9      ; Начальная координата X наземного босса
CHICKEN_BOSS_START_Y                 equ $46F       ; Начальная координата Y наземного босса
CHICKEN_LEVER_DELAY                  equ $12        ; Задержка повторного срабатывания рычага
OBJ_ID_GUN                           equ $53        ; Идентификатор пистолета для поиска в пуле
CHICKEN_LEVER_DROP_X                 equ $1038      ; Позиция выдачи пистолета или яйца по X
CHICKEN_LEVER_DROP_Y                 equ $3E0       ; Позиция выдачи пистолета или яйца по Y
CHICKEN_FLY_START_X                  equ $110       ; Начальная координата X летающего босса
CHICKEN_FLY_START_Y                  equ $110       ; Начальная координата Y летающего босса
OBJ_ID_CHICKEN_FLY                   equ $27        ; Идентификатор летающей курицы

; Level 5 · составной спрайт и анимация
CHICKEN_PART_INIT_BIAS               equ $80        ; Поправка к обеим координатам при создании частей
CHICKEN_POSE_X_BIAS                  equ $80        ; Поправка X при обновлении позы
CHICKEN_POSE_Y_BIAS                  equ $70        ; Поправка Y при обновлении позы
CHICKEN_PART_BIT_FLIP_X              equ 0          ; Бит горизонтального отражения части в данных позы
CHICKEN_PART_BIT_FLIP_Y              equ 1          ; Бит вертикального отражения части в данных позы
CHICKEN_ANIM_START                   equ 0          ; Начальная анимация наземного босса
CHICKEN_ANIM_FLY                     equ $A         ; Начальная анимация полёта с проверкой направления
CHICKEN_ANIM_GROUND_TRACK            equ 1          ; Наземная анимация с проверкой положения Джима
CHICKEN_ANIM_GROUND_TURN             equ 8          ; Смена направления на земле
CHICKEN_ANIM_FLY_TURN                equ $C         ; Смена направления в полёте
CHICKEN_ANIM_HIT_AIR                 equ $13        ; Реакция на попадание без контакта с землёй
CHICKEN_ANIM_HIT_GROUND              equ $11        ; Реакция на попадание на земле
CHICKEN_ANIM_FLY_HIT                 equ $12        ; Попадание по летающему боссу
EGG_DIR_BIT_RIGHT                    equ 0          ; Бит движения яйца вправо
EGG_DIR_BIT_LEFT                     equ 1          ; Бит движения яйца влево
EGG_DIR_BIT_DOWN                     equ 3          ; Бит движения яйца вниз
EGG_DIR_BIT_UP                       equ 2          ; Бит движения яйца вверх

; Level 5 · границы арены и прокрутка
CHICKEN_ARENA_MIN_X                  equ $94        ; Левая граница для Джима и босса
CHICKEN_ARENA_END_X                  equ $27B       ; Первый X за правой границей
CHICKEN_ARENA_MAX_X                  equ $27A       ; Крайняя допустимая координата X
CHICKEN_WALL_BLAST_OFFSET            equ $1E        ; Смещение взрыва по X у стены
CHICKEN_JIM_MOVE_STEP                equ 4          ; Шаг перемещения Джима по обеим осям
CHICKEN_WALL_PUSH_RIGHT              equ $600       ; Импульс Джима от левой стены
CHICKEN_WALL_PUSH_LEFT               equ $FA00      ; Импульс Джима от правой стены
CHICKEN_JIM_MIN_Y                    equ $120       ; Верхний порог перемещения Джима
CHICKEN_JIM_MAX_Y                    equ $1C0       ; Нижний порог перемещения Джима
CHICKEN_FALL_STEP_Y                  equ $E         ; Вертикальный сдвиг объектов за обновление
CHICKEN_WRAP_FIXED_LIMIT             equ $2BF       ; Порог переноса к фиксированной высоте
CHICKEN_WRAP_BASE_Y                  equ $40        ; Базовая высота камеры после переноса
CHICKEN_WRAP_SHORT_LIMIT             equ $6CF       ; Порог обычного цикла падения
CHICKEN_WRAP_LONG_LIMIT              equ $8AF       ; Порог длинного цикла падения
CHICKEN_WRAP_RANDOM_RANGE            equ $2D0       ; Аргумент случайного выбора высоты после переноса
CHICKEN_BUMP_SCALE_X                 equ $28        ; Множитель горизонтального импульса при столкновении
CHICKEN_BUMP_SCALE_Y                 equ $1E        ; Множитель вертикального импульса при столкновении

; Урон Джиму и отбрасывание
PETE_METEOR_DAMAGE                   equ 5          ; Урон от метеорита
WHEEL_CONTACT_DAMAGE                 equ $D         ; Урон от колеса
CHICKEN_FLY_CONTACT_DAMAGE           equ 5          ; Урон от летающего босса
LARVA_CONTACT_DAMAGE                 equ 5          ; Урон от личинки
CROW_CONTACT_DAMAGE                  equ 4          ; Урон от вороны
PSYCROW_CONTACT_DAMAGE               equ 5          ; Урон от Psy-Crow
STALACTITE_DAMAGE                    equ $14        ; Урон от сталактита

; Джим и объекты для езды
RIDE_ID_HAMSTER                      equ $72        ; Хомяк в режиме езды
OBJ_ID_HAMSTER_INITIAL               equ $9A        ; Начальный идентификатор хомяка
HAMSTER_OFFSET_RIGHT                 equ 48         ; Смещение точки появления вправо
HAMSTER_OFFSET_LEFT                  equ -48        ; Смещение точки появления влево
RIDE_ID_ZIPLINE_STRAIGHT             equ $5F        ; Ролик на прямом участке троса
JIM_FACING_LEFT                      equ $FF        ; Значение флага поворота Джима влево
JIM_FACING_RIGHT                     equ 0          ; Значение флага при повороте Джима вправо

; New Junk City · трос
ZIPLINE_LEFT_DOWN_OFFSET_Y           equ $20        ; Смещение ролика на спуске влево
ZIPLINE_RIGHT_DOWN_OFFSET_Y          equ $1C        ; Смещение ролика на спуске вправо
ZIPLINE_STRAIGHT_OFFSET_Y            equ $23        ; Смещение ролика на прямом участке
ZIPLINE_ATTACH_Y                     equ $15        ; Положение Джима относительно ролика по Y
ZIPLINE_ATTACH_RANGE_Y               equ $18        ; Верхняя граница зазора для захвата троса
ZIPLINE_SHOT_ANGLE_BIAS              equ 2          ; Поправка к углу выстрела перед сдвигом
ZIPLINE_SHOT_ANGLE_SHIFT             equ 2          ; Сдвиг угла для поиска скорости
ZIPLINE_SPEED_INDEX_MASK             equ $FE        ; Маска чётного смещения в таблице скоростей
ZIPLINE_ANIM_INDEX_MASK              equ $1C        ; Маска координаты X для выбора анимации
ZIPLINE_FALL_ACTIVITY                equ $25        ; Код активности для падения ролика
ZIPLINE_FALL_FLAGS                   equ $60        ; Флаги ролика при падении

; Down the Tubes · подлодка
OBJ_ID_SUB_TURBINE_LEFT              equ $96        ; Левая турбина подлодки
OBJ_ID_SUB_TURBINE_RIGHT             equ $97        ; Правая турбина подлодки
SUB_JIM_COLLIDER_Y                   equ 8          ; Поправка к Y коллайдера Джима в подлодке
SUB_TURBINE_ANGLE_STEP               equ 1          ; Шаг вращения турбин
SUB_MOTION_FRACTION_BITS             equ 8          ; Сдвиг при пересчёте скорости по обеим осям

; Down the Tubes · воздух
SUB_AIR_TENS_X                       equ $1D7       ; Координата десятков запаса воздуха
SUB_AIR_UNITS_X                      equ $1FA       ; Координата единиц запаса воздуха
SUB_AIR_DIGITS_Y                     equ $D3        ; Высота обеих цифр запаса воздуха
SUB_AIR_BLINK_BELOW_SEC              equ $14        ; Порог мигания при остатке менее 20 секунд
SUB_AIR_TENS_HIDE_PHASE              equ 8          ; Начало скрытия десятков в цикле из 16 кадров
SUB_AIR_UNITS_HIDE_PHASE             equ $A         ; Начало скрытия единиц в цикле из 16 кадров
OBJ_ID_AIR_REFILLER                  equ $82        ; Станция пополнения воздуха
SUB_REFILL_MAX_X                     equ $5A        ; Правый край зоны стыковки относительно станции
SUB_REFILL_MAX_Y                     equ $1A        ; Нижний край зоны стыковки относительно станции
SUB_REFILL_ZONE_SIZE                 equ 8          ; Размер зоны стыковки по каждой оси
SUB_REFILL_CENTER_OFFSET             equ 4          ; Смещение к центру зоны стыковки
SUB_REFILL_SECONDS_STEP              equ 1          ; Секунды воздуха за одно пополнение
SUB_REFILL_BLAST_OFFSET_X            equ $10        ; Сдвиг второго взрыва влево
SUB_REFILL_EXIT_SPEED_X              equ $100       ; Скорость подлодки по X после взрыва

; Down the Tubes · воздушный прыжок и объекты уровня
MAP_BLOCK_CENTER_X                   equ 8          ; Центр блока по X после выравнивания координаты Джима
AIR_JUMP_LIFT_STEP                   equ 2          ; Сдвиг коллайдера вверх при воздушном прыжке
AIR_JUMP_SPEED_Y                     equ $FC00      ; Скорость воздушного прыжка
FISH_BOSS_CONTACT_SPEED_Y            equ $F600      ; Скорость аквариума по Y при столкновении
FISH_BOSS_CONTACT_SPEED_X            equ $200       ; Скорость аквариума по X при столкновении
AQUARIUM_COLUMN_OFFSET_Y             equ $2C        ; Смещение колонны аквариума по Y
OBJ_ID_SEA_GATE_ALT                  equ $3B        ; Второй вариант подводных ворот
OBJ_ID_GATE_HANDLER_ALT              equ $3D        ; Второй вариант механизма открытия

; Сообщения Funchar
FUNCHAR_TEXT_OPTIONS                 equ $22        ; Сообщение в меню настроек
FUNCHAR_TEXT_BUCKET_END              equ $23        ; Сообщение после боя с ведром
FUNCHAR_TEXT_BUCKET_WARNING          equ $24        ; Предупреждение перед боем с ведром
FUNCHAR_TEXT_FRIDGE                  equ $25        ; Сообщение при падении холодильника
FUNCHAR_TEXT_EVILCAT                 equ $27        ; Сообщение в сцене Evil the Cat
FUNCHAR_TEXT_PSYCROW                 equ $28        ; Сообщение в сцене Psy-Crow

; New Junk City · босс с ведром
BUCKET_START_X                       equ $12B0      ; Начальная координата босса по X
BUCKET_START_Y                       equ $100       ; Начальная координата босса по Y
BUCKET_PART_INIT_BIAS                equ $80        ; Поправка к обеим координатам частей при создании
BUCKET_POSE_X_BIAS                   equ $80        ; Поправка по X при обновлении позы
BUCKET_POSE_Y_BIAS                   equ $70        ; Поправка по Y при обновлении позы
BUCKET_PART_BIT_FLIP_X               equ 0          ; Бит горизонтального отражения в данных позы
BUCKET_PART_BIT_FLIP_Y               equ 1          ; Бит вертикального отражения в данных позы
BUCKET_ACTIVITY_UNFLIP               equ $83        ; Код активности для сброса отражения
BUCKET_ACTIVITY_FLIP                 equ $84        ; Код активности для включения отражения
OBJ_ID_BUCKET_PART                   equ $8D        ; Идентификатор части босса при поиске
BUCKET_BLAST_OFFSET                  equ $18        ; Смещение взрывов от центра части по обеим осям
BUCKET_CONTACT_PUSH_Y                equ $F800      ; Вертикальный импульс Джима при столкновении
BUCKET_CONTACT_PUSH_RIGHT            equ $800       ; Горизонтальный импульс Джима вправо
BUCKET_CONTACT_PUSH_LEFT             equ $F800      ; Горизонтальный импульс Джима влево
BUCKET_WHIP_SPEED_Y                  equ $FC00      ; Скорость босса по Y после удара хлыстом
SAXOPHONE_X_MASK                     equ $1F        ; Маска случайного смещения от Джима
SAXOPHONE_X_BIAS                     equ $10        ; Поправка к разбросу по X
SAXOPHONE_SPAWN_Y                    equ $100       ; Смещение по Y относительно камеры

; New Junk City · шины и пружина
TIRE_SOFT_BOUNCE_Y                   equ $FF00      ; Слабый отскок Джима вверх
TIRE_BOUNCE_Y                        equ $FB00      ; Основной отскок Джима вверх
TIRE_DOWN_PUSH_Y                     equ $500       ; Импульс Джима вниз
TIRE_JUMP_HOLD                       equ 4          ; Таймер удержания прыжка после отскока
SPRING_SPAWN_OFFSET_X                equ 8          ; Смещение пружины по X
SPRING_SPAWN_OFFSET_Y                equ $E         ; Смещение пружины по Y
OBJ_ID_JUMP_SPRING                   equ $7C        ; Идентификатор пружины
NJC_SPRING_MIN_X                     equ $157D      ; Начало области срабатывания по X
NJC_SPRING_MIN_Y                     equ $338       ; Верхний край области срабатывания
NJC_SPRING_END_Y                     equ $360       ; Первый Y за нижним краем области
NJC_SPRING_SPEED_Y                   equ $F600      ; Скорость Джима при запуске пружиной

; New Junk City · Чак и ящики
CHUCK_START_X                        equ $15F8      ; Начальная координата Чака по X
CHUCK_START_Y                        equ $29C       ; Начальная координата Чака по Y
MAGNET_START_Y                       equ $279       ; Начальная высота магнита
CHUCK_BIT_DISABLE_REACTIONS          equ 5          ; Бит запрета реакции на выстрел и хлыст
CHUCK_PRACTICE_HP_BIAS               equ 1          ; Поправка к проверке здоровья в Practice
CHUCK_BOX_HP_THRESHOLD               equ 3          ; Значение для проверки здоровья при попадании ящика
BOX_WHIP_IMPULSE_X                   equ $400       ; Изменение скорости ящика по X от хлыста
OBJ_ID_LAUNCHED_BOX                  equ $7E        ; Ящик после запуска пружиной
BOX_SPRING_SPEED_Y                   equ $F000      ; Скорость ящика после запуска пружиной
OBJ_SLOT_COPY_WORDS_DBF              equ $2A        ; Счётчик DBF копирования 43 слов слота объекта

; New Junk City · мусор и летающие шины
NJC_GARBAGE_ZONE_MIN_X               equ $8A0       ; Начало зоны появления мусора по X Джима
NJC_GARBAGE_ZONE_END_X               equ $ADB       ; Первый X Джима за пределами зоны
NJC_GARBAGE_FLIP_BIT                 equ 7          ; Бит случайного числа для отражения мусора
NJC_GARBAGE_X_MASK                   equ $78        ; Маска случайного смещения по X
NJC_GARBAGE_X_LIMIT                  equ $58        ; Порог повторного выбора смещения по X
NJC_GARBAGE_BASE_X                   equ $9AC       ; Базовая координата мусора по X
NJC_GARBAGE_SPAWN_Y                  equ $1FA       ; Высота появления мусора
NJC_GARBAGE_ANIM_MASK                equ $1C        ; Маска смещения в таблице анимаций
GARBAGE_JIM_PUSH_UP                  equ $FD00      ; Скорость Джима вверх при контакте с мусором
GARBAGE_JIM_PUSH_DOWN                equ $900       ; Скорость Джима вниз при контакте с мусором
GARBAGE_WHIP_SPEED_X                 equ $600       ; Модуль скорости предмета по X после удара хлыстом
GARBAGE_WHIP_SPEED_Y                 equ $F800      ; Скорость предмета по Y после удара хлыстом
TIRE_SPAWN_RANDOM_BIT                equ 0          ; Бит случайного числа для появления шины
TIRE_DIRECTION_RANDOM_BIT            equ 1          ; Бит выбора направления полёта шины

; New Junk City · вороны и собака
OBJ_ID_DRAGGING_CROW                 equ 5          ; Идентификатор вороны, уносящей Джима
CROW_DIVE_HEIGHT                     equ $32        ; Высота над Джимом для проверки пикирования
CROW_DIVE_CROUCH_Y                   equ $18        ; Поправка порога пикирования при приседании
CROW_TAKEOFF_HEIGHT                  equ $20        ; Высота над Джимом для проверки взлёта
CROW_TAKEOFF_RADIUS_X                equ $20        ; Горизонтальный радиус зоны взлёта
CROW_TAKEOFF_WIDTH                   equ $40        ; Полная ширина зоны взлёта
CROW_RISE_SPEED_DELTA                equ -$300      ; Прибавка к скорости по Y при подъёме
CROW_GRAB_Y_OFFSET                   equ 8          ; Поправка к высоте Джима при захвате
CROW_GRAB_CROUCH_Y                   equ $20        ; Поправка к высоте захвата при приседании
CROW_GRAB_RADIUS_X                   equ 8          ; Горизонтальный радиус захвата
CROW_GRAB_WIDTH                      equ $10        ; Полная ширина зоны захвата
CROW_CARRY_HEIGHT                    equ $30        ; Высота вороны над Джимом при переносе
OBJ_ID_NJC_DOG                       equ 2          ; Идентификатор собаки при поиске в пуле
DOG_STOP_WHEN_FLIPPED                equ $80        ; Код остановки для отражённого спрайта собаки
DOG_STOP_WHEN_UNFLIPPED              equ $81        ; Код остановки для собаки без отражения
DOG_CHAIN_BITE_Y                     equ $3E        ; Смещение собаки вниз при укусе Джима на цепи

; New Junk City · холодильник и корова
FRIDGE_SPAWN_BIAS                    equ 8          ; Вычитаемая поправка по обеим осям при создании
FRIDGE_CONTACT_TOP                   equ $32        ; Высота верхней проверки относительно холодильника
FRIDGE_CONTACT_BOTTOM                equ $20        ; Нижняя граница проверки относительно холодильника
FRIDGE_HIT_SPEED_Y                   equ $FD00      ; Скорость холодильника вверх при столкновении или ударе
COW_SPAWN_LEFT                       equ 2          ; Смещение коровы влево при появлении
COW_SPAWN_DOWN                       equ 2          ; Смещение коровы вниз при появлении
TREE_TRAMPOLINE_LEFT                 equ $10        ; Смещение дерева влево при создании
TREE_TRAMPOLINE_DOWN                 equ 7          ; Смещение дерева вниз при создании
TREE_TRAMPOLINE_FINAL_LEFT           equ $A         ; Дополнительное смещение финальной позы влево
TREE_TRAMPOLINE_FINAL_DOWN           equ $2A        ; Дополнительное смещение финальной позы вниз
MINICOW_TO_RIGHT                     equ 0          ; Выбор движения мини-коровы вправо
MINICOW_TO_LEFT                      equ 1          ; Выбор движения мини-коровы влево
MINICOW_BASE_X                       equ $6E        ; Базовая координата мини-коровы по X
MINICOW_SPAWN_Y                      equ $17C       ; Высота появления мини-коровы
MINICOW_X_SPAN                       equ $164       ; Расстояние между двумя точками появления

; What the Heck · кристаллы и врата
GEM_SURFACE_OFFSET_Y                 equ $1C        ; Высота поверхности над центром кристалла
GEM_LANDING_RANGE_Y                  equ $20        ; Верхняя граница зазора при посадке
DIAMOND_LIFT_LIMIT                   equ $1DE       ; Максимальная высота подъёма
DIAMOND_LIFT_STEP                    equ 2          ; Шаг подъёма кристалла и Джима
DIAMOND_DESCENT_STEP                 equ 3          ; Шаг опускания и порог остановки
OBJ_ID_GEM_TO_SNOWMAN                equ $5B        ; Кристалл для перехода к снеговику
OBJ_ID_GEM_FROM_SNOWMAN              equ $5C        ; Кристалл для возврата от снеговика
OBJ_ID_GEM_TO_EVIL_CAT               equ $5D        ; Кристалл для перехода к Evil the Cat
HELL_GATE_CLOSING                    equ $FF        ; Код закрытия ворот
HELL_GATE_LIFT_LIMIT                 equ $64        ; Порог высоты подъёма ворот
HELL_GATE_CLOSE_STEP                 equ 8          ; Максимальный шаг опускания ворот
HELL_GATE_TOP_OFFSET                 equ $32        ; Верхняя граница контакта относительно Y ворот
HELL_GATE_BOTTOM_OFFSET              equ $20        ; Нижняя граница контакта относительно Y ворот
HELL_GATE_BOUNCE_Y                   equ $FA00      ; Вертикальная скорость Джима после удара о ворота

; What the Heck · снеговик
SNOWMAN_START_X                      equ $120       ; Стартовая координата снеговика по X
SNOWMAN_START_Y                      equ $1C6       ; Стартовая координата снеговика по Y
SNOWMAN_RANDOM_X_MASK                equ $FF        ; Маска случайного смещения по X
SNOWMAN_RANDOM_X_BASE                equ $A0        ; Начало диапазона случайной позиции по X
SNOWMAN_FX_TIMER_MIN                 equ $20        ; Минимальное значение таймера гибели для появления эффектов
SNOWMAN_FX_TIMER_MASK                equ 3          ; Маска выбора каждого четвёртого тика таймера
SNOWMAN_DEBRIS_MIN                   equ $50        ; Нижний порог выбора обломков по случайному байту
SNOWMAN_SMALL_BLAST_MIN              equ $A0        ; Нижний порог выбора малого взрыва
SNOWMAN_FX_POS_MASK                  equ $1F        ; Маска разброса эффектов по обеим осям
SNOWMAN_FX_POS_BIAS                  equ $F         ; Поправка к координатам эффектов при гибели
SNOWMAN_BURP_POS_MASK                equ $F         ; Маска разброса эффекта при попадании
SNOWMAN_BURP_POS_BIAS                equ 7          ; Поправка к координатам эффекта при попадании
SNOWMAN_HAT_SPEED_Y                  equ $F700      ; Начальная вертикальная скорость шляпы
SNOWMAN_WHIP_DEBRIS_BIAS             equ $80        ; Смещение обломков по обеим осям при ударе хлыстом

; Evil the Cat · первая фаза
EVIL_CAT_PILLAR_X                    equ $146       ; Координата колонны по X
EVIL_CAT_PILLAR_Y                    equ $1C6       ; Координата колонны по Y
EVIL_CAT_START_HP                    equ $14        ; Начальное здоровье босса и начальное показание индикатора
EVIL_CAT_START_X                     equ $EB        ; Общая начальная координата кота и оружия по X
EVIL_CAT_START_Y                     equ $135       ; Начальная высота кота
EVIL_CAT_GUN_START_Y                 equ $134       ; Начальная высота оружия
EVIL_CAT_SUIT_START_X                equ $15C       ; Положение скафандра по X в первой фазе
EVIL_CAT_SUIT_START_Y                equ $14D       ; Положение скафандра по Y в первой фазе
EVIL_CAT_SUIT_RETURN_X               equ $1B8       ; Положение скафандра по X после победы над котом
EVIL_CAT_SUIT_RETURN_Y               equ $180       ; Положение скафандра по Y после победы над котом
EVIL_CAT_BG_SHIFT_Y                  equ $2C        ; Сдвиг опорной точки фона в обработчике оружия
EVIL_CAT_SUIT_SPEED_X                equ $700       ; Горизонтальная скорость скафандра
EVIL_CAT_DEFEAT_JIM_SPEED_Y          equ $FC00      ; Скорость Джима по Y при поражении кота
EVIL_CAT_HIT_DAMAGE                  equ 1          ; Потеря здоровья за принятое попадание
EVIL_CAT_HP_STAGE_SHIFT              equ 2          ; Сдвиг здоровья для выбора стадии разрушения колонны
EVIL_CAT_ANIM_PTR_SHIFT              equ 2          ; Сдвиг индекса для таблиц указателей анимаций колонны и цифр
EVIL_CAT_MAP_SKIP_BYTES              equ $32        ; Пропуск в байтах между скопированными участками строк карты
EVIL_CAT_MAP_ROWS_DBF                equ 9          ; Счётчик DBF для десяти строк карты
EVIL_CAT_MAP_WORDS_DBF               equ $18        ; Счётчик DBF для 25 слов в строке

; Evil the Cat · души
EVIL_CAT_SOUL_GOAL                   equ 9          ; Число побеждённых душ для завершения боя
EVIL_CAT_LOCK_MIN_X                  equ $1A0       ; Порог X камеры для её фиксации
EVIL_CAT_PHASE2_INTRO                equ 1          ; Состояние показа сообщения до смены палитры
EVIL_CAT_PHASE2_ACTIVE               equ 2          ; Состояние после включения палитры
EVIL_CAT_SOUL_DELAY_MASK             equ $7F        ; Маска случайной части задержки появления души
EVIL_CAT_SOUL_DELAY_BASE             equ $B4        ; Минимальная задержка появления души
EVIL_CAT_SOUL_INDEX_MASK             equ 7          ; Маска выбора одного из восьми вариантов появления
EVIL_CAT_SOUL_ENTRY_SHIFT            equ 3          ; Переход к восьмибайтовой записи таблицы появления
EVIL_CAT_SOUL_HP                     equ 1          ; Начальное здоровье атакующей души
EVIL_CAT_SOUL_OFFSET_Y               equ $10        ; Дополнительный сдвиг души вверх относительно Джима
EVIL_CAT_FLAME_LEFT_X                equ $180       ; Координата левого пламени по X
EVIL_CAT_FLAME_RIGHT_X               equ $300       ; Координата правого пламени по X
EVIL_CAT_FLAME_Y                     equ $1A0       ; Общая высота двух огней
EVIL_CAT_BLINK_MASK                  equ 2          ; Маска счётчика кадров для переключения видимости

; What the Heck · бомбы и сталактиты
EVIL_CAT_BOMBER_LEFT                 equ 7          ; Смещение кота с бомбой влево при создании
EVIL_CAT_BOMBER_UP                   equ 5          ; Смещение кота с бомбой вверх при создании
EVIL_CAT_BOMB_MIN_X                  equ $3C        ; Левый край зоны броска относительно камеры
EVIL_CAT_BOMB_WIDTH                  equ $C8        ; Ширина зоны броска
EVIL_CAT_BOMB_MIN_Y                  equ $132       ; Верхний край зоны броска относительно камеры
EVIL_CAT_BOMB_HEIGHT                 equ $9A        ; Высота зоны броска
STALACTITE_RAIN_DELAY                equ $F0        ; Перезарядка общего таймера бомб и сталактитов
STALACTITE_PATTERN_RIGHT             equ 1          ; Режим движения точки появления вправо
STALACTITE_ALTERNATE_STEP_X          equ $1D        ; Горизонтальный шаг в двусторонней серии
STALACTITE_REVERSE_INDEX             equ $A         ; Индекс смены направления серии
STALACTITE_RESET_INDEX               equ $14        ; Порог сброса индекса серии
STALACTITE_BEFORE_FIRST              equ $FF        ; Значение перед увеличением байта до нуля
STALACTITE_SINGLE_STEP_X             equ $1E        ; Шаг в однонаправленной серии
STALACTITE_FIRST_SPEED_Y             equ $FE00      ; Начальная скорость по Y в однонаправленной серии
STALACTITE_RIGHT_BASE_X              equ $140       ; База X справа относительно камеры
STALACTITE_LEFT_MARGIN               equ $14        ; Отступ базы X влево от камеры
STALACTITE_SPAWN_OFFSET_Y            equ $100       ; Высота появления относительно камеры
STALACTITE_SPEED_Y_STEP              equ $80        ; Изменение начальной скорости для следующего сталактита

; Buttville · пчёлы и лягушки
OBJ_ID_BEE                           equ $18        ; Идентификатор пчелы для подсчёта активных объектов
BEE_SPAWN_LIMIT                      equ 6          ; Максимальное число одновременно активных пчёл
BEE_DIRECTION_DELTA_MAX              equ 7          ; Ограничение модуля смещения за кадр по каждой оси
BEE_DIRECTION_INDEX_BIAS             equ 7          ; Перевод смещений от -7 до 7 в индексы от 0 до 14
BEE_DIRECTION_ROW_SHIFT              equ 4          ; Сдвиг вертикального индекса при вычислении смещения Y * 16 - Y
OBJ_ID_FROG_ACTIVE                   equ $41        ; Лягушка после смены идентификатора в скрипте
OBJ_ID_FROG_EMERGING                 equ $98        ; Лягушка в момент выхода из земли
FROG_ANIM_STEP_BYTES                 equ 4          ; Шаг позиции в двух последовательностях анимации
FROG_ANIM_END                        equ $108       ; Порог сброса позиции первой последовательности
FROG2_ANIM_END                       equ $F8        ; Порог сброса позиции второй последовательности

; Buttville · королева и мини-босс
QUEEN_SPAWN_OFFSET_X                 equ $F         ; Смещение королевы по X при создании
QUEEN_SPAWN_OFFSET_Y                 equ $1D        ; Смещение королевы по Y при создании
QUEEN_TAIL_OFFSET_X                  equ 5          ; Смещение хвоста по X
QUEEN_TAIL_OFFSET_Y                  equ $A         ; Смещение хвоста по Y
OBJ_ID_QUEEN_ABSCESS_DOWN            equ $1F        ; Нижний вариант нарыва королевы
OBJ_ID_QUEEN_DYING                   equ $9C        ; Идентификатор королевы, сохраняемый при очистке арены
BUTT_SUB_BOSS_SHAKE_START            equ $20        ; Начальная фаза тряски экрана при попадании
BUTT_SUB_BOSS_BLAST_Y                equ $10        ; Смещение взрыва вниз от мини-босса
BUTT_MAP_SKIP_BYTES                  equ $2DE       ; Пропуск в байтах между копируемыми участками строк карты
BUTT_MAP_ROWS_DBF                    equ 6          ; Счётчик DBF для семи строк карты
BUTT_MAP_WORDS_DBF                   equ $19        ; Счётчик DBF для 26 слов в строке
BUTT_DEBRIS_POS_MASK                 equ $3F        ; Маска разброса обломков по X и Y
BUTT_DEBRIS_POS_BIAS                 equ $20        ; Поправка к случайному смещению обломков
BUTT_DEBRIS_CENTER_X                 equ $17CC      ; Центр разлёта по X
BUTT_DEBRIS_CENTER_Y                 equ $2B5       ; Центр разлёта по Y

; Buttville · платформы арены
QUEEN_PLATFORM_START_Y               equ $338       ; Общая высота платформ при создании и база вертикальных колебаний
QUEEN_PLATFORM_SPAWN_DBF             equ 7          ; Счётчик DBF для восьми платформ
QUEEN_PLATFORM_START_X               equ $1744      ; Начальная координата первой платформы по X
QUEEN_HAZARD_GROUP_BIT               equ 1          ; Бит номера итерации для выбора платформ со счётчиком опасности
QUEEN_HAZARD_DELAY_MASK              equ 7          ; Маска случайной части счётчика оборотов платформы
QUEEN_HAZARD_DELAY_BASE              equ 3          ; Минимальное число оборотов до смены платформы
QUEEN_PLATFORM_SPEED_INIT            equ $FE00      ; Начальная скорость по X в формате 8.8
QUEEN_PLATFORM_PHASE_STEP            equ $1C        ; Шаг начальной фазы в таблице высот в байтах
QUEEN_PLATFORM_PHASE_WRAP            equ $E4        ; Вычитаемая поправка при переходе через конец таблицы
QUEEN_PLATFORM_SPACING               equ $2C        ; Расстояние по X между платформами
QUEEN_ARENA_FALL_Y                   equ $36F       ; Порог гибели Джима при падении
QUEEN_ARENA_PUSH_LIMIT_X             equ $32        ; Левый порог отбрасывания Джима
QUEEN_ARENA_PUSH_X                   equ $3E8       ; Горизонтальный импульс у левой границы
QUEEN_ARENA_PUSH_Y                   equ $FA24      ; Вертикальный импульс у левой границы
QUEEN_PLATFORM_ACCEL                 equ 1          ; Шаг уменьшения скорости по X
QUEEN_PLATFORM_FRAC_SHIFT            equ 8          ; Сдвиг дробной части скорости для накопителя
QUEEN_PLATFORM_WRAP_X                equ $1724      ; Левая граница возврата платформы
QUEEN_PLATFORM_WRAP_WIDTH            equ $160       ; Расстояние переноса платформы вправо
OBJ_ID_QUEEN_HAZARD                  equ $75        ; Идентификатор опасной платформы до сброса поведения
QUEEN_PLATFORM_TABLE_END             equ $80        ; Маркер конца последовательности высот
BUTT_PLATFORM_SURFACE_Y              equ $10        ; Высота поверхности над центром платформы
BUTT_PLATFORM_LAND_BIAS              equ $30        ; Поправка к разности высот при посадке
BUTT_PLATFORM_LAND_RANGE             equ $60        ; Полная ширина диапазона посадки

; Buttville · камера и вспышки
BUTT_HELI_ANCHOR_NORMAL_Y            equ $168       ; Опора камеры для Normal
BUTT_HELI_ANCHOR_HARD_Y              equ $170       ; Опора камеры для высокой сложности
BUTT_FLASH_DELAY_LIMIT               equ 3          ; Порог счётчика задержки между сменами палитры
BUTT_FLASH_END_OFFSET                equ $190       ; Порог завершения вспышки по смещению палитры
BUTT_FLASH_PALETTE_BYTES             equ $10        ; Шаг в таблице палитр по восемь цветов
BUTT_FLASH_X_SHIFT                   equ 7          ; Сдвиг координаты X Джима для порога случайной вспышки
BUTT_FLASH_SCROLL_MASK               equ $1FF       ; Маска случайной базы горизонтальной прокрутки фона

; Buttville · укус монстра
BUTT_BITE_DEATH_DELAY                equ $78        ; Начальное значение таймера смерти при укусе
BUTT_BITE_JIM_SPEED_Y                equ $FD00      ; Вертикальная скорость Джима
BUTT_BITE_JIM_SPEED_X                equ $FB00      ; Горизонтальная скорость Джима
BUTT_BITE_LEGS_OFFSET_Y              equ $20        ; Смещение ног вверх относительно Джима
BUTT_BITE_LEGS_SPEED_Y               equ $FC00      ; Вертикальная скорость ног
BUTT_BITE_LEGS_SPEED_X               equ $500       ; Горизонтальная скорость ног

; Прокрутка экранов
SCREEN_HSCROLL_RESET                 equ 0          ; Нулевое горизонтальное смещение плоскостей A и B

; Титры
CREDITS_INITIAL_SCROLL               equ 0          ; Начальное смещение по вертикали
CREDITS_FIRST_ROW                    equ $1C        ; Начальный ряд для вывода титров
CREDITS_COLUMN                       equ 0          ; Столбец очистки и печати строки
CREDITS_BLANK_CODE                   equ 7          ; Код пропуска вывода строки после очистки
CREDITS_END_CODE                     equ $FD        ; Маркер окончания титров
CREDITS_SCROLL_DBF                   equ $F         ; Счётчик DBF для 16 шагов прокрутки на строку
CREDITS_PIXEL_STEP                   equ 1          ; Шаг вертикальной прокрутки в пикселях
CREDITS_SCROLL_MASK                  equ $FF        ; Маска смещения в пределах 256 пикселей
CREDITS_ROW_STEP                     equ 2          ; Переход на два ряда тайлов

; Экран продолжения и награда
CONTINUE_CAMERA_X                    equ $80        ; Положение камеры по X
CONTINUE_CENTER_X                    equ $120       ; Координата Джима и центр ряда банок
CONTINUE_JIM_Y                       equ $1C2       ; Положение Джима по Y
CONTINUE_CANS_Y                      equ $166       ; Высота банок на экране продолжения
CONTINUE_CAN_CENTER_SHIFT            equ 4          ; Сдвиг для расчёта половины ширины ряда
CONTINUE_CAN_SPACING                 equ $20        ; Шаг между центрами банок
CONTINUE_WALK_WAIT_DBF               equ $190       ; Счётчик DBF для ухода Джима
CONTINUE_RUN_WAIT_DBF                equ $78        ; Счётчик DBF для бега после выбора продолжения
CONTINUE_AWARD_CAN_Y                 equ $1B0       ; Высота банок на экране награды
CONTINUE_AWARD_WAIT_DBF              equ $12C       ; Счётчик DBF для показа награды

; Финальная сцена
ENDING_INTRO_DBF                     equ $EF        ; Счётчик DBF начальной части финала
ENDING_JIM_X                         equ $20        ; Координата Джима по X
ENDING_JIM_Y                         equ $190       ; Координата Джима по Y
ENDING_PRINCESS_X                    equ $168       ; Координата принцессы по X
ENDING_PRINCESS_Y                    equ $17B       ; Координата принцессы по Y
ENDING_COW_X                         equ $152       ; Координата коровы по X
ENDING_COW_Y                         equ $8D        ; Координата коровы по Y
ENDING_ROCK_X                        equ $165       ; Общая координата скалы и её разрушения по X
ENDING_ROCK_Y                        equ $179       ; Общая координата скалы и её разрушения по Y
ENDING_WAVE_LEFT_X                   equ $A0        ; Координата левой волны по X
ENDING_WAVE_LEFT_Y                   equ $1CA       ; Координата левой волны по Y
ENDING_WAVE_RIGHT_X                  equ $117       ; Координата правой волны по X
ENDING_WAVE_RIGHT_Y                  equ $1CB       ; Координата правой волны по Y
ENDING_STATE_START                   equ 0          ; Начальное состояние финала
ENDING_STATE_EXIT                    equ $D         ; Состояние выхода из финальной сцены
ENDING_STATE_CREDITS                 equ 7          ; Запрос показа титров
ENDING_STATE_AFTER_CREDITS           equ 8          ; Состояние после завершения титров
ENDING_PALETTE_INIT_DBF              equ 6          ; Счётчик DBF для копирования семи цветов
ENDING_PALETTE_SHIFT_DBF             equ 5          ; Счётчик DBF сдвига шести цветов перед возвратом первого
ENDING_SHAKE_END_1                   equ $10        ; Конец первого участка таблицы тряски
ENDING_SHAKE_END_2                   equ $20        ; Конец второго участка таблицы тряски
ENDING_SHAKE_END_3                   equ $30        ; Конец третьего участка таблицы тряски
ENDING_VSCROLL_MASK                  equ $FF        ; Маска вертикального смещения после тряски

; Заставки и переходы
GAME_OVER_WAIT_DBF                   equ $EF        ; Счётчик DBF экрана Game Over
GROOVY_SPRITE_X                      equ $E7        ; Позиция спрайта Groovy по X
GROOVY_SPRITE_Y                      equ $13B       ; Позиция спрайта Groovy по Y
GROOVY_WAIT_DBF                      equ $12B       ; Счётчик DBF экрана Groovy
LEVEL_TITLE_WAIT_DBF                 equ $12B       ; Счётчик DBF экрана названия уровня
LEVEL_ZERO_FIRST_DBF                 equ $1E        ; Первый цикл заставки Level Zero
LEVEL_ZERO_SECOND_DBF                equ $3C        ; Второй цикл заставки Level Zero
LEVEL_ZERO_FINAL_DBF                 equ $384       ; Последний цикл заставки Level Zero
SEGA_LOGO_COLORS_DBF                 equ $E         ; Счётчик DBF для записи 15 цветов логотипа
SEGA_LOGO_PALETTE_STEP               equ 2          ; Смещение палитры на одно слово в байтах
SEGA_LOGO_CYCLE_END                  equ $38        ; Порог сброса смещения палитры логотипа
TITLE_JIM_X                          equ $120       ; Положение Джима по X в заставке
TITLE_JIM_Y                          equ $1B8       ; Положение Джима по Y в заставке
INTRO_JIM_WAIT_DBF                   equ $1A3       ; Счётчик DBF заставки с Джимом
LICENSE_TEXT_X                       equ 0          ; Столбец текста лицензии
LICENSE_TEXT_Y                       equ 4          ; Строка текста лицензии
LICENSE_WAIT_COUNT                   equ $3B        ; Аргумент ожидания на экране лицензии
INTRO_LOGOS_WAIT_COUNT               equ $77        ; Аргумент ожидания на экране логотипов

; Главное меню и настройки
FUNCHAR_TEXT_PRESS_START             equ $1D        ; Индекс надписи Press Start
FUNCHAR_TEXT_TITLE_OPTIONS           equ $1E        ; Индекс надписи Options в главном меню
FUNCHAR_DIFFICULTY_BASE              equ $1F        ; Индекс первой из трёх надписей сложности
MENU_PAGE_TITLE                      equ 0          ; Главная страница
MENU_PAGE_OPTIONS                    equ 1          ; Страница настроек
TITLE_ITEM_OPTIONS                   equ 1          ; Пункт перехода к настройкам
MENU_ITEM_TOGGLE_MASK                equ 1          ; Переключение между двумя пунктами
MENU_ITEM_NONE                       equ $FF        ; Значение выбранного пункта при смене страницы
MENU_ITEM_DIFFICULTY_CHANGE          equ $FE        ; Состояние перед сменой сложности
OPTIONS_CHANGE_WAIT_DBF              equ $1F        ; Счётчик DBF ожидания перед сменой сложности
DIFFICULTY_COUNT                     equ 3          ; Число уровней сложности для циклического выбора
JOYPAD_CONFIG_BYTES                  equ $1C        ; Размер одной схемы управления в байтах
JOYPAD_CONFIG_END                    equ 0          ; Нулевой указатель в конце списка схем
OPTIONS_BUTTONS_X                    equ $144       ; Положение кнопок контроллера по X
OPTIONS_BUTTONS_Y                    equ $168       ; Положение кнопок контроллера по Y
OPTIONS_CABLE_X                      equ $11D       ; Положение кабеля по X
OPTIONS_CABLE_Y                      equ $123       ; Положение кабеля по Y
OPTIONS_LABEL_FIRST_X                equ $1C        ; Столбец первой подписи кнопок
OPTIONS_LABEL_NEXT_X                 equ $1D        ; Столбец второй и третьей подписей
OPTIONS_LABEL_FIRST_Y                equ 2          ; Строка первой подписи
OPTIONS_LABEL_SECOND_Y               equ 4          ; Строка второй подписи
OPTIONS_LABEL_THIRD_Y                equ 6          ; Строка третьей подписи

; Шрифты и спрайты Funchar
FUNCHAR_ATTR_PAL2                    equ $C000      ; Приоритетный спрайт текста с палитрой 2
FUNCHAR_ATTR_PAL1                    equ $A000      ; Приоритетный спрайт текста с палитрой 1
FUNCHAR_ENTRY_SHIFT                  equ 3          ; Перевод индекса в смещение записи из восьми байтов
FUNCHAR_TYPE_DELAY                   equ 1          ; Аргумент ожидания при посимвольной печати
OBJ_ID_FUNCHAR                       equ $87        ; Идентификатор спрайта символа
FUNCHAR_Y_MASK                       equ 7          ; Маска случайной поправки высоты буквы
FUNCHAR_ADVANCE_BIAS                 equ $80        ; Поправка шага печати по данным спрайта
FUNCHAR_BLANK_ADVANCE                equ $10        ; Шаг по X для символа без спрайта
ASCII_FONT_WORDS                     equ 1024       ; Размер загружаемого шрифта в словах
ASCII_FIRST_TILE_WORDS               equ 16         ; Размер копии первого тайла в словах

; Проверка региона и вывод ошибки
REGION_VERSION_SHIFT                 equ 6          ; Сдвиг двух старших битов регистра версии
REGION_INDEX_MASK                    equ 3          ; Маска индекса таблицы кодов регионов
REGION_COUNTRY_DBF                   equ $F         ; Счётчик DBF проверки 16 байтов поля CountryCode
VDP_VRAM_WRITE_ZERO                  equ $40000000  ; Команда записи с начала VRAM
REGION_FONT_GLYPHS_DBF               equ $3A        ; Счётчик DBF загрузки 59 знаков
REGION_FONT_PIXEL_SEED               equ $10000000  ; Начальный шаблон пикселя для преобразования шрифта
REGION_FONT_ROWS_DBF                 equ 7          ; Счётчик DBF восьми строк символа
REGION_FONT_PIXELS_DBF               equ 7          ; Счётчик DBF восьми пикселей строки
REGION_FONT_PIXEL_BITS               equ 4          ; Число бит на пиксель выходного тайла
REGION_MESSAGE_ROW                   equ 8          ; Начальная строка сообщения
REGION_COUNTRY_SPACE                 equ $20        ; Пробел в поле кодов регионов
REGION_COORD_MASK                    equ $FF        ; Выделение младшего байта координаты текста
REGION_ROW_SHIFT                     equ 7          ; Сдвиг номера ряда для строки из 128 байтов
REGION_COLUMN_SHIFT                  equ 1          ; Сдвиг номера столбца для двухбайтового тайла
VDP_VRAM_WRITE_PLANE_A               equ $40000003  ; Команда записи с начала плоскости A по адресу $C000
REGION_GLYPH_MASK                    equ $FF        ; Выделение младшего байта индекса символа

; Прокрутка уровней · общие параметры
LEVEL_SCROLL_X_BIAS                  equ $10        ; Поправка к X камеры перед расчётом прокрутки
LEVEL_SCROLL_Y_BIAS                  equ $10        ; Поправка к Y камеры для плоскости A
VSCROLL_WRAP_MASK                    equ $FF        ; Ограничение вертикального смещения младшими восемью битами
VSCROLL_RESET                        equ 0          ; Нулевое смещение обеих плоскостей по вертикали
BG_HALF_SPEED_SHIFT                  equ 1          ; Деление горизонтального смещения фона на два
BG_VSCROLL_SLOW_SHIFT                equ 5          ; Сдвиг для медленной вертикальной прокрутки фона
FRAME_MOD_2_MASK                     equ 1          ; Маска чётности кадра при прокрутке
LEVEL_SHAKE_END_1                    equ $10        ; Порог сброса первой последовательности тряски
LEVEL_SHAKE_END_2                    equ $20        ; Порог сброса второй последовательности тряски
LEVEL_SHAKE_END_3                    equ $30        ; Порог сброса третьей последовательности тряски
VSCROLL_COLUMNS_DBF                  equ $13        ; Счётчик DBF для 20 пар значений вертикальной прокрутки

; Прокрутка · особенности уровней
TUBES_WAVE_FRAME_SHIFT               equ 1          ; Сдвиг счётчика кадров для волны прокрутки
TUBES_WAVE_INDEX_MASK                equ $1E        ; Маска чётного смещения в таблице из 16 слов
TUBES_WAVE_B_PHASE                   equ 8          ; Начальный сдвиг волны плоскости B в байтах
TUBES_WAVE_STEP_BYTES                equ 2          ; Шаг по таблице волны для следующего столбца
PETE_BG_BASE_STEP                    equ 1          ; Основной шаг четырёх полос фона
PETE_BG_EXTRA_STEP                   equ 1          ; Дополнительный шаг по маске кадров каждой полосы
PETE_STATIC_ROWS_DBF                 equ $11        ; Счётчик DBF для 18 неподвижных рядов плоскости A
PETE_MOVING_ROWS_DBF                 equ 9          ; Счётчик DBF для десяти прокручиваемых рядов
PETE_SHAKE_END                       equ $80        ; Маркер конца последовательности тряски
CHICKEN_BG_SCROLL_STEP               equ 9          ; Шаг вертикального смещения фона
NJC_BG_SCROLL_SHIFT                  equ 3          ; Деление горизонтального смещения фона на восемь
SNOT_SCROLL_A_EXTRA_X                equ $10        ; Дополнительная поправка плоскости A после общей поправки X
SNOT_SCROLL_B_SUB_X                  equ $60        ; Поправка, вычитаемая из X плоскости B
SNOT_BG_Y_EXTRA_SHIFT                equ 2          ; Сдвиг для дополнительной четверти смещения камеры по Y
EVIL_CAT_BG_SCROLL_X                 equ $40        ; Дополнительный сдвиг фона по X
EVIL_CAT_BG_BASE_Y                   equ $140       ; База для вычитания опорной высоты фона

; Andy Asteroids · тоннель
ANDY_TUNNEL_COLORS_DBF               equ $E         ; Счётчик DBF вывода 15 цветов тоннеля
ANDY_TUNNEL_VSCROLL_SHIFT            equ 3          ; Сдвиг накопленной скорости для вертикальной прокрутки
ANDY_TUNNEL_HSCROLL_SHIFT            equ 2          ; Сдвиг накопленной скорости для горизонтальной прокрутки
ANDY_TILT_ANGLE_STEP                 equ $1E5       ; Делитель угла для выбора записи наклона
ANDY_TILT_ENTRY_SHIFT                equ 3          ; Перевод индекса в смещение пары указателей
ANDY_TILT_END_OFFSET                 equ $138       ; Первое недопустимое байтовое смещение таблицы наклона
ANDY_SCROLL_ROWS_DBF                 equ $1B        ; Счётчик DBF для 28 рядов каждой плоскости

; Psy-Crow · прицеливание и атака
PSYCROW_SPAWN_X                      equ $200       ; Координата X босса в начале боя
PSYCROW_SPAWN_Y                      equ $140       ; Координата Y босса в начале боя
PSYCROW_LAST_TARGET                  equ 5          ; Последний индекс позиции атаки
PSYCROW_AIM_DX_BIAS                  equ 3          ; Поправка к смещению X перед выбором позы
PSYCROW_AIM_DX_LIMIT                 equ 7          ; Верхний порог скорректированного смещения X
PSYCROW_AIM_DOWN_RANGE               equ $1E        ; Горизонтальная дистанция для прицеливания вниз
PSYCROW_STATE_AIM_DOWN               equ 1          ; Прицеливание вниз
PSYCROW_AIM_Y_THRESHOLD              equ $28        ; Порог разницы высот при выборе позы
PSYCROW_STATE_AIM_HORIZONTAL         equ 3          ; Горизонтальное прицеливание
PSYCROW_STATE_AIM_DIAGONAL           equ 2          ; Диагональное прицеливание
PSYCROW_FACE_RIGHT                   equ 0          ; Поворот к Джиму справа
PSYCROW_FACE_LEFT                    equ $FF        ; Поворот к Джиму слева
PSYCROW_ANIM_PTR_SHIFT               equ 2          ; Перевод индекса анимации в смещение указателя
PSYCROW_TARGET_SHIFT                 equ 2          ; Перевод номера цели в смещение четырёхбайтовой записи
PSYCROW_TARGETS_PER_SIDE             equ 3          ; Число позиций атаки с каждой стороны Джима
PSYCROW_TARGET_TOLERANCE             equ $11        ; Допуск по каждой оси при достижении цели
PSYCROW_TARGET_WINDOW                equ $22        ; Ширина интервала проверки позиции по каждой оси
PSYCROW_NEXT_TARGET_BIT              equ 0          ; Случайный бит выбора соседней цели
PSYCROW_TARGET_STEP                  equ 1          ; Шаг перехода к соседней цели
PSYCROW_STUN_SPEED_Y                 equ $FF00      ; Скорость по Y после оглушения выстрелом
PSYCROW_WHIP_SOUND_MASK              equ 3          ; Маска выбора одного из четырёх звуков
PSYCROW_WHIP_SOUND_BASE              equ $78        ; Первый индекс диапазона звуков удара хлыстом
PSYCROW_HOOK_SPEED_X                 equ $600       ; Модуль горизонтальной скорости отбитого крюка
PSYCROW_HOOK_SPEED_Y                 equ $F800      ; Вертикальная скорость отбитого крюка

; Intestinal Distress · камера, шар и колесо
INTESTINAL_ANCHOR_FACE_LEFT          equ $F0        ; Целевая опора камеры по X при взгляде влево
INTESTINAL_ANCHOR_FACE_RIGHT         equ $70        ; Целевая опора камеры по X при взгляде вправо
INTESTINAL_ANCHOR_STEP               equ 1          ; Шаг движения опоры камеры
INTESTINAL_WHEEL_ANIM_MASK           equ $C         ; Маска X для выбора кадра колеса
INTESTINAL_WHEEL_SLOPE_ACCEL         equ $3C        ; Базовая часть ускорения колеса на склоне
INTESTINAL_WHEEL_FLAT_ACCEL          equ $28        ; Ускорение колеса на ровном участке
INTESTINAL_WHEEL_NUDGE               equ 1          ; Дополнительный шаг колеса по X
INTESTINAL_WHEEL_BREAK_ACTIVITY      equ $DD        ; Код активности для разрушения колеса
INTESTINAL_DESPAWN_BELOW_JIM         equ $64        ; Порог удаления по расстоянию ниже Джима
INTESTINAL_TURN_LEFT                 equ $7E        ; Код активности для разворота влево
INTESTINAL_TURN_RIGHT                equ $7F        ; Код активности для разворота вправо
INTESTINAL_SPAWN_ENTRY_BYTES         equ 6          ; Размер записи таблицы появления шаров и колёс
INTESTINAL_SPAWN_BALL                equ 1          ; Тип записи для создания шара
INTESTINAL_BALL_BASE_Y               equ $A         ; Основа вертикальной скорости отскока до поправки на склон
INTESTINAL_BALL_SLOPE_SHIFT          equ 1          ; Деление модуля наклона на два для скорости по X
INTESTINAL_BALL_BASE_X               equ 1          ; Базовый модуль горизонтальной скорости отскока
INTESTINAL_BOSS_START_X              equ $22        ; Начальная позиция босса по X
INTESTINAL_BOSS_START_Y              equ $23B       ; Начальная позиция босса по Y
INTESTINAL_AMMO_DROP_Y               equ $100       ; Смещение пистолета по Y относительно камеры

; Пулы объектов и флаги
OBJ_AD96_SCAN_DBF                    equ $A         ; Счётчик DBF проверки 11 слотов с obj_pool_ad96
OBJ_FREE_SCAN_22_DBF                 equ $15        ; Счётчик DBF поиска по 22 слотам с ad06 или ad66
OBJ_AD1E_FREE_DBF                    equ 3          ; Счётчик DBF поиска свободного места в четырёх слотах
OBJ_AD96_FREE_DBF                    equ 7          ; Счётчик DBF поиска свободного места в восьми слотах
OBJ_GROUND_STOP_MASK                 equ 1          ; Маска остановки при касании земли для записи всего байта флагов

; Джим · хлыст и эффекты попаданий
WHIP_HITBOX_RADIUS                   equ 8          ; Половина стороны области удара по обеим осям
WHIP_HITBOX_SIZE                     equ $10        ; Сторона квадратной области удара
WHIP_TARGET_ID_LIMIT                 equ $4F        ; Первый исключённый идентификатор при проверке целей
JIM_SWING_OFFSET_Y                   equ $3A        ; Положение Джима ниже крюка
JIM_SWING_OFFSET_X                   equ $50        ; Расстояние по X между Джимом и крюком
HIT_FX_BULLET_SEARCH_ID              equ $8A        ; Идентификатор поиска эффекта попадания пули
HIT_FX_PLASMA_SEARCH_ID              equ $8B        ; Идентификатор поиска эффекта попадания плазмы
HIT_FX_WHIP_AIR_SEARCH_ID            equ $90        ; Идентификатор поиска воздушного эффекта хлыста
HIT_FX_AIR_SEARCH_ID                 equ $91        ; Идентификатор поиска воздушного эффекта

; Джим · границы движения и платформы
MAP_BLOCK_LOCAL_MASK                 equ $F         ; Младшие биты координат при сохранении точки возврата
JIM_KNOCK_LEFT_SPEED                 equ $FA00      ; Скорость по X в процедуре отбрасывания влево

; Объекты и чтение карты столкновений
OBJ_SLOPE_ID_OFFSET                  equ 8          ; Индекс профиля поверхности в слоте объекта
MAP_SECOND_SLOPE_OFFSET              equ 1          ; Второй профиль в записи карты столкновений
MAP_ACTIVITY_OFFSET                  equ 2          ; Код активности в записи карты столкновений
OBJ_JIM_CONTACT_OFFSET               equ $54        ; Признак контакта с Джимом, используемый подъёмником
WALL_LEFT_NEAR_OFFSET                equ 2          ; Смещение на одно слово карты влево
WALL_LEFT_FAR_OFFSET                 equ 4          ; Смещение на два слова карты влево
WALL_RIGHT_NEAR_OFFSET               equ 2          ; Смещение на одно слово карты вправо
WALL_RIGHT_FAR_OFFSET                equ 4          ; Смещение на два слова карты вправо

; Таблицы телепортации, кадров и текста
TELEPORT_CAMERA_X_OFFSET             equ 0          ; Позиция камеры и карты по X
TELEPORT_CAMERA_Y_OFFSET             equ 2          ; Позиция камеры и карты по Y
TELEPORT_JIM_X_OFFSET                equ 4          ; Положение коллайдера Джима по X
TELEPORT_JIM_Y_OFFSET                equ 6          ; Положение коллайдера Джима по Y
FRAME_EYES_X_OFFSET                  equ 8          ; Смещение глаз по X в заголовке кадра
FRAME_EYES_Y_OFFSET                  equ 9          ; Смещение глаз по Y в заголовке кадра
DEMO_LEVEL_OFFSET                    equ 4          ; Номер уровня в записи таблицы демонстраций
FUNCHAR_TEXT_X_OFFSET                equ 4          ; Позиция текста по X в записи fun_texts
FUNCHAR_TEXT_Y_OFFSET                equ 6          ; Позиция текста по Y в записи fun_texts
PAD_DATA_BYTE_OFFSET                 equ 1          ; Смещение младшего байта порта контроллера

; For Pete’s Sake · поля платформ и растений
BALANCE_TILT_OFFSET                  equ $47        ; Индекс наклона балансирующей платформы
SPRING_HEIGHT_OFFSET                 equ $47        ; Поправка высоты поверхности пружины
PLATFORM_LAUNCH_XY_OFFSET            equ $48        ; Упакованная пара скоростей запуска по X и Y
PLATFORM_LAUNCH_X_OFFSET             equ $48        ; Старшее слово пары скоростей запуска
PLATFORM_LAUNCH_Y_OFFSET             equ $4A        ; Младшее слово пары скоростей запуска
PETE_PLATFORM_PTR_OFFSET             equ $48        ; Указатель на платформу в её маркере
PETE_PLANT_PTR_OFFSET                equ $48        ; Указатель на растение в маркере
PETE_PLANT_MARKER_PTR_OFFSET         equ $48        ; Обратная ссылка растения на маркер
PETE_PLANT_STATE_OFFSET              equ $47        ; Состояние растения

; Поля объектов и таблиц на уровнях
QUEEN_HAZARD_COUNTER_OFFSET          equ $55        ; Число оборотов до смены платформы
QUEEN_PLATFORM_SPEED_OFFSET          equ $50        ; Скорость движения платформы по X
QUEEN_PLATFORM_WAVE_PTR_OFFSET       equ $48        ; Указатель на текущую высоту в таблице колебаний
QUEEN_PLATFORM_FRAC_OFFSET           equ $52        ; Накопитель дробной части движения платформы
SUB_DAMAGE_STAGE_OFFSET              equ $50        ; Индекс стадии повреждений подлодки
SUB_THRUST_Y_OFFSET                  equ 2          ; Вертикальная составляющая тяги в таблице
DIAMOND_TRAVEL_OFFSET                equ $52        ; Накопленная высота подъёма кристалла
GEM_CARRY_X_OFFSET                   equ $47        ; Горизонтальный сдвиг Джима при контакте
HELL_GATE_TRAVEL_OFFSET              equ $52        ; Текущая высота подъёма ворот
EVIL_CAT_SOUL_Y_OFFSET               equ 2          ; Поправка Y в таблице появления душ
EVIL_CAT_SOUL_ANIM_OFFSET            equ 4          ; Указатель на анимацию в таблице появления душ
INTESTINAL_SPAWN_Y_OFFSET            equ 4          ; Координата Y в записи появления шара или колеса
INTESTINAL_SPAWN_X_OFFSET            equ 2          ; Координата X в записи появления шара или колеса
INTESTINAL_SPAWN_FLIP_OFFSET         equ 1          ; Отражение по X в записи появления шара или колеса
ANDY_TILT_HSCROLL_PTR_OFFSET         equ 4          ; Указатель на горизонтальную прокрутку в записи наклона
ANDY_CALL_TARGET_OFFSET              equ 2          ; Адрес вызываемого участка в команде трассы
LEVEL_ORDER_ID_OFFSET                equ 2          ; Номер уровня в записи последовательности уровней

; Карта уровня · адресация и размеры
MAP_ROW_POINTERS_DBF                 equ $C7        ; Счётчик DBF построения 200 указателей на строки карты
MAP_TILE_ROW_SHIFT                   equ 3          ; Перевод Y из пикселей в ряды тайлов высотой восемь пикселей
MAP_TILE_BYTE_SHIFT                  equ 2          ; Перевод X в байтовое смещение перед маскированием
MAP_TILE_ENTRY_BYTES                 equ 2          ; Размер записи тайла плоскости в байтах
MAP_ROW_PTR_SHIFT                    equ 2          ; Перевод выровненного Y в смещение четырёхбайтового указателя строки
MAP_BLOCK_PIXEL_SHIFT                equ 4          ; Сдвиг на четыре разряда для перевода между блоками и пикселями
MAP_BLOCK_WORD_SHIFT                 equ 1          ; Переход от числа блоков к размеру строки карты в байтах
MAP_ROW_BYTES_TO_PIXELS_SHIFT        equ 3          ; Перевод ширины карты из байтов в пиксели
MAP_RIGHT_BLOCK_OFFSET               equ $16        ; Поправка ширины карты для проверки правого края
MAP_FRAME_OFFSET_SHIFT               equ 3          ; Сдвиг номера кадра для временного смещения при отрисовке
BG_ANIM_ENTRY_BYTES                  equ $E         ; Шаг по записям анимации фона
SR_IRQ_MASK_ALL                      equ $700       ; Маска всех трёх битов уровня прерываний в SR

; Карта уровня · проверка столкновений
MAP_COLLISION_INDEX_SHIFT            equ 1          ; Перевод слова карты в смещение данных столкновений
MAP_COLLISION_Y_BIAS                 equ $F0        ; Поправка Y перед выбором строки карты столкновений

; VDP · команды и адресация VRAM
VDP_ADDR_HIGH_BITS                   equ 2          ; Число старших битов адреса VRAM, переносимых в другое слово команды
VDP_VRAM_WRITE_WORD                  equ $4000      ; Признак записи в VRAM в первом слове команды
VDP_ADDR_LOW_MASK                    equ $3FFF      ; Маска младших 14 бит адреса VRAM
VDP_ADDR_HIGH_MASK                   equ 3          ; Маска двух перенесённых битов адреса VRAM
VDP_DMA_BYTE_ADD                     equ -$80       ; Прибавка к байту команды для включения DMA
VDP_PLANE_WORDS                      equ $800       ; Количество слов при очистке плоскости
VDP_PLANE_CLEAR_VALUE                equ 0          ; Значение тайла при очистке плоскости
VDP_ROW_BYTES_32                     equ $40        ; Размер строки из 32 тайлов в байтах
VDP_ROW_BYTES_64                     equ $80        ; Размер строки из 64 тайлов в байтах
VDP_CLEAR_CRAM_DBF                   equ $1F        ; Счётчик DBF очистки CRAM за 32 записи по четыре байта
VDP_CLEAR_VSRAM_DBF                  equ $13        ; Счётчик DBF очистки VSRAM за 20 записей по четыре байта
VDP_REGISTER_INIT_DBF                equ $17        ; Счётчик DBF загрузки 24 регистров VDP
VDP_STATUS_PAL_BIT                   equ 0          ; Бит режима PAL в регистре состояния VDP
VIDEO_NTSC_HZ                        equ $3C        ; Частота кадров NTSC

; Спрайты и блоки видеопамяти
OBJ_VRAM_BLOCK_BASE                  equ $8000      ; Начальный адрес блока спрайтов в VRAM
OBJ_VRAM_BLOCK_BYTES                 equ $80        ; Шаг адресов блоков в байтах
SAT_CLEAR_WORDS                      equ 4          ; Число слов при очистке начала таблицы спрайтов
SAT_INDEX_LIMIT                      equ $80        ; Верхняя исключённая граница индекса при выводе спрайтов
INVINCIBILITY_BLINK_BIT              equ 0          ; Бит таймера неуязвимости для мигания Джима

; Камера и вертикальная прокрутка
LEVEL_SHAKE_LOOP_END                 equ $40        ; Порог перехода к повтору тряски
LEVEL_SHAKE_LOOP_START               equ $20        ; Позиция возврата в таблице тряски
VSCROLL_GRADIENT_START               equ 0          ; Начальное значение вертикального градиента
VSCROLL_GRADIENT_STEP                equ 1          ; Шаг уменьшения смещения на следующей колонке

; Запуск и очистка памяти
ROM_CHECKSUM_WORDS                   equ $17FF00    ; Число слов в цикле контрольной суммы
BOOT_VERSION_MASK                    equ $F         ; Младшие биты версии консоли для проверки TMSS
TMSS_SIGNATURE                       equ $53454741  ; Сигнатура SEGA для TMSS
BOOT_Z80_COPY_DBF                    equ $25        ; Счётчик DBF копирования 38 байт программы Z80
BOOT_PSG_MUTE_DBF                    equ 3          ; Счётчик DBF четырёх записей для отключения звука PSG
BOOT_PSG_PORT_OFFSET                 equ $11        ; Смещение порта PSG относительно базы VDP в A3
SR_SUPERVISOR_IRQ_OFF                equ $2700      ; Режим супервизора с маской прерываний 7
SR_SUPERVISOR_IRQ_ON                 equ $2000      ; Режим супервизора с маской прерываний 0
FRAME_MOD6_RELOAD                    equ 5          ; Начальное значение обратного счётчика на шесть кадров
GAME_VARS_CLEAR_DBF                  equ $25        ; Счётчик DBF очистки переменных игры
LEVEL_VARS_CLEAR_DBF                 equ $1E0       ; Счётчик DBF очистки переменных уровня
VRAM_VARS_CLEAR_DBF                  equ $19D       ; Счётчик DBF очистки таблицы занятости VRAM и переменных за ней
OBJ_ARRAY_CLEAR_DBF                  equ $CC3       ; Счётчик DBF побайтовой очистки массива вместе с Джимом
OBJ_ARRAY_KEEP_JIM_CLEAR_DBF         equ $C6D       ; Счётчик DBF очистки массива без слота Джима
VBLANK_NOP_DELAY_DBF                 equ $A         ; Счётчик DBF задержки после ожидания VBlank

; Формат команд скриптов
SCRIPT_OPCODE_BYTES                  equ 1          ; Размер байта кода команды при переходе к параметрам
SCRIPT_COMMAND_WORD_BYTES            equ 2          ; Размер первого слова команды при пропуске обоих байтов
SCRIPT_TARGET_BYTES                  equ 4          ; Размер пропускаемого адреса перехода
SCRIPT_SOUND_STOP_BIT                equ 7          ; Бит остановки звука без повторного запуска

; Распаковка RNC и передача в VRAM
RNC_SIGNATURE_BYTES                  equ 4          ; Длина сигнатуры RNC с номером метода
RNC_HEADER_AFTER_SIZE_BYTES          equ $A         ; Остаток заголовка после чтения размера распакованных данных
RNC_WORD_HIGH_BYTE_OFFSET            equ 1          ; Смещение старшего байта во входном слове
RNC_BYTE_SHIFT                       equ 8          ; Перенос старшего байта в верхнюю половину слова
RNC_PREFIX_BITS                      equ 2          ; Число битов, считываемых перед первым блоком
RNC_HUFF_EXTRA_FIRST                 equ 2          ; Первый код, требующий дополнительных битов
RNC_REFILL_ADVANCE                   equ 4          ; Смещение A3 перед чтением двух байтов с предекрементом
RNC_WORD_BITS                        equ $10        ; Разрядность входного слова и слова кода Хаффмана
RNC_OUTPUT_WORD_BYTES                equ 2          ; Расстояние назад до последнего записанного слова для VDP

; Вывод десятичных чисел
DECIMAL_BILLIONS                     equ 1000000000 ; Вес разряда миллиардов
DECIMAL_HUNDRED_MILLIONS             equ 100000000  ; Вес разряда сотен миллионов
DECIMAL_TEN_MILLIONS                 equ 10000000   ; Вес разряда десятков миллионов
DECIMAL_MILLIONS                     equ 1000000    ; Вес разряда миллионов
DECIMAL_HUNDRED_THOUSANDS            equ 100000     ; Вес разряда сотен тысяч
DECIMAL_TEN_THOUSANDS                equ 10000      ; Вес разряда десятков тысяч
DECIMAL_THOUSANDS                    equ 1000       ; Вес разряда тысяч
DECIMAL_HUNDREDS                     equ 100        ; Вес разряда сотен
DECIMAL_TENS                         equ 10         ; Вес разряда десятков
DECIMAL_ONES                         equ 1          ; Вес разряда единиц
HUD_DIGIT_ZERO_CODE                  equ $10        ; Код цифры ноль перед вычислением очередного разряда

; Меню читов · статические показатели
CHEAT_STAT_RAM_USED_Y                equ $B         ; Строка меню — используемые байты RAM
CHEAT_STAT_RAM_USED                  equ 65440      ; Выводимое число — используемые байты RAM
CHEAT_STAT_RAM_FREE_Y                equ $C         ; Строка меню — свободные байты RAM
CHEAT_STAT_RAM_FREE                  equ 95         ; Выводимое число — свободные байты RAM
CHEAT_STAT_ROM_USED_Y                equ $D         ; Строка меню — используемые байты ROM
CHEAT_STAT_ROM_USED                  equ 3144496    ; Выводимое число — используемые байты ROM
CHEAT_STAT_ROM_FREE_Y                equ $E         ; Строка меню — свободные байты ROM
CHEAT_STAT_ROM_FREE                  equ 1231       ; Выводимое число — свободные байты ROM
CHEAT_STAT_AUDIO_BYTES_Y             equ $10        ; Строка меню — объём музыки и звуков
CHEAT_STAT_AUDIO_BYTES               equ 449258     ; Выводимое число — объём музыки и звуков
CHEAT_STAT_WORDS_LEFT_Y              equ $11        ; Строка меню — оставшиеся адреса слов
CHEAT_STAT_WORDS_LEFT                equ 13797      ; Выводимое число — оставшиеся адреса слов
CHEAT_STAT_SPRTLIST_Y                equ $12        ; Строка меню — место для SPRTLIST.68K
CHEAT_STAT_SPRTLIST                  equ 46120      ; Выводимое число — место для SPRTLIST.68K
CHEAT_STAT_MAP_TILES_Y               equ $13        ; Строка меню — максимум тайлов карты
CHEAT_STAT_MAP_TILES                 equ 1024       ; Выводимое число — максимум тайлов карты

; Объекты, камера и скорость Psy-Crow
OBJ_RELOCATE_SCAN_DBF                equ $18        ; Счётчик DBF поиска свободного слота перед нужным объектом
OBJ_FLAG_BIT_RESTORE_SPAWNER         equ 5          ; Бит восстановления записи появления объекта при удалении
CAMERA_FOLLOW_QUARTER_SHIFT          equ 2          ; Арифметический сдвиг для получения четверти поправки
PSYCROW_SPEED_BYTE_MASK              equ $FF        ; Выделение байта скорости из конфигурации уровня
PSYCROW_SPEED_ROUND_BIAS             equ 3          ; Поправка для округления вверх при делении на четыре
PSYCROW_SPEED_SPLIT_SHIFT            equ 2          ; Сдвиг при распределении скорости по четырём значениям и проверке остатка

; Джим · управление и столкновения
CHAIN_CLIMB_ENTRY_BYTES              equ 6          ; Размер записи таблицы движения по цепи
CHAIN_CLIMB_TABLE_BYTES              equ $90        ; Граница возврата к первой записи таблицы
CHAIN_CLIMB_DX_OFFSET                equ 4          ; Смещение шага по X после указателя анимации
JIM_INPUT_RANGE_FIRST                equ $19        ; Нижняя граница проверяемого диапазона состояний Джима
JIM_INPUT_RANGE_END_EXCL             equ $22        ; Верхняя исключённая граница того же диапазона
JIM_MOVEMENT_STATE_LIMIT             equ $32        ; Порог раннего выхода из обработки движения
CROW_JIM_STATE_LIMIT                 equ $32        ; Порог состояния Джима при проверке столкновения с вороной
JIM_RUN_STEP_X                       equ 3          ; Шаг бега при движении влево или вправо
JIM_WALK_STEP_X                      equ 2          ; Обычный шаг по X в обработчике движения
JIM_PUSH_RIGHT_STEP                  equ 8          ; Смещение вправо при остановке ходьбы
JIM_PUSH_LEFT_DELTA                  equ $50        ; Вычитаемая поправка к скорости по X при толчке влево
JIM_PUSH_RIGHT_DELTA                 equ $78        ; Прибавка к скорости по X при толчке вправо
JIM_DUST_OFFSET_X                    equ -4         ; Смещение пыли от Джима по X
JIM_DUST_OFFSET_Y                    equ $10        ; Смещение пыли от Джима по Y
ACTIVITY_JUMP_RIGHT                  equ $6E        ; Код участка с положительным импульсом по X при прыжке
ACTIVITY_JUMP_LEFT                   equ $6F        ; Код участка с отрицательным импульсом по X при прыжке
JIM_DAMAGE_HALF_SHIFT                equ 1          ; Получение половины урона для поправки по сложности

; Звуки попаданий и боссов
JIM_HIT_SOUND_MASK                   equ 3          ; Маска случайного индекса звука получения урона
JIM_HIT_SOUND_REMAP_FROM             equ 3          ; Индекс, заменяемый перед выбором звука
JIM_HIT_SOUND_REMAP_TO               equ 1          ; Индекс подстановки для четвёртого варианта
JIM_HIT_SOUND_BASE                   equ $6B        ; Начальный номер звука получения урона
SFX_TABLE_INDEX_MASK                 equ 7          ; Маска выбора одной из восьми записей звуковой таблицы
SFX_ID_BYTE_MASK                     equ $FF        ; Выделение байта номера звука перед вызовом GEMS

; Level 5 · создание объектов и столкновения
OBJ_ID_MONKEY_HEAD                   equ 3          ; Идентификатор поиска предыдущей головы обезьяны
MONKEY_HEAD_SPAWN_Y                  equ 5          ; Поправка по Y для трёх вариантов головы
MONKEY_STATE_OFFSET                  equ $47        ; Поле головы обезьяны при создании и попадании
MONKEY_VALVE_SPAWN_X                 equ $C         ; Смещение головы с вентилем вправо
OBJ_ID_LAB_EYE                       equ 9          ; Идентификатор для подсчёта глаз
LAB_EYE_LIMIT                        equ 5          ; Максимальное число одновременно существующих глаз
LAB_EYE_SPAWN_X                      equ -2         ; Поправка по X от позиции родительского объекта
LAB_ELECTRO_SPAWN_X                  equ 3          ; Общая поправка по X для электрических объектов
LAB_ELECTRO_DISTANCE_Y               equ $23        ; Модуль смещения по Y для верхнего и нижнего объектов
LAB_CAGE_SPAWN_UP                    equ $10        ; Смещение клетки вверх
LAB_GEARS_FLIPPED_UP                 equ $10        ; Смещение перевёрнутых шестерён вверх
LAB_FAN_SPAWN_Y                      equ 9          ; Поправка по Y для вентилятора
OBJ_ID_LEVER_ACTIVE                  equ 7          ; Идентификатор уже включённого рычага
FLASK_HIT_SPEED_Y                    equ $FA00      ; Вертикальная скорость колбы после попадания
FLASK_HIT_SPEED_X                    equ $600       ; Модуль горизонтальной скорости колбы
INCUBATOR_EGG_X_MASK                 equ 7          ; Маска случайного смещения яйца по X
INCUBATOR_DOWN_EGG_SPEED_Y           equ $F600      ; Скорость яйца по Y в обработчике нижнего инкубатора
FAN_CONTACT_SPEED_X                  equ $400       ; Скорость созданного объекта по X при контакте с вентилятором
FAN_CAMERA_ANCHOR_Y                  equ $170       ; Опорная координата камеры по Y при контакте
GEARS_HIT_PUSH_LEFT                  equ 2          ; Сдвиг коллайдера Джима влево
GEARS_HIT_DELTA_X                    equ $FF00      ; Поправка к скорости Джима по X

; Призы и контрольные точки
AMMO_DROP_OFFSET_X                   equ $28        ; Базовая поправка по X при выпадении оружия
AMMO_DROP_FLIP_SUB_X                 equ $50        ; Поправка, вычитаемая при отражении объекта
AMMO_DROP_CAMERA_Y                   equ $100       ; Смещение от камеры по Y при выпадении оружия
OBJ_ID_CONTINUE_ACTIVE               equ $89        ; Идентификатор активной контрольной точки
CONTINUE_ACTIVE_SPAWNER_ID           equ $FF        ; Значение поля спавнера после активации точки
FAUCET_SPAWN_X                       equ $10        ; Поправка по X при создании крана
FAUCET_SPAWN_Y                       equ $10        ; Поправка по Y при создании крана
FAUCET_PRIZE_ATTEMPTS                equ 5          ; Число попыток получить приз до появления демона
FAUCET_PRIZE_PTR_MASK                equ $1C        ; Маска смещения в таблице восьми указателей на призы
FAUCET_DROP_LEFT                     equ $20        ; Смещение приза или демона влево от крана
FAUCET_DROP_DOWN                     equ $30        ; Смещение приза или демона вниз от крана

; Звук и таблица спрайтов
GEMS_SONG_ARG_BYTES                  equ 4          ; Размер аргумента в стеке после запуска или остановки звука
SAT_LINK_STEP                        equ 1          ; Шаг индекса следующего спрайта в младшем байте D1
FRAME_WHIP_COORD_BIAS                equ $80        ; Смещение нуля координат точки хлыста в кадре
SPRITE_ATTACH_X_ADJUST               equ $67        ; Поправка к X при установленном бите привязки к Джиму
SAT_PART_Y_SUB                       equ $100       ; Поправка, вычитаемая из Y части спрайта перед отсечением
SAT_PART_X_SUB                       equ $80        ; Поправка, вычитаемая из X части экранного спрайта
HUD_EDGE_MASK_START_Y                equ $80        ; Начальная координата Y маски левого края
HUD_EDGE_MASK_X                      equ $80        ; Координата X спрайтов маски
HUD_LIVES_ICON_A_Y                   equ $9C        ; Координата Y первой части значка жизней
HUD_LIVES_ICON_B_Y                   equ $94        ; Координата Y второй части значка жизней

; Видеопамять и текст
VRAM_PATTERN_START                   equ 0          ; Начальный адрес загрузки графики в VRAM
VRAM_NUM_FONT_BASE                   equ $D000      ; Адрес загрузки цифрового шрифта в VRAM
VRAM_HUD_TILES_BASE                  equ $F800      ; Адрес загрузки графики HUD в VRAM
HUD_NUM_FONT_WORDS                   equ 2048       ; Размер цифрового шрифта в словах
HUD_TILE_DATA_WORDS                  equ 1024       ; Размер передаваемой графики HUD в словах
FONT_TILE_WORD_ADJUST                equ -$7840     ; Поправка к слову символа после добавления атрибутов шрифта
TEXT_PARAM_BYTE_SHIFT                equ 8          ; Сдвиг на один байт при сборке параметров текстовых команд

; Карта и создание объектов
DARK_SECTION_DESTROY_DBF             equ $23        ; Счётчик DBF удаления объектов начиная со слота 02
SPAWN_BLOCK_INDEX_SHIFT              equ 1          ; Перевод смещения слова в индекс таблицы появления объектов
SPAWN_ID_BYTE_MASK                   equ $FF        ; Маска номера обработчика появления перед выбором указателя

; Джим · приземление и оружие
PLATFORM_ALIGN_BYTE_MASK             equ $F0        ; Очистка младших четырёх битов координаты перед добавлением высоты
PLATFORM_CONTACT_Y_THRESHOLD         equ $E         ; Порог расстояния до платформы по Y
JIM_LAND_AIR_MIN                     equ $A         ; Нижний порог таймера полёта для обработки приземления
JIM_HARD_LAND_AIR_MIN                equ $3C        ; Минимальное время в воздухе для жёсткого приземления
JIM_HARD_LAND_SPEED_MIN              equ $100       ; Порог скорости по Y для полной анимации жёсткого приземления
JIM_SLOPE_ACCEL_SHIFT                equ 4          ; Сдвиг перед изменением скорости по X на склоне
JIM_WEAPON_STATE_LIMIT               equ $3C        ; Верхняя исключённая граница состояния для стрельбы и хлыста
GUNFIRE_ATTACH_FLAGS                 equ 5          ; Привязка к Джиму по X и к точке кадра
OBJ_FLAG_BIT_WHIP_AIR_FX             equ 3          ; Бит выбора воздушного эффекта хлыста, переносимый в новый объект
WHIP_HIT_FLIP_FRAME_BIT              equ 1          ; Бит счётчика кадров, определяющий отражение эффекта по X

; Level 5 и Darkness
MONKEY_STATE_SPAWN                   equ 4          ; Начальное значение поля головы для трёх вариантов
MONKEY_STATE_VALVE                   equ 1          ; Значение при создании головы с вентилем
MONKEY_STATE_HIT                     equ 3          ; Значение после попадания в голову
MONKEY_VARIANT_FIRST                 equ 0          ; Условие создания первого варианта головы
MONKEY_VARIANT_SECOND                equ 1          ; Условие создания второго варианта головы
MONKEY_VARIANT_THIRD                 equ 2          ; Условие создания третьего варианта головы
LAB_PATCH_ROW_SKIP_BYTES             equ $246       ; Пропуск между концом скопированной строки и началом следующей
LAB_PATCH_ROWS_DBF                   equ 8          ; Счётчик DBF девяти строк обновляемого участка
LAB_PATCH_WORDS_DBF                  equ $A         ; Счётчик DBF одиннадцати слов в строке
CHICKEN_FRAME_CENTER_SHIFT           equ 1          ; Деление суммы границ кадра пополам при расчёте центра
CHICKEN_ACTIVITY_A                   equ $83        ; Первый код участка для смены движения до боя
CHICKEN_ACTIVITY_B                   equ $84        ; Второй код участка для смены движения до боя
CHICKEN_ANIM_PRE_FIGHT_A             equ $F         ; Анимация до боя для первого кода участка
CHICKEN_ANIM_PRE_FIGHT_B             equ $10        ; Анимация до боя для второго кода участка
DARK_ACTIVITY_UNFLIP                 equ $83        ; Код участка, снимающий отражение врага
DARK_ACTIVITY_FLIP                   equ $84        ; Код участка, включающий отражение врага

; Snot a Problem · события и столкновения
SNOT_PALETTE_SHIFT_DBF               equ 5          ; Счётчик DBF сдвига шести цветов перед возвратом первого цвета
SNOT_LATCH_FRAME                     equ $70        ; Значение счётчика кадров для установки флага события
SNOT_INTRO_DELAY_MASK                equ $1F        ; Маска счётчика задержки в начале раунда
SNOT_INTRO_START_TICK                equ $1E        ; Значение счётчика для запуска движения Джима
ROPE_ANIM_INDEX_MASK                 equ $7F        ; Индекс анимации троса без признака отражения
OBJ_ID_SNOT_PART                     equ $94        ; Идентификатор для подсчёта частей соперника
SNOT_PART_SINGLE_AT                  equ 3          ; Число существующих частей, при котором создаётся ещё одна
SNOT_PART_LIMIT                      equ 4          ; Максимальное число частей
WATER_MONSTER_X_RANGE                equ $100       ; Параметр диапазона случайного смещения по X
WATER_MONSTER_X_BASE                 equ $D0        ; Базовая координата X монстра
WATER_MONSTER_LEGS_UP                equ $20        ; Смещение ног Джима вверх относительно монстра
WATER_MONSTER_LEGS_SPEED_Y           equ $F400      ; Начальная скорость ног по Y
WATER_MONSTER_LEGS_SPEED_X           equ $600       ; Начальная скорость ног по X
SNOT_IMPACT_MIDPOINT_SHIFT           equ 1          ; Деление суммы координат X пополам для точки удара
SNOT_IMPACT_DOWN_Y                   equ $500       ; Скорость соперника вниз при ударе
SNOT_IMPACT_UP_Y                     equ $FB00      ; Скорость соперника вверх при ударе
SNOT_PALETTE_INIT_DBF                equ 6          ; Счётчик DBF загрузки семи цветов цикла
SNOT_INTRO_DELAY_START               equ 1          ; Начальное значение задержки перед движением Джима
BUNGEE_ROPE_ATTACH_FLAGS             equ 4          ; Привязка троса к точке кадра
BUNGEE_ROPE_INTACT                   equ 0          ; Начальное состояние целого троса
BUNGEE_ROPE_SNAPPED                  equ $FF        ; Флаг обрыва троса Джима
BUNGEE_SPLASH_DEATH_TIMER            equ $78        ; Таймер гибели Джима при появлении всплеска
SNOT_BUMP_LEFT_SHIFT                 equ 2          ; Деление скорости отскока соперника влево на четыре
SNOT_BUMP_RIGHT_SHIFT                equ 1          ; Деление скорости отскока соперника вправо на два

; Andy Asteroids · движение, столкновения и спрайты
ATTACH_JIM_XY_FLAGS                  equ 3          ; Привязка пламени ракеты и защитной сферы к обеим координатам Джима
ANDY_ASTEROID_HIT_SPEED              equ 1          ; Скорость полёта после столкновения с астероидом
ANDY_ASTEROID_HIT_ACTIVE_WORD        equ $FFFF      ; Активное состояние удара в поле размером в слово
ANDY_ASTEROID_HIT_ANGLE_START        equ $3000      ; Начало углового сектора первой анимации удара
ANDY_ASTEROID_HIT_ANGLE_WIDTH        equ $2000      ; Ширина сектора первой анимации удара
ANDY_MAP_ANGLE_SHIFT_STEP            equ 5          ; Один из двух последовательных сдвигов при переводе номера столбца в угол
TUNNEL_DIST_END_EXCL                 equ $800       ; Верхняя исключённая граница дистанции для обращения к таблице
TUNNEL_DIST_INDEX_SHIFT              equ 4          ; Перевод дистанции в номер элемента таблицы
OBJ_DRAW_HIDDEN_MASK                 equ $20        ; Маска бита скрытого спрайта в поле флагов отрисовки
PSYCROW_FLAME_PHASE_MASK             equ 1          ; Выделение фазы пламени после сдвига счётчика
ANDY_SPEED_BUBBLE_CHANCE_MASK        equ 3          ; Маска случайного числа для появления пузыря ускорения
ANDY_ROCKET_SPEED_NORMAL             equ 4          ; Целевая скорость без ускорения
ANDY_ROCKET_SPEED_BOOST              equ $10        ; Целевая скорость с ускорением

; Darkness и For Pete’s Sake · координаты и скорости
DARK_KNOCKBACK_RIGHT                 equ $600       ; Горизонтальный импульс Джима вправо
DARK_KNOCKBACK_LEFT                  equ $FA00      ; Горизонтальный импульс Джима влево
FRAME_EYES_COORD_BIAS                equ $80        ; Поправка при переводе координат глаз из кадра в мировые координаты
PETE_WALK_IN_PLACE_SHOT_X            equ $400       ; Скорость Пита по X после выстрела во время ходьбы на месте
PETE_WALK_IN_PLACE_SHOT_Y            equ $FD00      ; Скорость Пита по Y после выстрела во время ходьбы на месте

; Запуск, контроллеры и звук
BOOT_VERSION_BACK_OFFSET             equ $10FF      ; Расстояние назад от IO_Z80BUS до байта версии консоли
BOOT_TMSS_OFFSET                     equ $2F00      ; Смещение регистра TMSS от IO_Z80BUS
GEMS_INIT_ARGS_BYTES                 equ $10        ; Размер четырёх адресов таблиц в стеке после вызова gems_init
AUDIO_OPTION_ENABLED                 equ 1          ; Значение включённых звуков и музыки при запуске
PAD_PORT1_DATA_BYTE                  equ $A10003    ; Адрес байта данных первого контроллера
PAD_PORT_DATA_STRIDE                 equ 2          ; Расстояние между байтами данных соседних портов
PAD_ID_BIT_STEP                      equ 1          ; Сдвиг маски к следующему биту идентификатора устройства
RANDOM_SEED_INCREMENT                equ 7          ; Добавка к копии начального значения генератора

; Запись демонстрации и переходы между уровнями
DEMO_VRAM_WORD_BYTES                 equ 2          ; Шаг адреса VRAM после записи слова с числом повторов или состоянием кнопок
DEMO_INPUT_PAIR_BYTES                equ 2          ; Размер пары из числа повторов и состояния кнопок в итоговой записи
DEMO_RECORD_SIZE_ADD                 equ $A         ; Поправка к размеру записи при завершении копирования из VRAM
LEVEL_ORDER_TYPE_NORMAL              equ 0          ; Обычный тип записи перед номером уровня
LEVEL_ORDER_TYPE_ALT                 equ 2          ; Дополнительный тип записи с чтением следующего слова
LEVEL_FINISH_BLOCKER_ID              equ $46        ; Идентификатор объекта, препятствующего завершению уровня
MAP_VIEW_PETE_SEARCH_FIRST           equ $16        ; Первый идентификатор для поиска объекта перед возвратом Пита
MAP_VIEW_PETE_SEARCH_SECOND          equ $6A        ; Второй идентификатор при неудачном первом поиске

; RNC · входной поток и таблицы Хаффмана
RNC_MATCH_DISTANCE_BIAS              equ 1          ; Прибавка к закодированному расстоянию при копировании из окна
RNC_MATCH_LENGTH_BIAS                equ 2          ; Прибавка к закодированной длине совпадения
RNC_OUTPUT_PARITY_BIT                equ 0          ; Бит чётности позиции вывода перед записью слова в VDP
RNC_BE32_BYTES_DBF                   equ 3          ; Счётчик DBF чтения четырёх байтов старшим вперёд
RNC_EXTRA_BITS_SUB                   equ 1          ; Вычитаемое из кода для вычисления числа дополнительных битов
RNC_HUFF_LENGTHS_STACK_OFFSET        equ $C         ; Смещение до массива длин кодов за сохранёнными D5–D7
RNC_HUFF_FIRST_LENGTH                equ 1          ; Первая проверяемая длина кода в битах
RNC_HUFF_REVERSE_STEP                equ 1          ; Число битов, переносимых через X за один шаг разворота кода
RNC_INITIAL_BITS_LEFT                equ 0          ; Начальное число доступных битов в D7 перед первым чтением

; Спрайты, DMA и палитра
SPRITE_PART_COUNT_ADDR               equ $FFFBE3    ; Адрес байта счётчика частей спрайтов при подготовке передачи
SPR_DESC_DMA_WORD2_OFFSET            equ 2          ; Второе слово дескриптора в очереди передачи
SPR_DESC_VRAM_STEP_OFFSET            equ 4          ; Смещение приращения адреса VRAM в дескрипторе
FRAME_PART_DMA_WORD1                 equ 4          ; Первое из трёх слов передачи в записи части кадра
FRAME_PART_DMA_WORD2                 equ 6          ; Второе слово передачи в записи части кадра
FRAME_PART_DMA_WORD3                 equ 8          ; Третье слово передачи в записи части кадра
SAT_END_Y                            equ 1          ; Координата Y завершающей записи таблицы спрайтов
SAT_END_SIZE_LINK                    equ 0          ; Нулевой размерный код и конец цепочки спрайтов
SAT_END_ATTR                         equ 0          ; Атрибуты тайла завершающей записи
SAT_END_X                            equ 1          ; Координата X завершающей записи
VDP_STATUS_DMA_BUSY_BIT              equ 1          ; Бит активности DMA в слове состояния VDP
FADE_SHAKE_FIRST_INDEX               equ 0          ; Первый индекс цвета при смене палитры с тряской
FADE_SHAKE_STEPS_DBF                 equ $2E        ; Счётчик DBF для 47 шагов смены палитры

; Здоровье и боезапас Джима
AMMO_UNITS_ADDR                      equ $FFFBF7    ; Адрес младшей десятичной цифры боезапаса
HP_UNITS_ADDR                        equ $FFFBFF    ; Адрес младшей десятичной цифры здоровья
HUD_DIGIT_SENTINEL                   equ 0          ; Нулевой байт на границе последовательности ASCII-цифр
HUD_DIGIT_STRIDE_BYTES               equ 1          ; Расстояние между соседними цифрами в памяти
HUD_BUFFER_UNIT                      equ 1          ; Шаг приближения буфера изменения счётчика к нулю

; Карта, столкновения и движение
ENEMY_MAP_BOTTOM_MARGIN              equ $80        ; Отступ от нижней границы при проверке карты объектов
ENEMY_GROUND_Y_EXTENSION             equ $100       ; Прибавка к высоте карты при проверке опоры
ENEMY_GROUND_MIN_Y                   equ $100       ; Минимальная координата Y для чтения опоры
ENEMY_SURFACE_BYTE_MASK              equ $FF        ; Выделение байта высоты поверхности
OBJ_FLAG_BIT_SKIP_FALL_STEP          equ 7          ; Бит пропуска смещения вниз и прибавки гравитации
OBJ_FLAG_BIT_SKIP_MOVE_SCRIPT        equ 1          ; Бит пропуска исполнения скрипта движения
ACTIVITY_LAYER_TOGGLE                equ $44        ; Код участка, на котором не сбрасывается флаг переключения слоя
AIR_LIFT_STEP_UP                     equ 2          ; Смещение коллайдера вверх в воздушном потоке
AIR_LIFT_CENTER_X                    equ 8          ; Смещение центра потока от левого края блока
JIM_PLATFORM_MAP_Y_SUB               equ $100       ; Поправка к мировой координате Y перед чтением карты
JIM_PLATFORM_BOTTOM_MARGIN           equ $20        ; Отступ от нижней границы карты при проверке платформы
THORN_EXTRA_DAMAGE_FIRST             equ $3F        ; Порог кода участка для дополнительного урона от шипов
JIM_SLOPE_JUMP_UP                    equ 7          ; Смещение вверх при прыжке на подъёме
WALL_DOWN_CHECK_CODE                 equ $51        ; Код ячейки при дополнительной проверке нижней стенки
CONVEYOR_STEP_X                      equ 1          ; Шаг коллайдера Джима на движущейся ленте

; Andy Asteroids и Buttville
ANDY_SHARD_DIST_BONUS                equ 8          ; Прибавка к скорости полёта при изменении дистанции осколка
ANDY_COLLISION_PTR_SHIFT             equ 2          ; Сдвиг идентификатора объекта в смещение указателя обработчика
ANDY_PSYCROW_BOB_WORD_SHIFT          equ 1          ; Перевод номера кадра в смещение слова вертикальной поправки
BEE_HOME_BREAK_SPEED_Y               equ $FC00      ; Вертикальная скорость разрушаемого улья
BUTT_HAZARD_BOUNCE_Y                 equ $FC00      ; Вертикальная скорость Джима после столкновения с опасностью
QUEEN_PLATFORM_PHASE_END_EXCL        equ $C900      ; Верхняя исключённая граница указателей фазы колебаний платформ
BUTT_DEBRIS_FLIP_BIT                 equ 0          ; Проверяемый бит D0 при выборе отражения обломков

; Level 5 и Down the Tubes
BOMB_SPARKS_OFFSET_X                 equ 6          ; Смещение искр взрыва бомбы по X
BOMB_SPARKS_OFFSET_Y                 equ $5A        ; Смещение искр взрыва бомбы по Y
CAGE_JIM_COLLIDER_Y                  equ $1E        ; Поправка к координате клетки для установки коллайдера Джима
CHICKEN_FIXED_WRAP_THRESHOLD         equ $B         ; Порог перехода к проверке фиксированной границы по Y
CHICKEN_LONG_WRAP_RANGE              equ 9          ; Параметр случайного выбора длинного падения
LARVA_HIT_SPEED_X                    equ $600       ; Модуль горизонтальной скорости личинки после удара
LEVER_HIT_SPAWNER_ID                 equ $FE        ; Код спавнера рычага после удара
EYE_GENERATOR_OFFSET_X               equ 4          ; Поправка по X для обоих вариантов генератора глаз
EYE_GENERATOR_OFFSET_Y               equ 1          ; Поправка по Y для обоих вариантов генератора глаз
EYE_VALVE_CLOSED                     equ 1          ; Состояние вентиля при создании закрытого генератора
SUB_TURBINE_ANGLE_SHIFT              equ 1          ; Сдвиг угла турбины при выборе записи таблицы скоростей

; Snot a Problem · тросы, индикаторы и движение
OBJ_ID_BUNGEE_SPLASH                 equ $93        ; Идентификатор всплеска для удаления троса
SNOT_DEFEAT_START                    equ 1          ; Начальное состояние после поражения соперника
SNOT_DEFEAT_COPY_Y                   equ 2          ; Состояние поражения с переходом к копированию Y
SNOT_ROPE_CAMERA_BIAS_Y              equ $170       ; Базовая поправка к изменению координаты камеры
SNOT_ROPE_OFFSET_UP                  equ $80        ; Смещение троса вверх от объекта соперника
SNOT_HEALTH_INDEX_MASK               equ $F         ; Маска индекса анимации индикатора здоровья соперника
BUNGEE_HP_ANIM_OFFSET_MASK           equ $FF        ; Маска байтового смещения в таблице анимаций здоровья Джима
SNOT_TARGET_X_RANGE                  equ $D2        ; Параметр диапазона случайного выбора цели
SNOT_TARGET_X_BASE                   equ $F2        ; Базовая координата X случайной цели
SNOT_SPRING_SHIFT_STEP               equ 4          ; Одна из двух частей сдвига на восемь разрядов при расчёте пружины
ROPEJUMP_VERTICAL_STEP               equ 1          ; Согласованный шаг камеры и коллайдера Джима по Y
ROPEJUMP_ANIM_PTR_SHIFT              equ 2          ; Сдвиг индекса в смещение указателя на анимацию раскачивания

; What the Heck · адвокат и прокрутка фона
LAWYER_SUITCASE_SEARCH_ID            equ $9B        ; Идентификатор для поиска чемодана адвоката
LAWYER_SUITCASE_SPEED_Y              equ $FA00      ; Вертикальная скорость чемодана при появлении
OBJ_ID_WHIPPED_LAWYER                equ $30        ; Идентификатор адвоката после удара хлыстом
WTH_FAR_SCROLL_SHIFT                 equ 4          ; Сдвиг X дальней полосы фона на четыре разряда
WTH_BG_DRIFT_STEP                    equ 1          ; Прибавка к накопленному смещению фона
WTH_SCROLL_QUARTER_SHIFT             equ 2          ; Деление промежуточного смещения полосы на четыре
WTH_SCROLL_HALF_SHIFT                equ 1          ; Деление промежуточного смещения полосы на два

; Меню, регион и шрифт
CHEAT_MODE_TOGGLE_MASK               equ $FF        ; Инверсия байта режима читов
CHEAT_SPLASH_TEXT_X                  equ 0          ; Начальный столбец текста заставки
CHEAT_SPLASH_TEXT_Y                  equ $18        ; Строка текста заставки
FUNCHAR_ADVANCE_OFFSET               equ 4          ; Смещение байта ширины для расчёта шага символа
REGION_NEXT_COUNTRY_OFFSET           equ 1          ; Смещение следующего символа в поле региона
REGION_COUNTRY_START                 equ $1F0       ; Адрес начала поля региона в заголовке ROM

; Обращения к байтам портов и памяти
IO_VERSION_BYTE_OFFSET               equ 1          ; Смещение байта версии консоли относительно IO_PCBVER
SAT_LAST_INDEX_BYTE_OFFSET           equ 1          ; Младший байт слова с последним индексом спрайта
VDP_COUNTER_BYTE_OFFSET              equ 1          ; Смещение сбрасываемого байта счётчика VDP
CAMERA_DISABLE_BYTE_OFFSET           equ 1          ; Байтовое смещение флага отключения камеры
ANDY_PALETTE_OFFSET                  equ $10        ; Смещение в исходной палитре гонки
SNOT_PALETTE_CYCLE_OFFSET            equ $12        ; Начало циклической части палитры уровня
PALETTE_COLOR_BYTES                  equ 2          ; Шаг к следующему цвету в буфере палитры
BUNGEE_HP_FIRST_DIGIT_OFFSET         equ 1          ; Первая цифра здоровья для расчёта индекса анимации
BUNGEE_HP_SECOND_DIGIT_OFFSET        equ 2          ; Вторая цифра здоровья для расчёта индекса анимации

; GEMS · стек и обмен с Z80
GEMS_ARG_FOURTH                      equ $14        ; Смещение четвёртого аргумента от A6
GEMS_DMA_RETRY_DBF                   equ $44        ; Счётчик DBF задержки перед повторной проверкой готовности к DMA
GEMS_LOCAL_BYTES                     equ 0          ; Размер локальной области в кадре стека LINK
GEMS_FIFO_WRITE_STEP                 equ 1          ; Шаг указателя записи в кольцевой очереди команд
GEMS_MBOX_INDEX_STACK_OFFSET         equ $B         ; Смещение байта индекса почтового ящика относительно SP после сохранения регистров

; Графика, объекты и скрипты
NULL_PTR                             equ 0          ; Нулевой указатель при проверке или сбросе адреса
OBJ_TEMPLATE_PAD_BYTES               equ 1          ; Пропуск одного служебного байта в шаблоне объекта
OBJ_BEHAVIOR_BIT_SUB_CLEANUP         equ 6          ; Бит перехода к удалению объектов подлодки при выходе за экран
SCRIPT_LOOP_STEP                     equ 1          ; Уменьшение числа оставшихся повторений при выполнении NEXT
SCRIPT_DELAY_TICK                    equ 1          ; Шаг обратного отсчёта задержки анимации и движения
PSYCROW_TARGET_BACK_BYTES            equ 2          ; Смещение A2 назад после вызова команды преследования
PSYCROW_SPEED_CORRECTION             equ 1          ; Поправка к отдельным скоростям после округления при делении на четыре

; Движение и камера
NEGATIVE_SPEED_BYTE_ADJUST           equ 1          ; Поправка к старшему байту отрицательной скорости перед знаковым расширением
SUB_FRACTION_CARRY_PIXELS            equ 1          ; Целый пиксель при переносе из накопителя дробной части
CAMERA_RIGHT_DEBT_ADJUST             equ 1          ; Поправка к X камеры с обратной поправкой к накопленной прокрутке
CAMERA_DOWN_STEP_Y                   equ $E         ; Шаг камеры и накопленной прокрутки при движении вниз
CHAIN_ALIGN_Y_OFFSET                 equ 4          ; Высота точки привязки к цепи внутри блока
HOOK_INPUT_ACCEL_X                   equ 1          ; Изменение горизонтальной скорости по нажатию направления
JUMP_HOLD_START                      equ 1          ; Начальное значение таймера удержания прыжка
CHAIN_DROP_SPEED_Y                   equ 1          ; Вертикальная скорость Джима при отпускании цепи
NAKED_WORM_WALK_SPEED                equ 1          ; Скорость ходьбы Джима без костюма
JIM_STATE_ROPEJUMP_DEFAULT           equ 0          ; Состояние Джима при возврате к обычной анимации на тросе
JIM_DEATH_SKIP_COUNTDOWN             equ $FF        ; Значение флага смерти для обхода обратного отсчёта
TELEPORT_HEADER_BYTES                equ 2          ; Смещение к координатам после первого слова данных телепортации

; Слои столкновений и адресация карты
COLLISION_LAYER_PRIMARY              equ 0          ; Первый слой столкновений
COLLISION_LAYER_SECONDARY            equ 1          ; Второй слой столкновений при переключении и загрузке лаборатории
COLLISION_LAYER_TOGGLE_MASK          equ 1          ; Маска переключения младшего бита номера слоя
WALL_PROBE_COLUMN_BYTES              equ 2          ; Смещение на один столбец карты при вертикальных проверках
WALL_PROBE_SPAN_BYTES                equ 4          ; Расстояние между левой и правой пробами в байтах карты

; Боезапас, здоровье и стрельба
HUD_DIGIT_VALUE_STEP                 equ 1          ; Шаг изменения одной десятичной цифры при переносе или заимствовании
AMMO_REGEN_STEP                      equ 1          ; Прибавка к буферу боезапаса за один шаг восстановления
PLASMA_SHOT_COST                     equ 1          ; Число зарядов плазмы на выстрел
BULLET_SHOT_COST                     equ 1          ; Списание обычного боезапаса через буфер
PLASMA_PICKUP_UNITS                  equ 1          ; Прибавка к запасу плазмы при подборе
GUNFIRE_SPAWN_PHASE                  equ 2          ; Фаза четырёхкадрового цикла создания вспышки выстрела
SHOT_Y_DISTANCE_SUB                  equ 8          ; Поправка к расстоянию перед вычислением вертикальной составляющей

; Объекты уровней и боссы
ESCALATOR_STEP_X                     equ 1          ; Горизонтальный шаг эскалатора в обе стороны
ESCALATOR_STEP_UP                    equ 1          ; Шаг вверх при движении по эскалатору
BOSS_PART_COUNT_SUB                  equ 1          ; Поправка для получения последнего индекса из числа частей позы босса
UFO_SLOT_SEARCH_DBF                  equ 2          ; Счётчик DBF поиска свободного места среди трёх слотов
PETE_SHOT_LINK_PTR_OFFSET            equ $48        ; Смещение указателя в A1 для чтения активности связанного объекта
PETE_SHOT_LINK_ACTIVITY              equ $81        ; Код активности связанного объекта в обработчике выстрела по Питу
BUCKET_DAMAGE_BASE                   equ 3          ; Вычитаемая база при расчёте изменения здоровья с учётом сложности
CROW_INIT_FIELD_OFFSET               equ $47        ; Смещение байта, задаваемого при создании обоих видов ворон
GARBAGE_HIT_GATE_OFFSET              equ $47        ; Смещение байта разрешения реакции на выстрел и хлыст
ROPE_SWING_ENTRY_BYTES               equ 2          ; Шаг смещения по таблице раскачивания
ROPE_SWING_END_CODE                  equ $80        ; Маркер сброса позиции в таблице раскачивания
SNOT_INTRO_PHASE_INIT                equ 2          ; Начальная фаза троса во вступлении
EVIL_CAT_PHASE_ONE_ON                equ 1          ; Включение первой фазы боя

; Текст, меню и продолжения
TEXT_COLUMN_STEP                     equ 1          ; Шаг к следующему столбцу после вывода символа
TEXT_ROW_STEP                        equ 1          ; Шаг к следующей строке при выводе текста
TEXT_COUNT_TO_DBF_SUB                equ 1          ; Поправка к длине повтора, размеру прямоугольника или длительности паузы для DBF
REGION_CODE_PTR_BYTES                equ 4          ; Пропуск длинного смещения в таблице названий регионов
CHEAT_CURSOR_STEP                    equ 1          ; Шаг курсора на один пункт вверх или вниз
CHEAT_LEVEL_STEP                     equ 1          ; Шаг выбора уровня в меню читов
CONTINUE_AWARD_COUNT                 equ 1          ; Число добавляемых продолжений
CONTINUE_USE_COUNT                   equ 1          ; Число продолжений, расходуемых при возобновлении игры
DIFFICULTY_OPTION_STEP               equ 1          ; Шаг переключения сложности
EXTRA_LIFE_COUNT                     equ 1          ; Прибавка к количеству жизней при подборе приза

; Кадры и счётчики
FRAME_COUNTER_STEP                   equ 1          ; Приращение общего счётчика кадров за один шаг
DEMO_INDEX_STEP                      equ 1          ; Переход к следующей демонстрации
DEMO_REPEAT_STEP                     equ 1          ; Изменение счётчика повторов на один кадр при записи и воспроизведении
VDP_COUNT_TO_DBF_SUB                 equ 1          ; Переход от числа элементов к начальному значению DBF в процедурах VDP
EGG_DIRECTION_NONE                   equ 0          ; Исходная маска без установленных битов направления
SUB_AIR_SECOND_STEP                  equ 1          ; Расход запаса воздуха в секундах при срабатывании таймера
ANDY_BUBBLE_COUNT_STEP               equ 1          ; Прибавка к соответствующему счётчику при сборе пузыря
CHASE_HALF_SHIFT                     equ 1          ; Получение половины параметра перед прибавлением к исходному значению

; RNC · чтение потока и копирование
RNC_WINDOW_START                     equ 0          ; Начальная позиция записи в кольцевом окне
RNC_COUNT_TO_DBF_SUB                 equ 1          ; Поправка к числу блоков или групп при подготовке цикла DBF
RNC_PREFIX_MASK                      equ 2          ; Маска D0 для первого чтения входного потока
RNC_ALIGN_BYTE_STEP                  equ 1          ; Продвижение указателя на один байт при выравнивании вывода
RNC_ALIGN_LENGTH_SUB                 equ 1          ; Уменьшение оставшейся длины после копирования одиночного байта
RNC_BYTE_COUNT_ROTATE                equ 1          ; Перевод числа байтов в число слов с переносом бита остатка в старший разряд
RNC_LITERAL_COUNT_SUB                equ 1          ; Подготовка счётчика DBF для серии несжатых байтов

; RNC · таблицы Хаффмана
RNC_HUFF_COUNT_SUB                   equ 1          ; Переход от числа символов к последнему индексу с проверкой пустой таблицы
RNC_HUFF_STEP_SEED                   equ 1          ; Исходная единица для формирования старшего бита шага кода
RNC_HUFF_STEP_ROTATE                 equ 1          ; Циклический сдвиг единицы в старший бит длинного слова
RNC_HUFF_FIRST_CODE                  equ 0          ; Начальное значение накопителя кода в D2
RNC_MASK_SEED                        equ 1          ; Единица, сдвигаемая влево на ширину поля для построения маски
RNC_MASK_SUB                         equ 1          ; Вычитаемая единица в формуле маски из младших битов
RNC_HUFF_REVERSE_DBF_SUB             equ 1          ; Поправка к числу битов для цикла разворота кода
RNC_HUFF_STEP_SHIFT                  equ 1          ; Деление шага кода пополам при переходе к следующей длине
RNC_HUFF_LENGTH_STEP                 equ 1          ; Приращение длины кода в битах

; Инициализация, графика и математика
SPRITE_PART_COUNT_STEP               equ 1          ; Увеличение счётчика на одну обработанную часть спрайта
FADE_COLOR_INDEX_STEP                equ 1          ; Расширение области смены палитры на один цвет
HUD_DIGIT_GLYPH_STEP                 equ 1          ; Переход к следующему символу цифры при вычислении разряда
D7_BYTE_SHIFT_STEP                   equ 4          ; Один из двух последовательных сдвигов на четыре разряда для переноса байта
SIGNED_HALF_SHIFT                    equ 1          ; Сдвиг модуля числа при делении знакового слова пополам
RANDOM_RANGE_INCLUSIVE_ADD           equ 1          ; Поправка к включённой верхней границе диапазона перед умножением
DEMO_VRAM_READ_START                 equ 0          ; Начальное значение адреса для чтения записи из VRAM
DEMO_SIZE_TO_DBF_SUB                 equ 1          ; Поправка к длине записи для цикла DBF при чтении из VRAM

; Камера, карта и движение Джима
SHAKE_PHASE_STEP                     equ 1          ; Шаг индекса в таблице тряски экрана
CAMERA_POSITIVE_STEP_MASK            equ 1          ; Установка младшего бита положительной поправки после деления на четыре
MAP_LEFT_MIN_COLUMN                  equ 1          ; Минимальный индекс столбца для отрисовки левого края
SURFACE_HEIGHT_BIAS                  equ 1          ; Переход от ненулевого кода высоты к смещению от начала блока
JIM_FALL_STEP_Y                      equ 1          ; Дополнительное смещение коллайдера вниз при падении
ENEMY_FALL_STEP_Y                    equ 1          ; Смещение объекта вниз перед добавлением ускорения
ACTIVITY_RISING_SECOND               equ $16        ; Код обработчика activity_rising_2 при проверке подъёма
ACTIVITY_RISING_MAIN_CODE            equ $15        ; Код $15 для activity_rising_main при проверке подъёма
ACTIVITY_RISING_BASE_CODE            equ $13        ; Код $13 для activity_rising при проверке подъёма
JIM_SLOPE_CLIMB_STEP_UP              equ 2          ; Смещение коллайдера вверх при подъёме по склону
JIM_DEATH_LIFE_COST                  equ 1          ; Число жизней, списываемых при гибели без читов
HP_BUFFER_ADD_UNIT                   equ 1          ; Прибавка в процедуре add_one_to_health_buffer

; Andy Asteroids · трасса, палитра и ракета
ANDY_RESULT_BONUS_STEP               equ 1          ; Изменение результата за каждый достигнутый порог пузырей
ANDY_TRACK_SEGMENT_STEP              equ 1          ; Единица подсчёта пройденных и всех сегментов трассы
ANDY_HUD_DIGIT_WORD_BYTES            equ 2          ; Расстояние от слова десятков до слова единиц в HUD
ANDY_MAP_COLUMN_STEP                 equ 1          ; Переход к следующему столбцу строки
ANDY_FLIGHT_SPEED_STEP               equ 1          ; Шаг приближения скорости ракеты к целевой
ANDY_FINISH_SPEED_DEC                equ 1          ; Замедление ракеты после завершения гонки
ANDY_BUBBLE_USE_COUNT                equ 1          ; Число расходуемых защитных пузырей при активации
ANDY_BUBBLE_CHANCE_MASK              equ 1          ; Маска случайного отбора при создании обычного пузыря

; Остальные уровни
QUEEN_PLATFORM_CARRY_X               equ 1          ; Сдвиг платформы влево при переносе из дробной части
QUEEN_HAZARD_WRAP_STEP               equ 1          ; Уменьшение счётчика при возврате платформы за границу арены
DARK_BG_AUTO_STEP                    equ 1          ; Шаг автоматической прокрутки фона
DARK_SECTION_STEP                    equ 1          ; Переход к следующему номеру секции
SUB_DAMAGE_STAGE_STEP                equ 1          ; Приращение стадии повреждения подлодки
PETE_VSCROLL_COLUMN_STEP             equ 1          ; Прибавка при подготовке значений вертикальной прокрутки двух плоскостей
DRAGGING_CROW_INIT_VALUE             equ 5          ; Начальное значение поля CROW_INIT_FIELD_OFFSET у уносящей Джима вороны
CROW_INIT_VALUE                      equ $3E        ; Начальное значение того же поля у обычной вороны
SNOT_HIT_COUNT_STEP                  equ 1          ; Прибавка к числу попаданий по сопернику
EVIL_CAT_DIGIT_INDEX_SUB             equ 1          ; Перевод числа уничтоженных душ в индекс анимации цифры

; Текст, меню и звук
CREDITS_BLANK_CODE_BYTES             equ 1          ; Размер кода пустой строки в титрах
REGION_FONT_EMPTY_ROW                equ 0          ; Начальное значение строки растра перед сборкой пикселей
REGION_FONT_SOURCE_STEP              equ 1          ; Сдвиг на один бит исходной строки шрифта на пиксель
REGION_COUNTRY_CHAR_BYTES            equ 1          ; Шаг по символам поля региона в заголовке
CHEAT_INPUT_POS_STEP                 equ 1          ; Шаг позиции при записи кнопки в буфер
GEMS_DRIVER_SIZE_DBF_SUB             equ 1          ; Поправка к размеру драйвера Z80 для побайтового цикла DBF
Z80_RAM_FILL_BYTE                    equ 0          ; Значение для заполнения оставшейся памяти Z80 после копирования драйвера

; Счётчики, таймеры и игровые события
TIMER_COUNTDOWN_STEP                 equ 1          ; Уменьшение таймера на единицу при выполнении операции отсчёта
OBJ_MATCH_COUNT_STEP                 equ 1          ; Прибавка к счётчику объектов с совпавшим идентификатором
PETE_PLATFORM_FOUND                  equ 1          ; Возвращаемое значение при совпадении идентификатора и координаты X
PETE_LANDING_SUCCESS                 equ 1          ; Возвращаемое значение после успешной обработки приземления
SUB_SOUND_FRAME_MASK                 equ $FF        ; Маска проверки нулевого байта счётчика кадров перед воспроизведением звука
EVIL_CAT_SOUL_COUNT_STEP             equ 1          ; Увеличение счётчика уничтоженных душ
FAUCET_ATTEMPT_STEP                  equ 1          ; Учёт одной попытки получить приз из крана
CONTINUE_LAST_CAN_SUB                equ 1          ; Переход от числа продолжений к последнему индексу для центрирования ряда
FRAME_MOD6_COUNTDOWN_STEP            equ 1          ; Шаг шестикадрового обратного счётчика

; Движок и память
VRAM_ALLOC_ENTRY_BYTES               equ 1          ; Шаг назад к первому найденному байту таблицы после постинкремента A6
ACTIVE_OBJECT_COUNT_STEP             equ 1          ; Прибавка к числу активных объектов после проверки непустого слота
TRAP15_COLOR_STEP                    equ 1          ; Приращение слова цвета после записи в CRAM в цикле Trap 15
CHECKSUM_WORD_STEP                   equ 1          ; Уменьшение счётчика оставшихся слов после суммирования одного слова ROM
RNC_COUNT_READ_MASK                  equ -1         ; Маска со всеми установленными битами для чтения счётчика в D0

; Джим и взаимодействие с объектами
WALK_NONE                            equ 0          ; Начальное состояние без направления ходьбы
SUB_EXIT_FIRE_FLAG                   equ 1          ; Значение флага is_jim_fire при отключении столкновений подлодки
FRIDGE_HIT_COUNT_STEP                equ 1          ; Уменьшение оставшегося счётчика холодильника при ударе
PETE_PLATFORM_COUNTER_STEP           equ 1          ; Уменьшение поля OBJ_HEALTH_OFFSET в начале проверки приземления Пита
FIRE_TRIGGER_FLAG_OFFSET             equ $50        ; Смещение байта, устанавливаемого при столкновении с огненным триггером
STALACTITE_INDEX_STEP                equ 1          ; Переход к следующему сталактиту после создания текущего

; Анимация и прокрутка
ANDY_FLAME_FRAME_DEC                 equ 1          ; Шаг обратного счётчика анимации пламени ракеты
BUTT_FLASH_DELAY_STEP                equ 1          ; Приращение задержки перед следующим шагом вспышки палитры
BUTT_FLASH_CHANCE_BIAS               equ 1          ; Прибавка к порогу случайной вспышки после сдвига координаты Джима

; Snot a Problem
SNOT_INTRO_DELAY_STEP                equ 1          ; Шаг счётчика вступления перед применением маски
SNOT_BUMP_DAMAGE_ALLOWED             equ 0          ; Начальное нулевое значение D0, допускающее дальнейшую проверку урона
SNOT_RAGE_DAMAGE_GUARD_SUB           equ 1          ; Вычитаемая единица для пропуска урона в момент перехода в ярость
SNOT_SPRING_MAGNITUDE_BONUS          equ 1          ; Прибавка к ненулевому модулю вертикального смещения перед масштабированием
SNOT_DEFEAT_PHASE_STEP               equ 1          ; Переход к следующей фазе после установки анимации троса
SNOT_WALL_HIT_DAMAGE                 equ 1          ; Потеря здоровья соперника при ударе о стену

; Экраны и ввод
CHEAT_INPUT_MISMATCH                 equ 1          ; Признак несовпадения хотя бы одного байта введённой комбинации
ENDING_RIDE_ID                       equ 1          ; Значение jim_ride_obj_id перед запуском кадров финального экрана

; Распределение VRAM · последний индекс участка
VRAM_RUN_02_LAST_INDEX               equ 1          ; Последний индекс участка длиной 2 блока
VRAM_RUN_03_LAST_INDEX               equ 2          ; Последний индекс участка длиной 3 блока
VRAM_RUN_04_LAST_INDEX               equ 3          ; Последний индекс участка длиной 4 блока
VRAM_RUN_05_LAST_INDEX               equ 4          ; Последний индекс участка длиной 5 блоков
VRAM_RUN_06_LAST_INDEX               equ 5          ; Последний индекс участка длиной 6 блоков
VRAM_RUN_07_LAST_INDEX               equ 6          ; Последний индекс участка длиной 7 блоков
VRAM_RUN_08_LAST_INDEX               equ 7          ; Последний индекс участка длиной 8 блоков
VRAM_RUN_09_LAST_INDEX               equ 8          ; Последний индекс участка длиной 9 блоков
VRAM_RUN_10_LAST_INDEX               equ 9          ; Последний индекс участка длиной 10 блоков
VRAM_RUN_11_LAST_INDEX               equ $A         ; Последний индекс участка длиной 11 блоков
VRAM_RUN_12_LAST_INDEX               equ $B         ; Последний индекс участка длиной 12 блоков
VRAM_RUN_13_LAST_INDEX               equ $C         ; Последний индекс участка длиной 13 блоков
VRAM_RUN_14_LAST_INDEX               equ $D         ; Последний индекс участка длиной 14 блоков
VRAM_RUN_15_LAST_INDEX               equ $E         ; Последний индекс участка длиной 15 блоков
VRAM_RUN_16_LAST_INDEX               equ $F         ; Последний индекс участка длиной 16 блоков
VRAM_RUN_17_LAST_INDEX               equ $10        ; Последний индекс участка длиной 17 блоков
VRAM_RUN_18_LAST_INDEX               equ $11        ; Последний индекс участка длиной 18 блоков
VRAM_RUN_19_LAST_INDEX               equ $12        ; Последний индекс участка длиной 19 блоков
VRAM_RUN_20_LAST_INDEX               equ $13        ; Последний индекс участка длиной 20 блоков
VRAM_RUN_21_LAST_INDEX               equ $14        ; Последний индекс участка длиной 21 блок
VRAM_RUN_22_LAST_INDEX               equ $15        ; Последний индекс участка длиной 22 блока
VRAM_RUN_23_LAST_INDEX               equ $16        ; Последний индекс участка длиной 23 блока
VRAM_RUN_24_LAST_INDEX               equ $17        ; Последний индекс участка длиной 24 блока
VRAM_RUN_25_LAST_INDEX               equ $18        ; Последний индекс участка длиной 25 блоков
VRAM_RUN_26_LAST_INDEX               equ $19        ; Последний индекс участка длиной 26 блоков
VRAM_RUN_27_LAST_INDEX               equ $1A        ; Последний индекс участка длиной 27 блоков
VRAM_RUN_28_LAST_INDEX               equ $1B        ; Последний индекс участка длиной 28 блоков
VRAM_RUN_29_LAST_INDEX               equ $1C        ; Последний индекс участка длиной 29 блоков
VRAM_RUN_30_LAST_INDEX               equ $1D        ; Последний индекс участка длиной 30 блоков
VRAM_RUN_31_LAST_INDEX               equ $1E        ; Последний индекс участка длиной 31 блок

; Переходы 68000
M68K_BRANCH_W_BYTES                  equ 4          ; Размер команды перехода с 16-битным смещением в байтах

; Проверка платформ
PLATFORM_PROBE_FIRST_ROW             equ 0          ; Номер первой проверяемой строки карты в D1
PLATFORM_PROBE_SECOND_ROW            equ 1          ; Номер пробы после перехода на одну строку ниже
PLATFORM_PROBE_THIRD_ROW             equ 2          ; Номер пробы после перехода на две строки ниже

; Камера и направление Джима
CAMERA_LEFT_D0_X                     equ $D0        ; Значение X в D0 при взгляде Джима влево вне режима банджи
CAMERA_RIGHT_D0_X                    equ $90        ; Значение X в D0 при взгляде Джима вправо вне режима банджи

; Распаковка RNC
RNC_BLOCK_COUNTER_INIT               equ 0          ; Начальное значение D4 перед чтением байта числа блоков
RNC_DISTANCE_INIT                    equ 0          ; Начальное значение D0 перед декодированием расстояния до совпадения

; Звук и обмен с Z80
Z80_RESET_DELAY_STEP                 equ 1          ; Шаг обратного отсчёта задержки перед освобождением шины Z80
GEMS_INIT_PREFIX                     equ $FFFFFFFF  ; Длинное значение для передачи стартового байта $FF перед командой GEMS_CMD_INIT
GEMS_MBOX_INDEX_INIT                 equ 0          ; Обнуление D0 перед загрузкой младшего байта индекса почтового ящика

; Инициализация слота объекта
OBJ_AUX_BYTE_OFFSET                  equ 19         ; Байт между счётчиком цикла движения и указателем кадра
OBJ_AUX_LONG_OFFSET                  equ 72         ; Четыре байта перед адресом возврата скрипта движения
OBJ_AUX_WORD1_OFFSET                 equ 80         ; Первое дополнительное слово после адреса возврата скрипта движения
OBJ_AUX_WORD2_OFFSET                 equ 82         ; Второе дополнительное слово перед признаком контакта с Джимом

; Сброс консоли
BOOT_CLEAR_VALUE                     equ 0          ; Общий ноль в D0 для начальной установки A6 и USP, записи в VDP и очистки рабочей RAM

; Buttville и Intestinal Distress
BUTT_HELI_INIT_D0                    equ $160       ; Начальное значение D0 перед проверкой сложности в процедуре вертолёта
INTS_EVEN_FRAME_D7                   equ 0          ; Значение D7 при чётном кадре до обработки тряски экрана
INTS_EVEN_FRAME_PHASE                equ 0          ; Чётная фаза после маскирования счётчика кадров
INTS_ODD_FRAME_D7                    equ $80        ; Значение D7 при нечётном кадре до обработки тряски экрана

; Snot a Problem
BUNGEE_HP_DIGIT_MASK                 equ $FF        ; Полная маска байта каждой цифры перед вычитанием ASCII_DIGIT_0
BUNGEE_SNAP_STATE_VALUE              equ 2          ; Значение, записываемое в word_FFFF46 в момент обрыва троса

; Начальное здоровье в шаблонах объектов
BEE_HOME_START_HP                                 equ 5      ; object_bee_home / health
BUTT_MONSTER_START_HP                             equ 8      ; object_butt_monster / health
QUEEN_TAIL_START_HP                               equ $32    ; object_queen_tail / health
PETE_MACHINE_START_HP                             equ $C     ; object_machine / health
PETE_UFO_START_HP                                 equ 4      ; object_ufo / health
INTESTINAL_BOSS_START_HP                          equ $14    ; object_intestinal_boss / health
CHICKEN_BOSS_START_HP                             equ 4      ; object_chicken_boss / health
CHICKEN_BOSS_FLYING_START_HP                      equ $13    ; object_chicken_boss_flying / health
NJC_CHUCK_START_HP                                equ 5      ; object_chuck_boss / health
NJC_BUCKET_START_HP                               equ $A     ; object_bucket_boss / health
NJC_FRIDGE_START_HP                               equ 2      ; object_fridge / health
NJC_DOG_START_HP                                  equ 3      ; object_dog / health
NJC_CROW_START_HP                                 equ 1      ; object_crow / health
NJC_CROW_DRAGGING_START_HP                        equ 2      ; object_crow_dragging / health
PSYCROW_TEMPLATE_HP                               equ 5      ; object_psyq_boss / health
SNOT_BOSS_START_HP                                equ $A     ; object_snot_boss / health
DAEMON_START_HP                                   equ 3      ; object_daemon / health
LAWYER_START_HP                                   equ 3      ; object_lawyer / health
SNOWMAN_BOSS_START_HP                             equ $96    ; object_snowman_boss / health

; Здоровье Psy-Crow по ID следующего уровня
PSYCROW_START_HP_NJC                              equ 1      ; $00 New Junk City
PSYCROW_START_HP_WTH                              equ 2      ; $01 What the Heck?
PSYCROW_START_HP_SNOWMAN                          equ 2      ; $02 What the Heck? - Snowman
PSYCROW_START_HP_EVILCAT                          equ 2      ; $03 What the Heck? - Evil the Cat
PSYCROW_START_HP_SNOT_1                           equ 4      ; $04 Snot a Problem, раунд 1
PSYCROW_START_HP_SNOT_2                           equ 4      ; $05 Snot a Problem, раунд 2
PSYCROW_START_HP_SNOT_3                           equ 4      ; $06 Snot a Problem, раунд 3
PSYCROW_START_HP_PETE                             equ 6      ; $07 For Petes Sake
PSYCROW_START_HP_BUTTVILLE_SLUG                   equ 8      ; $08 Buttville - Slug for Butt
PSYCROW_START_HP_BUTTVILLE_HELI                   equ 8      ; $09 Buttville - Helicopter
PSYCROW_START_HP_LAB                              equ 5      ; $0A Level 5 - Profs Lab
PSYCROW_START_HP_CHICKEN                          equ 5      ; $0B Level 5 - Chicken boss
PSYCROW_START_HP_NAKED_WORM                       equ 5      ; $0C Level 5 - Naked Worm
PSYCROW_START_HP_INTESTINES                       equ 7      ; $0D Intestinal Distress
PSYCROW_START_HP_SEA_TUNNELS                      equ 3      ; $0E Down the Tubes - Sea tunnels
PSYCROW_START_HP_POD_RACES                        equ 3      ; $0F Down the Tubes - Pod races
PSYCROW_START_HP_ANDY_1                           equ 0      ; $10 Andy Asteroids 1
PSYCROW_START_HP_ANDY_2                           equ 0      ; $11 Andy Asteroids 2
PSYCROW_START_HP_ANDY_3                           equ 0      ; $12 Andy Asteroids 3
PSYCROW_START_HP_ANDY_4                           equ 0      ; $13 Andy Asteroids 4
PSYCROW_START_HP_ANDY_5                           equ 0      ; $14 Andy Asteroids 5
PSYCROW_START_HP_ANDY_6                           equ 0      ; $15 Andy Asteroids 6
PSYCROW_START_HP_ANDY_7                           equ 0      ; $16 Andy Asteroids 7
PSYCROW_START_HP_DARKNESS_1                       equ 5      ; $17 Darkness 1
PSYCROW_START_HP_DARKNESS_2                       equ 5      ; $18 Darkness 2
PSYCROW_START_HP_DARKNESS_3                       equ 5      ; $19 Darkness 3
PSYCROW_START_HP_DARKNESS_4                       equ 5      ; $1A Darkness 4
PSYCROW_START_HP_DARKNESS_5                       equ 5      ; $1B Darkness 5
PSYCROW_START_HP_PSYCROW                          equ 2      ; $1C Psy-Crow

; Идентификаторы объектов в шаблонах
OBJ_ID_EXPLOSION_SPARKS                           equ $4E    ; object_explosion_sparks
OBJ_ID_EXPLOSION_WITH_SPIRAL                      equ $84    ; object_explosion_with_spiral
OBJ_ID_EXPLODE                                    equ $8A    ; object_small_explode, object_spiral_explode
OBJ_ID_WHIP_AIR_FX                                equ $90    ; object_whip_air_fx
OBJ_ID_AIR_FX                                     equ $91    ; object_air_fx
OBJ_ID_SPACESUIT                                  equ $69    ; object_spacesuit
OBJ_ID_PLASMA_SHOT                                equ $95    ; object_plasma_shot
OBJ_ID_ANDY_SUPER_BUBBLE                          equ $10    ; object_andy_super_bubble
OBJ_ID_ANDY_BUBBLE                                equ $13    ; object_andy_bubble
OBJ_ID_BEE_HOME                                   equ $32    ; object_bee_home
OBJ_ID_BUTT_MONSTER                               equ $6C    ; object_butt_monster
OBJ_ID_BUTTVILLE_DEBRIS                           equ $74    ; object_buttville_debris
OBJ_ID_FROG                                       equ $42    ; object_frog
OBJ_ID_MOVING_PLATFORM                            equ $61    ; object_queen_butt_platform, object_moving_platform
OBJ_ID_QUEEN_ABSCESS                              equ $1E    ; object_queen_abscess
OBJ_ID_QUEEN_TAIL                                 equ $24    ; object_queen_tail
OBJ_ID_HOOK                                       equ $A     ; object_hook
OBJ_ID_SPONGE                                     equ $43    ; object_sponge
OBJ_ID_DARK_ENEMY                                 equ $1B    ; object_dark_enemy
OBJ_ID_DARK_ENEMY_2                               equ $1B    ; object_dark_enemy_2
OBJ_ID_DARK_MONSTER                               equ $66    ; object_dark_monster
OBJ_ID_EXIT_DOOR                                  equ $62    ; object_exit_door
OBJ_ID_FISH_BOSS_AQUARIUM                         equ $46    ; object_fish_boss_aquarium
OBJ_ID_BOB_CAT                                    equ $2B    ; object_bob_cat
OBJ_ID_FOX                                        equ $33    ; object_fox
OBJ_ID_OPEN_HANDLER                               equ $3C    ; object_open_handler
OBJ_ID_SEA_GATE                                   equ $3A    ; object_sea_gate
OBJ_ID_SUBMARINE                                  equ $40    ; obj_submarine
OBJ_ID_MACHINE                                    equ $38    ; object_machine
OBJ_ID_PETE                                       equ $16    ; object_pete
OBJ_ID_PETE_PLANT                                 equ $34    ; object_pete_plant
OBJ_ID_SMALL_SKYROCK                              equ $6B    ; object_small_skyrock
OBJ_ID_PETE_MEDIUM_ROCK                           equ $36    ; object_pete_medium_rock
OBJ_ID_BIG_SKYROCK                                equ $37    ; object_big_skyrock
OBJ_ID_UFO                                        equ $2A    ; object_ufo
OBJ_ID_INTESTINAL_WHEEL                           equ $78    ; object_intestinal_wheel
OBJ_ID_INTESTINAL_BALL                            equ $77    ; object_intestinal_ball
OBJ_ID_FAN_FISH                                   equ $45    ; object_fan_fish
OBJ_ID_INTESTINAL_BOSS                            equ $17    ; object_intestinal_boss
OBJ_ID_INTESTINAL_BOSS_TEAR                       equ $79    ; object_intestinal_boss_tear
OBJ_ID_BRAIN                                      equ $20    ; object_brain
OBJ_ID_CAGE                                       equ $60    ; object_cage
OBJ_ID_LEVER_CHICKEN_BOSS                         equ $39    ; object_lever_chicken_boss
OBJ_ID_CHICKEN_LEVER_NEEDLE_EGG                   equ $7D    ; object_chicken_lever_needle_egg
OBJ_ID_CHICKEN_EGG                                equ $28    ; object_chicken_boss_egg, object_chicken_egg_rocket
OBJ_ID_CHICKEN_BOSS_PART                          equ $8E    ; object_chicken_boss_part
OBJ_ID_CHICKEN_BOSS                               equ $1C    ; object_chicken_boss
OBJ_ID_SPHERE_ELECTRO                             equ $63    ; object_sphere_electro
OBJ_ID_ELECTRO_UP_DOWN                            equ $65    ; object_electro_up_down
OBJ_ID_EYES_GENERATOR_ACTIVE                      equ $48    ; object_eyes_generator_active
OBJ_ID_FAN                                        equ $68    ; object_fan
OBJ_ID_GEARS                                      equ $73    ; object_gears
OBJ_ID_GREEN_GOOSE                                equ $1A    ; object_green_goose
OBJ_ID_EGG_WITH_NEEDLES                           equ 8      ; object_egg_with_needles
OBJ_ID_LEVER                                      equ 6      ; object_lever
OBJ_ID_MONKEY_HEAD_ROTATING_VALVE                 equ 4      ; object_monkey_head_rotating_valve
OBJ_ID_CHEMICAL_FLASK                             equ $4B    ; object_chemical_flask
OBJ_ID_BUCKET_BOSS_ANVIL                          equ $4D    ; object_bucket_boss_anvil
OBJ_ID_CAR_TIRE_2                                 equ $8F    ; object_car_tire_2
OBJ_ID_COW                                        equ $29    ; object_cow
OBJ_ID_ZIPLINE_TANDEM_PULLEY                      equ $5E    ; object_zipline_tandem_pulley
OBJ_ID_MAGNET_BOX                                 equ $19    ; object_magnet_box
OBJ_ID_SAXOPHONE                                  equ $15    ; object_magnet_saxophone, object_falling_saxophone
OBJ_ID_CHUCK_FISH                                 equ $6F    ; object_chuck_fish
OBJ_ID_BUCKET_BOSS                                equ $14    ; object_bucket_boss
OBJ_ID_FRIDGE                                     equ $2C    ; object_fridge
OBJ_ID_NJC_GARBAGE                                equ $3F    ; object_njc_garbage
OBJ_ID_CROW                                       equ $3E    ; object_crow
OBJ_ID_PSYQ_HOOK                                  equ $26    ; object_psyq_hook
OBJ_ID_PSYQ_BOSS                                  equ $25    ; object_psyq_boss
OBJ_ID_SNOT_BOSS                                  equ $71    ; object_snot_boss
OBJ_ID_DAEMON                                     equ $44    ; object_daemon
OBJ_ID_MOVING_EMERALD_LIFT                        equ $56    ; object_moving_emerald_lift
OBJ_ID_EMERALD_LIFT                               equ $5A    ; object_emerald_lift
OBJ_ID_STALACTITE                                 equ $76    ; object_stalactite
OBJ_ID_EVILCAT_SOUL_ATTACK                        equ $47    ; object_evilcat_soul_attack
OBJ_ID_FIRE_EMITTER                               equ $6D    ; object_evilcat_moving_flame, object_evilcat_delayed_flame, object_fire_emitter, object_rising_fire_emitter, object_moving_fire_emitter
OBJ_ID_WTH_PROJECTILE                             equ $2E    ; object_evilcat_projectile, object_snowman_bullet
OBJ_ID_EVILCAT_SPACESUIT                          equ $69    ; object_evilcat_spacesuit
OBJ_ID_FIRE                                       equ $6E    ; object_vertical_fire, object_side_fire
OBJ_ID_FIREBURN                                   equ $67    ; object_fireburn
OBJ_ID_CHAIN_MECHANISM                            equ $D     ; object_chain_mechanism
OBJ_ID_HELL_GATES                                 equ $E     ; object_hell_gates
OBJ_ID_LAWYER                                     equ $2F    ; object_lawyer
OBJ_ID_LAWYER_PAPERS                              equ $35    ; object_lawyer_papers
OBJ_ID_LAWYER_SUITCASE                            equ $9B    ; object_lawyer_suitcase
OBJ_ID_EXTRA_LIFE                                 equ $50    ; object_extra_life
OBJ_ID_HEALTH_ATOM_BOBBING                        equ $51    ; object_health_atom_bobbing
OBJ_ID_HEALTH_MOLECULE                            equ $52    ; object_health_molecule
OBJ_ID_PLASMA_GUN                                 equ $54    ; object_plasma_gun
OBJ_ID_PRIZE_FAUCET                               equ $B     ; object_prize_faucet

; Маски флагов объектов в шаблонах
OBJ_BEHAVIOR_FIRST_PASS_MASK                      equ $80    ; behavior_flags
OBJ_FLAGS_SCREEN_SPACE                            equ 8      ; obj_flags / SCREEN_SPACE
OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK                  equ 2      ; behavior_flags
OBJ_BEHAVIOR_FIRST_PASS_KEEP_OFFSCREEN_MASK       equ $82    ; behavior_flags
OBJ_FLAGS_RESTORE                                 equ $20    ; obj_flags / RESTORE
OBJ_FLAGS_RESTORE_GROUND_STOP                     equ $21    ; obj_flags / RESTORE + GROUND_STOP
OBJ_FLAGS_INTERACT                                equ $10    ; obj_flags / INTERACT
OBJ_FLAGS_RESTORE_INTERACT_GROUND_STOP            equ $31    ; obj_flags / RESTORE + INTERACT + GROUND_STOP
OBJ_FLAGS_RESTORE_INTERACT                        equ $30    ; obj_flags / RESTORE + INTERACT
OBJ_BEHAVIOR_FIRST_PASS_SUB_CLEANUP_MASK          equ $C0    ; behavior_flags
OBJ_FLAGS_SKIP_FALL_RESTORE_GROUND_STOP           equ $A1    ; obj_flags / SKIP_FALL + RESTORE + GROUND_STOP
OBJ_FLAGS_SKIP_FALL_GROUND_STOP                   equ $81    ; obj_flags / SKIP_FALL + GROUND_STOP
OBJ_FLAGS_SKIP_FALL_RESTORE_INTERACT_GROUND_STOP  equ $B1    ; obj_flags / SKIP_FALL + RESTORE + INTERACT + GROUND_STOP

; Приоритетные спрайты в шаблонах объектов
SAT_PRIORITY_PAL3                                 equ $E000  ; Приоритет, палитра 3
SAT_PRIORITY_PAL1                                 equ $A000  ; Приоритет, палитра 1

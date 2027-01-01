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

; New Junk City. Скрипты движения босса-ведра ($1A282A–$1A2D73).
; Порядок фаз в бою: 1 -> 2 -> 5 -> 4 -> 3. Из фазы 6 босс возвращается в 1.

; Фаза 1. Ожидание
bucket_boss_idle:
                fm_step 0, 0
                fm_face_jim
                fm_set_b bucket_boss_phase, 1
bucket_boss_idle_loop:
                fm_bucket_idle_pose $01
                fm_bucket_idle_pose $02
                fm_bucket_idle_pose $03
                fm_bucket_idle_pose $04
                fm_bucket_idle_pose $05
                fm_bucket_idle_pose $06
                fm_bucket_idle_pose $07
                fm_bucket_idle_pose $08
                fm_set_b screen_shake_phase, $10
                fm_bucket_idle_pose $09
                fm_bucket_idle_pose $0A
                fm_bucket_idle_pose $0B
                fm_bucket_idle_pose $0C
                fm_bucket_idle_pose $0D
                fm_bucket_idle_pose $0E
                fm_bucket_idle_pose $0F
                fm_bucket_idle_pose $10
                fm_bucket_idle_pose $11
                fm_bucket_idle_pose $12
                fm_bucket_idle_pose $13
                fm_bucket_idle_pose $14
                fm_bucket_idle_pose $15
                fm_bucket_idle_pose $16
                fm_bucket_idle_pose $17
                fm_bucket_idle_pose $18
                fm_bucket_idle_pose $19
                fm_bucket_idle_pose $1A
                fm_set_b screen_shake_phase, $10
                fm_bucket_idle_pose $1B
                fm_bucket_idle_pose $1C
                fm_bucket_idle_pose $1D
                fm_bucket_idle_pose $1E
                fm_bucket_idle_pose $1F
                fm_bucket_idle_pose $20
                fm_bucket_idle_pose $21
                fm_bucket_idle_pose $22
                fm_bucket_idle_pose $23
                fm_bucket_idle_pose $24
                fm_goto bucket_boss_idle_loop

; Фаза 2. Босс прикрывает голову, сверху падают саксофоны
bucket_boss_guard:
                fm_step 0, 0
                fm_face_jim
                fm_set_b bucket_boss_phase, 2
bucket_boss_guard_loop:
                fm_bucket_pose $25, 4
                fm_bucket_pose $26, 4
                fm_bucket_pose $27, 4
                fm_bucket_pose $28, 4
                fm_bucket_pose $29, 4
                fm_bucket_pose $2A, 4
                fm_bucket_pose $2B, 4
                fm_set_b screen_shake_phase, 1
                fm_sound $29
                fm_call bucket_spawn_saxophone          ; создать саксофон над Джимом
                fm_hold 9
                fm_step 0, 0
                fm_bucket_pose $2C, 8
                fm_bucket_pose $2D, 6
                fm_bucket_pose $2E, 5
                fm_goto bucket_boss_guard_loop

; Фаза 3. Движение ведро-мобиля
bucket_boss_drive:
                fm_step 0, 0
                fm_face_jim
                fm_set_b bucket_boss_phase, 3
bucket_boss_drive_loop:
                fm_set_w bucket_boss_pose, $2F
                fm_gosub bucket_boss_drive_step
                fm_set_w bucket_boss_pose, $30
                fm_gosub bucket_boss_drive_step
                fm_set_w bucket_boss_pose, $31
                fm_gosub bucket_boss_drive_step
                fm_set_w bucket_boss_pose, $32
                fm_gosub bucket_boss_drive_step
                fm_set_w bucket_boss_pose, $33
                fm_gosub bucket_boss_drive_step
                fm_set_w bucket_boss_pose, $34
                fm_gosub bucket_boss_drive_step
                fm_goto bucket_boss_drive_loop

; За четыре кадра босс проезжает 8, 10 или 16 пикселей в зависимости от сложности.
bucket_boss_drive_step:
                fm_if_b FM_EQ, difficulty_level, 2, bucket_boss_drive_fast
                fm_if_b FM_EQ, difficulty_level, 1, bucket_boss_drive_medium
                fm_step 2, 0
                fm_step 2, 0
                fm_step 2, 0
                fm_step 2, 0
                fm_return
bucket_boss_drive_medium:
                fm_step 3, 0
                fm_step 2, 0
                fm_step 3, 0
                fm_step 2, 0
                fm_return
bucket_boss_drive_fast:
                fm_hold 3
                fm_step 4, 0
                fm_return

; Фаза 4. Стрельба наковальнями с места
bucket_boss_fire_anvil:
                fm_step 0, 0
                fm_set_b bucket_boss_phase, 4
bucket_boss_fire_anvil_loop:
                fm_bucket_pose $35, 4
                fm_face_jim
                fm_bucket_pose $36, 4
                fm_bucket_pose $37, 4
                fm_bucket_pose $38, 4
                fm_bucket_pose $39, 4
                fm_bucket_pose $3A, 4
                fm_bucket_pose $3B, 4
                fm_bucket_pose $3C, 4
                fm_bucket_pose $3D, 4
                fm_bucket_pose $3E, 4
                fm_bucket_pose $3F, 4
                fm_bucket_pose $40, 4
                fm_bucket_pose $41, 4
                fm_bucket_pose $42, 4
                fm_bucket_pose $43, 4
                fm_bucket_pose $44, 4
                fm_bucket_pose $45, 4
                fm_bucket_pose $46, 4
                fm_spawn 0, object_bucket_boss_anvil, 32, -27, 0, 0
                fm_sound $45
                fm_bucket_pose $47, 4
                fm_bucket_pose $48, 4
                fm_bucket_pose $49, 4
                fm_bucket_pose $4A, 4
                fm_bucket_pose $4B, 4
                fm_bucket_pose $4C, 4
                fm_bucket_pose $4D, 4
                fm_goto bucket_boss_fire_anvil_loop

; Фаза 5. Превращение в ведро-мобиль
bucket_boss_transform:
                fm_step 0, 0
                fm_face_jim
                fm_set_b bucket_boss_phase, 5
                fm_sound $22
                fm_bucket_pose $4E, 2
                fm_bucket_pose $4F, 2
                fm_bucket_pose $50, 2
                fm_bucket_pose $51, 2
                fm_bucket_pose $52, 2
                fm_bucket_pose $53, 2
                fm_bucket_pose $54, 2
                fm_bucket_pose $55, 2
                fm_bucket_pose $56, 2
                fm_bucket_pose $57, 2
                fm_bucket_pose $58, 2
                fm_bucket_pose $59, 2
                fm_bucket_pose $5A, 2
                fm_bucket_pose $5B, 2
                fm_bucket_pose $5C, 2
                fm_bucket_pose $5D, 2
                fm_bucket_pose $5E, 2
                fm_bucket_pose $5F, 2
                fm_bucket_pose $60, 2
                fm_bucket_pose $61, 2
                fm_bucket_pose $62, 2
                fm_goto bucket_boss_fire_anvil

; Фаза 6. Контакт с Джимом
bucket_boss_contact:
                fm_step 0, 0
                fm_face_jim
                fm_set_b bucket_boss_phase, 6
                fm_bucket_pose $68, 2
                fm_bucket_pose $69, 2
                fm_bucket_pose $6A, 2
                fm_bucket_pose $6B, 3
                fm_bucket_pose $6C, 3
                fm_bucket_pose $6D, 3
                fm_bucket_pose $6E, 4
                fm_bucket_pose $6F, 4
                fm_bucket_pose $70, 4
                fm_bucket_pose $71, 5
                fm_bucket_pose $72, 5
                fm_bucket_pose $73, 5
                fm_bucket_pose $74, 5
                fm_bucket_pose $75, 6
                fm_bucket_pose $76, 6
                fm_bucket_pose $77, 6
                fm_bucket_pose $78, 6
                fm_goto bucket_boss_idle

; ------------- Boss pose macros -------------
; Раскладка позы босса из частей: число частей + по 4 байта на часть (X+$80, Y+$70, кадр, флаги).
;   курица-босс: chicken_boss_pose_01..DE (levels/level_5/scripts/chicken_boss_poses.inc), 17 частей, 69 байт,
;                указатели в chicken_boss_pose_tbl, кадр - индекс в chicken_boss_part_anims;
;   босс-ведро:  bucket_boss_pose_01..78 (levels/new_junk_city/scripts/bucket_boss_poses.inc), 21 часть, 85 байт,
;                указатели в bucket_boss_pose_tbl, кадр - индекс в bucket_boss_part_anims.
; Номер позы пишут скрипты движения в chicken_boss_pose / bucket_boss_pose. update_chicken_boss /
; update_bucket_boss ставят часть n (obj_01 + n*$56) в X босса + dx (при зеркальном боссе - X босса - dx),
; Y босса + dy. Позы переведены в макросы утилитой boss_poses_to_macros.py.

; флаги части
BP_FLIP         equ $01         ; зеркалить часть 9(obj) (при зеркальном боссе - наоборот)
BP_OBJ35        equ $02         ; выставить $35(obj), назначение не выяснено

; число частей в раскладке (update_* использует его как счётчик)
bp_parts macro n
        dc.b n
        endm

; часть: dx, dy - смещение от центра босса, frame - индекс в таблице анимаций частей, flags - BP_*
bp_part macro dx,dy,frame,flags
        dc.b (dx)+$80, (dy)+$70, frame, flags
        endm

; скрытая часть (кадр 0)
bp_hidden macro
        dc.b 0, 0, 0, 0
        endm

; скрипты движения курицы-босса (levels/level_5/scripts/chicken_boss_scripts.inc):
; поза n - в младший байт chicken_boss_pose
fm_chicken_pose macro n
        fm_set_b chicken_boss_pose+1, n
        endm

; номер текущей анимации курицы - в chicken_boss_anim_id
fm_chicken_anim macro n
        fm_set_b chicken_boss_anim_id, n
        endm

; Босс-ведро (levels/new_junk_city/scripts/bucket_boss_scripts.inc). В фазе 1 меняется только младший байт.
fm_bucket_idle_pose macro n
        fm_set_b bucket_boss_pose+1, n
        fm_hold 3
        fm_step 0, 0
        endm

; В остальных неподвижных фазах поза записывается словом. frames включает первый кадр.
fm_bucket_pose macro n,frames
        fm_set_w bucket_boss_pose, n
        fm_hold (frames)-1
        fm_step 0, 0
        endm

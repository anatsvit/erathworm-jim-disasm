; Скрипты движения курицы-босса и её снарядов/взрывов ($A(obj)), формат - engine/scripts/movement_macros.inc.
; Позу пишет fm_chicken_pose (chicken_boss_pose), update_chicken_boss раскладывает её по частям.
; Сгенерировано chicken_scripts_to_macros.py.
chicken_boss_start:                            ; DATA XREF: ROM:object_chicken_boss   o
                fm_step 0, 0
                fm_goto chicken_boss_face_jim_pose_15
chicken_boss_wait_for_odd_frame:                            ; DATA XREF: ROM:001A4A18   o
                                        ; ROM:001A4B36   o ...
                fm_step 0, 0
                fm_if_bit_clr frame_counter, 0, chicken_boss_wait_for_odd_frame
                fm_chicken_anim $01
chicken_boss_walk_loop:                            ; DATA XREF: ROM:001A4B18   o
                fm_chicken_pose $01
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $02
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $03
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $04
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $05
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $06
                fm_step 4, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_chicken_pose $07
                fm_step 4, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_chicken_pose $08
                fm_step 4, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_chicken_pose $09
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $0A
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $0B
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $0C
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $0D
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $0E
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $0F
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $10
                fm_step 4, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_chicken_pose $11
                fm_step 4, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_chicken_pose $12
                fm_step 4, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_chicken_pose $13
                fm_step 4, 0
                fm_step 0, 0
                fm_chicken_pose $14
                fm_step 4, 0
                fm_step 0, 0
                fm_if_jim_near_x $64, byte_1A4B22
                fm_rand_goto $54, byte_1A526A
                fm_goto chicken_boss_walk_loop
                                        ; без ссылок ($1A4B1C)
                fm_goto byte_1A5782
byte_1A4B22:                            ; DATA XREF: ROM:001A4B0C   o
                fm_rand_goto $5E, chicken_boss_launch_egg_rocket
                fm_rand_goto $5E, byte_1A56A0
                fm_rand_goto $5E, byte_1A526A
                fm_goto chicken_boss_wait_for_odd_frame
byte_1A4B3A:                            ; DATA XREF: update_chicken_boss+15A   o
                fm_step 0, 0
                fm_chicken_anim $10
byte_1A4B42:                            ; DATA XREF: ROM:001A4B94   o
                fm_chicken_pose $AF
                fm_hold 3
                fm_step -1, 0
                fm_chicken_pose $B0
                fm_hold 3
                fm_step -1, 0
                fm_chicken_pose $B1
                fm_hold 3
                fm_step -3, 0
                fm_chicken_pose $B2
                fm_hold 3
                fm_step -2, 0
                fm_chicken_pose $B3
                fm_hold 3
                fm_step -2, 0
                fm_chicken_pose $B4
                fm_hold 3
                fm_step -1, 0
                fm_chicken_pose $B5
                fm_hold 3
                fm_step -3, 0
                fm_chicken_pose $B6
                fm_hold 3
                fm_step -1, 0
                fm_goto byte_1A4B42
byte_1A4B98:                            ; DATA XREF: update_chicken_boss+132   o
                fm_step 0, 0
                fm_chicken_anim $0F
byte_1A4BA0:                            ; DATA XREF: ROM:001A4BE8   o
                fm_chicken_pose $B7
                fm_hold 3
                fm_step 3, 0
                fm_chicken_pose $B8
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $B9
                fm_hold 3
                fm_step 2, 0
                fm_chicken_pose $BA
                fm_hold 3
                fm_step 2, 0
                fm_chicken_pose $BB
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $BC
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $BD
                fm_hold 3
                fm_step 2, 0
                fm_goto byte_1A4BA0
chicken_boss_face_jim_pose_15:                            ; DATA XREF: ROM:001A4A0E   o
                fm_step 0, 0
                fm_face_jim
                fm_chicken_anim $0E
                fm_chicken_pose $15
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $16
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $17
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $18
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $19
                fm_hold 3
                fm_step 0, 0
byte_1A4C28:                            ; DATA XREF: ROM:001A4C5E   o
                fm_chicken_pose $1A
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $1B
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $1C
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $1D
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $1E
                fm_hold 3
                fm_step 0, 0
                fm_if_obj_bit_clr $7, 4, byte_1A4C28
                fm_goto byte_1A4D66
byte_1A4C68:                            ; DATA XREF: fire_to_chicken_boss+38   o
                fm_step 0, 0
                fm_chicken_anim $11
                fm_sound $4A
                fm_chicken_pose $0A
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $D0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $D1
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $D2
                fm_hold 3
                fm_step 0, 0
                fm_sound $50
                fm_chicken_pose $D3
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $D4
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $0B
                fm_hold 3
                fm_step 0, 0
                fm_goto byte_1A526A
byte_1A4CC0:                            ; DATA XREF: fire_to_chicken_fly_boss+B0   o
                fm_step 0, 0
                fm_chicken_anim $12
                fm_sound $4A
                fm_chicken_pose $DA
                fm_hold 3
                fm_step 0, -4
                fm_chicken_pose $DB
                fm_hold 3
                fm_step 0, -4
                fm_chicken_pose $DC
                fm_hold 3
                fm_step 0, -3
                fm_chicken_pose $DD
                fm_hold 3
                fm_step 0, -3
                fm_sound $50
                fm_chicken_pose $DE
                fm_hold 3
                fm_step 0, -2
                fm_set_obj_b $0, $27
                fm_chase_jim 3, 32, 0
                fm_goto flying_chicken_boss_start
byte_1A4D0E:                            ; DATA XREF: fire_to_chicken_boss+1E   o
                fm_step 0, 0
                fm_chicken_anim $13
                fm_sound $4A
                fm_chicken_pose $D8
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $D9
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $DA
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $DB
                fm_hold 3
                fm_step 0, 0
                fm_sound $50
                fm_chicken_pose $DC
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $DD
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $DE
                fm_hold 3
                fm_step 0, 0
                fm_goto byte_1A5774
byte_1A4D66:                            ; DATA XREF: ROM:001A4C64   o
                fm_step 0, 0
                fm_face_jim
                fm_chicken_anim $02
                fm_chicken_pose $1E
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $1F
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $20
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $21
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $22
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $23
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $24
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $25
                fm_hold 5
                fm_step 0, 0
                fm_chicken_pose $26
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $27
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $28
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $29
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $2A
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $2B
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $2C
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $2D
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $2E
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $2F
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $30
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $31
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $32
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $33
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $34
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $35
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $36
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $37
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $38
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $39
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $3A
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $3B
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $3C
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $3D
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $3E
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $3F
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $40
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $41
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $42
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $43
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $44
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $45
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $46
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $47
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $48
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $49
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $4A
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $4B
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $4C
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $4D
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $4E
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $4F
                fm_hold 3
                fm_step 0, 0
                fm_goto chicken_boss_wait_for_odd_frame
flying_chicken_boss_start:                            ; DATA XREF: ROM:001A4D0A   o
                                        ; ROM:001A51F8   o ...
                fm_step 0, 0
                fm_chicken_anim $0A
flying_chicken_boss_flight_loop:                            ; DATA XREF: ROM:001A4FBC   o
                fm_face_jim
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $BE
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $BF
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C0
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C1
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C2
                fm_chase_jim 1, 32, 0
                fm_goto flying_chicken_boss_flight_loop
byte_1A4FC0:                            ; DATA XREF: fire_to_chicken_fly_boss+116   o
                fm_step 0, 0
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_rand_goto $9A, byte_1A50CE
                fm_hold 3
                fm_step 4, 0
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_call play_random_boss_sound
                fm_hold 4
                fm_step 3, 0
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step 3, 0
                fm_call play_random_boss_sound
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
byte_1A5020:                            ; DATA XREF: ROM:001A5040   o
                                        ; ROM:001A5126   o
                fm_hold 4
                fm_step 3, 1
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_call play_random_boss_sound
                fm_hold 4
                fm_step 2, 1
                fm_rand_goto $D6, byte_1A5020
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step 2, 1
                fm_call play_random_boss_sound
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step 2, 2
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step 1, 2
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step 1, 2
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_call play_random_boss_sound
                fm_hold 4
                fm_step 1, 3
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step 0, 3
                fm_hold 39
                fm_step 0, 4
                fm_delete
byte_1A50CE:                            ; DATA XREF: ROM:001A4FD4   o
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_hold 3
                fm_step -4, 0
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step -3, 0
                fm_call play_random_boss_sound
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step -3, 1
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step -3, 1
                fm_rand_goto $D6, byte_1A5020
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step -2, 1
                fm_call play_random_boss_sound
                fm_hold 4
                fm_step -2, 1
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step -2, 1
                fm_hold 4
                fm_step -1, 2
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step -1, 2
                fm_call play_random_boss_sound
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step -1, 2
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_hold 4
                fm_step 0, 3
                fm_hold 39
                fm_step 0, 3
                fm_delete
                                        ; без ссылок ($1A51A8)
                fm_step 0, 0
                fm_chicken_anim $0B
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C3
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C4
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C5
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C6
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C7
                fm_chase_jim 1, 32, 0
                fm_goto flying_chicken_boss_start
byte_1A51FC:                            ; DATA XREF: update_chicken_boss:update_chicken_boss_set_hexa_a1_mem_to_byte_1a51fc   o
                fm_step 0, 0
                fm_chicken_anim $0C
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C8
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $C9
                fm_chase_jim 1, 32, 0
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $CA
                fm_chase_jim 1, 32, 0
                fm_goto flying_chicken_boss_start
                                        ; без ссылок ($1A5234)
                fm_step 0, 0
                fm_chicken_anim $0D
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $CB
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $CC
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $CD
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $CE
                fm_goto flying_chicken_boss_start
byte_1A526A:                            ; DATA XREF: ROM:001A4B12   o
                                        ; ROM:001A4B30   o ...
                fm_step 0, 0
                fm_chicken_anim $03
                fm_chicken_pose $4F
                fm_face_jim
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $50
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $51
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $52
                fm_hold 3
                fm_step 0, 0
                fm_spawn 0, object_chicken_boss_egg, 24, -50, 0, byte_1A5674
                fm_sound $45
                fm_set_obj_b $0, $1C
                fm_chicken_pose $53
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $54
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $55
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $56
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $4F
                fm_hold 3
                fm_step 0, 0
                fm_goto byte_1A52EC
byte_1A52EC:                            ; DATA XREF: ROM:001A52E8   o
                fm_step 0, 0
                fm_chicken_anim $04
                fm_chicken_pose $57
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $58
                fm_face_jim
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $59
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $5A
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $5B
                fm_hold 3
                fm_step 0, 0
                fm_spawn 0, object_chicken_boss_egg, 24, -48, 0, byte_1A564C
                fm_sound $45
                fm_chicken_pose $5C
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $5D
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $5E
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $57
                fm_hold 3
                fm_step 0, 0
                fm_goto chicken_boss_launch_egg_rocket
chicken_boss_launch_egg_rocket:                            ; DATA XREF: ROM:001A4B24   o
                                        ; ROM:001A5364   o
                fm_step 0, 0
                fm_chicken_anim $05
                fm_chicken_pose $5F
                fm_face_jim
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $60
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $61
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $62
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $63
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $64
                fm_hold 3
                fm_step 0, 0
                fm_spawn 0, object_chicken_egg_rocket, 17, -72, 0, 0
                fm_sound $44
                fm_chicken_pose $65
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $66
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $67
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $5F
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $57
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $4F
                fm_hold 3
                fm_step 0, 0
                fm_goto chicken_boss_wait_for_odd_frame
byte_1A5402:                            ; DATA XREF: update_chicken_boss:update_chicken_boss_set_hexa_a1_mem_to_byte_1a5402   o
                fm_step 0, 0
                fm_if_jim_near_x $28, byte_1A56A0
                fm_chicken_anim $08
                fm_chicken_pose $AA
                fm_hold 3
                fm_step -1, 0
                fm_chicken_pose $AB
                fm_hold 3
                fm_step -2, 0
                fm_chicken_pose $AC
                fm_hold 3
                fm_step -4, 0
                fm_chicken_pose $AD
                fm_hold 3
                fm_step -3, 0
                fm_chicken_pose $AE
                fm_hold 3
                fm_step 0, 0
                fm_flip_x
                fm_goto chicken_boss_wait_for_odd_frame
chicken_egg_wait_for_ground:                            ; DATA XREF: ROM:001A5450   o
                                        ; ROM:object_chicken_boss_egg   o
                fm_step 0, 0
                fm_if_obj_bit_clr $7, 4, chicken_egg_wait_for_ground
                fm_face_jim
chicken_egg_roll_loop:                            ; DATA XREF: ROM:001A545A   o
                fm_step 1, 0
                fm_goto chicken_egg_roll_loop
egg_rocket_move:                            ; DATA XREF: ROM:object_chicken_egg_rocket   o
                fm_step 2, -6
                fm_sub_obj_w $1A, $0200
                fm_step 2, -4
                fm_step 2, -5
                fm_sub_obj_w $1A, $0200
                fm_step 3, -6
                fm_step 2, -6
                fm_step 2, -6
                fm_step 2, -5
                fm_step 1, -5
                fm_step 0, -3
                fm_step -1, -3
                fm_step 0, -2
                fm_step -1, -2
                fm_step -2, -1
                fm_step -1, -1
                fm_step -1, -1
                fm_step -2, -1
                fm_step -1, 0
                fm_step -2, 0
                fm_step -1, 0
                fm_step -2, 0
                fm_step -1, 1
                fm_step -2, 1
                fm_step -1, 1
                fm_step -1, 1
                fm_set_obj_b $0, $28
                fm_step 0, 1
                fm_step -1, 2
                fm_step 0, 1
                fm_step 0, 2
                fm_step 0, 1
                fm_step 1, 2
                fm_step 0, 1
                fm_step 1, 2
                fm_step 1, 1
                fm_step 2, 1
                fm_step 1, 2
                fm_step 2, 0
                fm_step 2, 1
                fm_step 2, 0
                fm_step 2, 0
                fm_hold 2
                fm_step 2, -1
                fm_step 1, -1
                fm_step 2, -2
                fm_step 1, -2
                fm_step 1, -2
                fm_step 0, -2
                fm_step 0, -2
                fm_step 0, -3
                fm_hold 3
                fm_step -1, -2
                fm_step -2, -2
                fm_step -2, -1
                fm_step -2, -1
                fm_step -3, -1
                fm_step -2, 0
                fm_step -3, 0
                fm_step -3, 0
                fm_step -3, 1
                fm_step -2, 2
                fm_step -3, 2
                fm_step -2, 2
                fm_step -2, 2
                fm_step -1, 3
                fm_step -1, 2
                fm_hold 2
                fm_step 0, 3
                fm_step 1, 3
                fm_step 1, 3
                fm_step 2, 3
                fm_step 2, 3
                fm_step 3, 2
                fm_hold 2
                fm_step 4, 1
                fm_step 4, 0
                fm_step 3, -1
                fm_step 4, -1
                fm_step 2, -1
                fm_step 3, -2
                fm_step 2, -3
                fm_step 2, -2
                fm_step 1, -4
                fm_step 2, -3
                fm_step 1, -4
                fm_step 0, -4
                fm_step 0, -4
                fm_step -1, -4
                fm_step -1, -3
                fm_step -3, -4
                fm_step -3, -3
                fm_step -3, -2
                fm_step -3, -2
                fm_step -4, -2
                fm_step -4, -1
                fm_step -4, 0
                fm_step -4, 0
                fm_step -4, 1
                fm_step -4, 2
                fm_step -4, 2
                fm_step -3, 2
                fm_step -3, 3
                fm_step -3, 4
                fm_step -2, 4
                fm_step -1, 4
                fm_step -1, 5
                fm_step 0, 5
                fm_step 1, 4
                fm_step 1, 5
                fm_step 3, 4
                fm_step 2, 4
                fm_step 4, 3
                fm_step 4, 3
                fm_step 4, 2
                fm_step 5, 1
                fm_step 5, 1
                fm_step 5, 0
                fm_step 5, -1
                fm_step 5, -1
                fm_step 4, -2
                fm_step 5, -3
                fm_hold 2
                fm_step 3, -4
                fm_step 2, -5
                fm_step 1, -5
                fm_step 0, -6
                fm_step 0, -5
                fm_step -2, -5
                fm_step -2, -6
                fm_step -3, -4
                fm_step -3, -5
                fm_step -4, -3
                fm_step -5, -3
                fm_step -6, -2
                fm_step -5, -1
                fm_step -6, 0
                fm_step -6, 0
                fm_step -6, 2
                fm_step -5, 2
                fm_step -6, 3
                fm_step -4, 3
                fm_step -4, 4
                fm_step -4, 4
                fm_hold 2
                fm_step -2, 5
                fm_step 0, 6
                fm_step 0, 6
                fm_step 1, 6
                fm_step 2, 6
                fm_step 3, 6
                fm_step 4, 4
                fm_step 5, 5
                fm_step 5, 3
                fm_step 4, 3
                fm_step 3, 2
                fm_loop 7
egg_rocket_chase_loop:
                fm_step 1, -1
                fm_step 1, -1
                fm_step 1, -2
                fm_step 1, -1
                fm_step 1, -1
                fm_chase_jim 2, 0, 0
                fm_next
egg_rocket_explode:
                fm_sound $48
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_spawn 0, object_small_explode, 12, 12, 0, 0
                fm_spawn 0, object_small_explode, 12, -12, 0, 0
                fm_spawn 0, object_small_explode, -12, 12, 0, 0
                fm_spawn 0, object_small_explode, -12, -12, 0, 0
                fm_delete
byte_1A5608:                            ; DATA XREF: ROM:001A560E   o
                fm_step 0, 0
                fm_if_obj_bit_clr $7, 4, byte_1A5608
                fm_spawn 0, object_explosion_sparks, 6, 90, 0, 0
                fm_delete
byte_1A5624:                            ; DATA XREF: ROM:001A562A   o
                fm_step 0, -4
                fm_if_obj_bit_clr $7, 4, byte_1A5624
                fm_loop 126
                fm_step 3, 0
                fm_if_jim_near_x $0A, byte_1A563A
                fm_next
byte_1A563A:                            ; DATA XREF: ROM:001A5634   o
                fm_spawn 0, object_explosion_sparks, 6, 90, 0, 0
                fm_delete
byte_1A564C:                            ; DATA XREF: ROM:001A5334   o
                                        ; ROM:001A5652   o
                fm_step 4, -4
                fm_if_obj_bit_clr $7, 4, byte_1A564C
                fm_loop 126
                fm_step 3, 0
                fm_if_jim_near_x $0A, byte_1A5662
                fm_next
byte_1A5662:                            ; DATA XREF: ROM:001A565C   o
                fm_spawn 0, object_explosion_sparks, 6, 90, 0, 0
                fm_delete
byte_1A5674:                            ; DATA XREF: ROM:001A52A8   o
                                        ; ROM:001A567A   o
                fm_step 4, 0
                fm_if_obj_bit_clr $7, 4, byte_1A5674
                fm_hold 9
                fm_step 3, 0
                fm_loop 126
                fm_step 2, 0
                fm_if_jim_near_x $0A, byte_1A568E
                fm_next
byte_1A568E:                            ; DATA XREF: ROM:001A5688   o
                fm_spawn 0, object_explosion_sparks, 6, 90, 0, 0
                fm_delete
byte_1A56A0:                            ; DATA XREF: ROM:001A4B2A   o
                                        ; ROM:001A5406   o
                fm_step 0, 0
                fm_chicken_anim $06
                fm_chicken_pose $7D
                fm_hold 7
                fm_step 0, 0
                fm_chicken_pose $69
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $6A
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $6B
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $6C
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $6D
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $6E
                fm_hold 5
                fm_step 0, 0
                fm_chicken_pose $6D
                fm_hold 5
                fm_step 0, 0
                fm_sound $4F
                fm_chicken_pose $6E
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $71
                fm_spawn 0, object_chicken_boss_egg, 0, -42, 0, 0
                fm_hold 5
                fm_step 0, 0
                fm_chicken_pose $72
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $73
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $74
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $75
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $76
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $7B
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $7C
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $7D
                fm_hold 7
                fm_step 0, 0
                fm_goto byte_1A5782
byte_1A5774:                            ; DATA XREF: ROM:001A4D62   o
                fm_step 0, 0
                fm_chicken_anim $07
                fm_goto byte_1A5832
byte_1A5782:                            ; DATA XREF: ROM:001A4B1E   o
                                        ; ROM:001A5770   o
                fm_step 0, 0
                fm_chicken_anim $07
                fm_sound $4B
                fm_chicken_pose $7E
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $7F
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $80
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $81
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $82
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $83
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $84
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $85
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $86
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $87
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $88
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $89
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $8A
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $8B
                fm_hold 3
                fm_step 1, 0
                fm_set_obj_w $1A, $FA00
                fm_chicken_pose $8C
                fm_hold 3
                fm_step 2, 0
                fm_chicken_pose $8D
                fm_hold 3
                fm_step 0, 0
byte_1A5832:                            ; DATA XREF: ROM:001A577E   o
                fm_call obj_disable_ground_stop
                fm_loop 5
                fm_set_obj_b $0, $1C
                fm_chicken_pose $8E
                fm_hold 3
                fm_step 2, 0
                fm_face_jim
                fm_chicken_pose $8F
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $90
                fm_hold 3
                fm_step 2, 0
                fm_chicken_pose $91
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $92
                fm_hold 3
                fm_step 2, 0
                fm_next
                fm_call obj_enable_ground_stop
                fm_chicken_pose $93
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $94
byte_1A588C:                            ; DATA XREF: ROM:001A5892   o
                fm_step 1, 0
                fm_if_obj_bit_clr $7, 4, byte_1A588C
                fm_sound $47
                fm_chicken_pose $95
                fm_hold 3
                fm_step 1, 0
                fm_chicken_pose $96
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $97
                fm_hold 5
                fm_step 0, 0
                fm_chicken_pose $98
                fm_hold 5
                fm_step 0, 0
                fm_chicken_pose $99
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $9A
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $9B
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $9C
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $9D
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $9E
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $9F
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $A0
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $A1
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $A2
                fm_hold 1
                fm_step 0, 0
                fm_chicken_pose $A3
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $A4
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $A5
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $A6
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $A7
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $A8
                fm_hold 3
                fm_step 0, 0
                fm_chicken_pose $A9
                fm_hold 3
                fm_step 0, 0
                fm_goto chicken_boss_wait_for_odd_frame

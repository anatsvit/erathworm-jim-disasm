; Чак, New Junk City. Данные лежат в разных участках ROM.
; Первый блок собирается здесь, остальные раскрываются макросами по месту в jim.s.

; Гибель ($1AC27E). Параллельно anim_chuck_death создаёт взрывы.
chuck_death_script:
                fm_step 1, 0
                fm_gosub chuck_death_run
                fm_gosub chuck_death_run
                fm_gosub chuck_death_run
                fm_flip_x
                fm_gosub chuck_death_run
                fm_gosub chuck_death_run
                fm_gosub chuck_death_run
                fm_flip_x
                fm_gosub chuck_death_run
                fm_flip_x
                fm_gosub chuck_death_run
                fm_gosub chuck_death_run
                fm_gosub chuck_death_run
                fm_gosub chuck_death_run
                fm_hold 17
                fm_step -3, 0
                fm_set_b level_finish_enable, 1
                fm_delete

; Три рывка с остановками и тряской экрана.
chuck_death_run:
                fm_loop 2
                fm_step 1, 0
                fm_step 1, 0
                fm_step 2, 0
                fm_step 2, 0
                fm_step 3, 0
                fm_step 3, 0
                fm_step 4, 0
                fm_step 4, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_set_b screen_shake_phase, $20
                fm_next
                fm_return

; После попадания Чак проходит 114 пикселей, ждёт 100 кадров и возвращается.
chuck_patrol_data macro
                fm_step 1, 0
                fm_step 2, 0
                fm_loop 36
                fm_step 1, 0
                fm_step 2, 0
                fm_next
                fm_hold 99
                fm_step 0, 0
                fm_loop 37
                fm_step -1, 0
                fm_step -2, 0
                fm_next
                fm_goto chuck_patrol_script
                endm

; Начальный выход на арену (object_chuck_boss).
chuck_entry_data macro
                fm_step 1, 0
                fm_hold 93
                fm_step 1, 0
                fm_step 0, 0
                fm_step 1, 0
                fm_end
                endm

; Броски рыбы. Повтор зависит от сложности и оставшегося здоровья.
anim_chuck_throw_fish_data macro
                dc.w frame_chuck_throw_fish_0
                fa_call chuck_disable_hit_reactions
                fa_set_b byte_FFFDF7, $0
                fa_loop 6
                dc.w frame_chuck_throw_fish_0
                dc.w frame_chuck_throw_fish_0
                dc.w frame_chuck_throw_fish_1
                dc.w frame_chuck_throw_fish_1
                fa_sound $36
                dc.w frame_chuck_throw_fish_2
                dc.w frame_chuck_throw_fish_2
                dc.w frame_chuck_throw_fish_2
                dc.w frame_chuck_throw_fish_2
                dc.w frame_chuck_throw_fish_3
                fa_spawn 0, object_chuck_fish, 62, -10, 0, 0
                fa_add_b byte_FFFDF7, $1
                dc.w frame_chuck_throw_fish_3
                dc.w frame_chuck_throw_fish_3
                dc.w frame_chuck_throw_fish_4
                dc.w frame_chuck_throw_fish_4
                dc.w frame_chuck_throw_fish_0
                dc.w frame_chuck_throw_fish_0
                fa_next
                fa_if_b FM_EQ, difficulty_level, $0, anim_boss_chuck
                fa_if_obj_b FM_EQ, $1, $0, anim_chuck_throw_fish
                fa_if_b FM_EQ, difficulty_level, $1, anim_boss_chuck
                fa_if_obj_b FM_EQ, $1, $1, anim_chuck_throw_fish
                fa_goto anim_boss_chuck
                endm

; Основная анимация зависит от состояния магнита.
anim_boss_chuck_data macro
                dc.w frame_boss_chuck_0
                fa_set_obj_b $0, $C
                fa_call chuck_enable_hit_reactions
                dc.w frame_boss_chuck_0
                fa_if_b FM_EQ, magnet_move_state, $1, chuck_magnet_state_1
                dc.w frame_boss_chuck_0
                fa_if_b FM_EQ, magnet_move_state, $2, chuck_magnet_state_2
                fa_goto anim_boss_chuck
chuck_magnet_state_1:
                fa_hold 3
                dc.w frame_boss_chuck_1
                fa_if_b FM_EQ, magnet_move_state, $1, chuck_magnet_state_1
                fa_goto anim_boss_chuck
chuck_magnet_state_2:
                fa_hold 3
                dc.w frame_boss_chuck_2
                fa_if_b FM_EQ, magnet_move_state, $2, chuck_magnet_state_2
                fa_goto anim_boss_chuck
                endm

; Взрывы при гибели.
anim_chuck_death_data macro
                dc.w frame_boss_chuck_2
                fa_call play_random_boss_sound
                fa_spawn 1, object_small_explode, 0, -32, 0, 0
                dc.w frame_boss_chuck_2
                dc.w frame_boss_chuck_2
                dc.w frame_boss_chuck_2
                fa_goto anim_chuck_death
                endm

; Реакция на обычный выстрел.
anim_chuck_block_data macro
                dc.w frame_chuck_block_0
                fa_call chuck_disable_hit_reactions
                fa_loop 2
                dc.w frame_chuck_block_0
                dc.w frame_chuck_block_1
                dc.w frame_chuck_block_1
                fa_sound $42
                dc.w frame_chuck_block_2
                dc.w frame_chuck_block_2
                dc.w frame_chuck_block_3
                dc.w frame_chuck_block_3
                dc.w frame_chuck_block_3
                dc.w frame_chuck_block_4
                dc.w frame_chuck_block_4
                dc.w frame_chuck_block_4
                fa_next
                fa_goto anim_chuck_throw_fish
                endm

; Реакция на попадание перед бросками рыбы.
anim_chuck_hit_data macro
                dc.w frame_chuck_hit_0
                dc.w frame_chuck_hit_0
                dc.w frame_chuck_hit_0
                dc.w frame_chuck_hit_1
                dc.w frame_chuck_hit_1
                dc.w frame_chuck_hit_2
                dc.w frame_chuck_hit_2
                dc.w frame_chuck_hit_2
                fa_goto anim_chuck_throw_fish
                endm

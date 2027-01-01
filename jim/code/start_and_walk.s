; стартовая анимация Джима при входе на уровень и респавне: Chicken boss ($B) - anim_jim_chicken_boss_start, Down the Tubes ($E) - anim_jim_falling_start,
; ropejumper / ракета / голый червь, иначе anim_jim_level_start (jim_state $33); jim_timer_in_air = $38, на For Petes Sake ($7) - anim_pete Питу
set_jim_level_start_anim:                             ; CODE XREF: game_main+164   p
                                        ; handle_jim_death_and_respawn+158   p ...
                cmpi.b  #LEVEL_ID_CHICKEN_BOSS,(selectedLevelOption).l
                beq.w   set_jim_level_start_anim_use_anim_jim_chicken_boss_start
                cmpi.b  #LEVEL_ID_SEA_TUNNELS,(selectedLevelOption).l
                bne.s   set_jim_level_start_anim_set_jim_timer_in_air_to_hex38
                move.l  #anim_jim_falling_start,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                rts
; ---------------------------------------------------------------------------
set_jim_level_start_anim_set_jim_timer_in_air_to_hex38:  ; CODE XREF: set_jim_level_start_anim+14   j
                move.b  #JIM_AIR_LEVEL_START,(jim_timer_in_air).l ; '8'
                cmpi.b  #LEVEL_ID_FOR_PETES_SAKE,(selectedLevelOption).l
                bne.s   set_jim_level_start_anim_clear_jim_idle_anim_delay
                move.l  #anim_pete,(obj_01_anim_ptr).l
                clr.b   (obj_01_anim_delay).l
set_jim_level_start_anim_clear_jim_idle_anim_delay:  ; CODE XREF: set_jim_level_start_anim+38   j
                clr.b   (jim_idle_anim_delay).l
                tst.b   (is_chicken_boss_fight).l
                bne.s   set_jim_level_start_anim_use_anim_jim_chicken_boss_start
                tst.b   (is_jim_ropejumper).l
                beq.s   set_jim_level_start_anim_test_is_jim_on_rocket
                move.l  #anim_jim_ropejumper,(jim_anim_offset).l
                rts
; ---------------------------------------------------------------------------
set_jim_level_start_anim_test_is_jim_on_rocket:  ; CODE XREF: set_jim_level_start_anim+5E   j
                tst.b   (is_jim_on_rocket).l
                beq.s   set_jim_level_start_anim_test_naked_worm_enable
                move.l  #anim_jim_on_rocket,(jim_anim_offset).l
                bra.s   locret_24BE3A
; ---------------------------------------------------------------------------
set_jim_level_start_anim_test_naked_worm_enable:  ; CODE XREF: set_jim_level_start_anim+72   j
                tst.b   (naked_worm_enable).l
                bne.s   set_naked_worm_level_start_idle
                move.l  #anim_jim_level_start,(jim_anim_offset).l
locret_24BE3A:                          ; CODE XREF: set_jim_level_start_anim+7E   j
                rts
; ---------------------------------------------------------------------------
set_jim_level_start_anim_use_anim_jim_chicken_boss_start:  ; CODE XREF: set_jim_level_start_anim+8   j
                                        ; set_jim_level_start_anim+56   j
                move.l  #anim_jim_chicken_boss_start,(jim_anim_offset).l
                rts
; ---------------------------------------------------------------------------
set_naked_worm_level_start_idle:                             ; CODE XREF: set_jim_level_start_anim+86   j
                move.l  #anim_naked_worm_idle,(jim_anim_offset).l
                rts
; End of function set_jim_level_start_anim


; стартовая анимация Джима: ropejumper / ракета / anim_jim_idle (голый червь - anim_naked_worm_idle); сбрасывает jim_idle_anim_delay
set_jim_default_anim:                             ; CODE XREF: andy_control_rocket+500   p
                                        ; andy_control_rocket+50E   p ...
                clr.b   (jim_idle_anim_delay).l
                tst.b   (is_jim_ropejumper).l
                beq.s   set_jim_default_anim_test_is_jim_on_rocket
                move.l  #anim_jim_ropejumper,(jim_anim_offset).l
                rts
; ---------------------------------------------------------------------------
set_jim_default_anim_test_is_jim_on_rocket:  ; CODE XREF: set_jim_default_anim+C   j
                tst.b   (is_jim_on_rocket).l
                beq.s   set_jim_default_anim_use_anim_jim_idle
                move.l  #anim_jim_on_rocket,(jim_anim_offset).l
                rts
; ---------------------------------------------------------------------------
set_jim_default_anim_use_anim_jim_idle:  ; CODE XREF: set_jim_default_anim+20   j
                move.l  #anim_jim_idle,(jim_anim_offset).l
                tst.b   (naked_worm_enable).l
                beq.s   locret_24BE9E
                move.l  #anim_naked_worm_idle,(jim_anim_offset).l
locret_24BE9E:                          ; CODE XREF: set_jim_default_anim+3E   j
                rts
; End of function set_jim_default_anim


jim_walk:
                tst.b   (naked_worm_enable).l
                beq.s   jim_walk_use_anim_jim_run
                move.l  #anim_naked_worm_walk,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.w  #NAKED_WORM_WALK_SPEED,(jim_walking_speed).l ; Скорость ходьбы голого червяка = 1
                rts
; ---------------------------------------------------------------------------
jim_walk_use_anim_jim_run:
                move.l  #anim_jim_run,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.w  #JIM_RUN_STEP_X,(jim_walking_speed).l ; Скорость ходьбы Джима в костюме = 3 
                rts
; End of function jim_walk

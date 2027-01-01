snt1_level_init:                             ; DATA XREF: ROM:0025BCEC   o
                jsr     (snot_init_bungee_round).l
                move.w  #WATER_MONSTER_NORMAL_SPEED_X,(water_monster_speed_x).l
                move.w  #SNOT_ROUND1_KNOCKBACK_X,(snot_knockback_speed_x).l
                jsr     (snot_init_palette_cycle).l
                rts
; End of function snt1_level_init


snt2_level_init:                             ; DATA XREF: ROM:0025BD2C   o
                jsr     (snot_init_bungee_round).l
                move.w  #WATER_MONSTER_NORMAL_SPEED_X,(water_monster_speed_x).l
                move.w  #SNOT_ROUND2_KNOCKBACK_X,(snot_knockback_speed_x).l
                jsr     (snot_init_palette_cycle).l
                rts
; End of function snt2_level_init


snt3_level_init:                             ; DATA XREF: ROM:0025BD6C   o
                jsr     (snot_init_bungee_round).l
                move.w  #WATER_MONSTER_FAST_SPEED_X,(water_monster_speed_x).l
                move.w  #SNOT_ROUND3_KNOCKBACK_X,(snot_knockback_speed_x).l
                jsr     (snot_init_palette_cycle).l
                rts
; End of function snt3_level_init


snot_init_palette_cycle:                             ; CODE XREF: snt1_level_init+16   p
                                        ; snt2_level_init+16   p ...
                lea     ((snt_palette+SNOT_PALETTE_CYCLE_OFFSET)).l,a0
                lea     (palette_cycle_buf).l,a1
                move.w  #SNOT_PALETTE_INIT_DBF,d0
snot_init_palette_cycle_loop_write_a1_mem:  ; CODE XREF: snot_init_palette_cycle+12   j
                move.w  (a0)+,(a1)+
                dbf     d0,snot_init_palette_cycle_loop_write_a1_mem
                rts
; End of function snot_init_palette_cycle


snot_init_bungee_round:                             ; CODE XREF: snt1_level_init   p
                                        ; snt2_level_init   p ...
                clr.b   (camera_disable_value).l
                move.b  #SNOT_INTRO_DELAY_START,(snot_level_intro_delay).l
                move.w  #SNOT_INITIAL_ANCHOR_Y,(camera_anchor_y).l
                move.w  #ROPE_SWING_RESET,(ropejump_swing_pos).l
                st      (is_jim_ropejumper).l
                clr.l   (dword_FFFCDA).l
                lea     (jim_obj_id).l,a1
                jsr     free_obj_vram_a1(pc)
                lea     (object_ropejump).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                lea     (object_jim_bungee_rope).l,a6
                lea     (obj_01).l,a5
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.b  #BUNGEE_ROPE_ATTACH_FLAGS,OBJ_ATTACH_FLAGS_OFFSET(a5)
                move.b  #BUNGEE_ROPE_INTACT,(is_jim_bungee_snapped).l
                jsr     find_free_obj_slot_ad66(pc)
                bne.w   snot_init_bungee_round_allocate_vram
                lea     (object_jim_bungee_health_bar).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #BUNGEE_JIM_BAR_X,OBJ_X_OFFSET(a5)
                move.w  #BUNGEE_BAR_Y,OBJ_Y_OFFSET(a5)
                move.b  #BUNGEE_BAR_INITIAL,(jim_bungee_health_shown).l
                jsr     find_free_obj_slot_ad66(pc)
                bne.w   snot_init_bungee_round_allocate_vram
                lea     (object_snot_rope).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                jsr     find_free_obj_slot_ad66(pc)
                bne.w   snot_init_bungee_round_allocate_vram
                lea     (object_snot_rope).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.b  #OBJ_FLIP_ON,OBJ_FLIP_Y_OFFSET(a5)
                st      (byte_FFFD6B).l
                move.b  #SNOT_INTRO_PHASE_INIT,(snot_intro_bungee_phase).l
                move.w  #SNOT_STATE_RESET,(snot_state).l
                move.b  #SNOT_STATE_NORMAL,(snot_state_request).l
                clr.w   (snot_bump_cooldown).l
                clr.b   (snot_hits_count).l
                jsr     find_free_obj_slot_ad66(pc)
                bne.w   snot_init_bungee_round_allocate_vram
                lea     (object_snot_boss).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.l  a5,(snot_obj_ptr).l
                clr.b   (is_snot_defeated).l
                move.w  #SNOT_SPAWN_X,OBJ_X_OFFSET(a5)
                move.w  #SNOT_SPAWN_Y,OBJ_Y_OFFSET(a5)
                move.w  #$80,(word_FFFCE8).l
                move.w  #SNOT_SPRING_INITIAL_Y,(snot_spring_base_y).l
                clr.w   (word_FFFCEC).l
                clr.w   (word_FFFCEE).l
                move.b  #BUNGEE_BAR_INITIAL,(snot_bungee_health_shown).l
                jsr     find_free_obj_slot_ad66(pc)
                bne.w   snot_init_bungee_round_allocate_vram
                lea     (object_snot_bungee_health_bar).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #BUNGEE_SNOT_BAR_X,OBJ_X_OFFSET(a5)
                move.w  #BUNGEE_BAR_Y,OBJ_Y_OFFSET(a5)
snot_init_bungee_round_allocate_vram:   ; CODE XREF: snot_init_bungee_round+60   j
                                        ; snot_init_bungee_round+86   j ...
                jsr     (alloc_missing_obj_vram).l
                rts
; End of function snot_init_bungee_round

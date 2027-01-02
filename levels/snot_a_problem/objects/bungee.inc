object_ropejump:dc.b OBJ_ID_JIM         ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+34   o
                dc.b 0                  ; health ; На уровне Snot a problem
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_jim_ropejumper; anim_address
                dc.b $14                ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l ropejump_control   ; update_proc
object_jim_bungee_health_bar:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+64   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PRIORITY_PAL3  ; sprite_attr
                dc.l anim_rope_health_bar; anim_address
                dc.b 3                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_jim_bungee_health         ; update_proc
object_snot_bungee_health_bar:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+12C   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PRIORITY_PAL1  ; sprite_attr
                dc.l anim_rope_health_bar_2; anim_address
                dc.b 3                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_snot_bungee_health         ; update_proc
object_bungee_splash:    dc.b OBJ_ID_BUNGEE_SPLASH ; obj_id
                                        ; DATA XREF: ropejump_check_fall_death+16   o
                                        ; update_snot_boss+D8   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_water_after_fall; anim_address
                dc.b 7                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

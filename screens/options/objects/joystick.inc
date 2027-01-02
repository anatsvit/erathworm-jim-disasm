object_joystick_buttons:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: run_title_and_options_menu+3DC   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_joystick_buttons_idle         ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_joystick_cable:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: run_title_and_options_menu+3FA   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_joystick_cable_idle         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

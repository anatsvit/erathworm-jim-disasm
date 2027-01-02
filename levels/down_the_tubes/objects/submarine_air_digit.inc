obj_submarine_air_digit: dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: collision_with_submarine+8A   o
                                        ; collision_with_submarine+B2   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l submarine_hud_move        ; move_script
                dc.w SAT_PRIORITY_PAL3  ; sprite_attr
                dc.l anim_submarine_air_digit_0         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

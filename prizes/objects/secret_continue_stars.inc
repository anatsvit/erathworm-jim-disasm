object_secret_continue_stars:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: activity_enable_secret_continue+36   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l secret_stars_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_stars         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

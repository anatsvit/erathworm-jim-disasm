object_pete_hook:    dc.b OBJ_ID_PETE_HOOK   ; obj_id
                                        ; DATA XREF: spawn_pete_hook   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SKIP_FALL_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_pete_hook     ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

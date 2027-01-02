object_ufo:    dc.b OBJ_ID_UFO         ; obj_id
                                        ; DATA XREF: spawn_ufo+18   o
                dc.b PETE_UFO_START_HP  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l ufo_move_script        ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_ufo           ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

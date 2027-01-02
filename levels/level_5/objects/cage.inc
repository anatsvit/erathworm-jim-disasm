object_cage:    dc.b OBJ_ID_CAGE        ; obj_id
                                        ; DATA XREF: spawn_cage   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_INTERACT ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_cage         ; anim_address
                dc.b $18                ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

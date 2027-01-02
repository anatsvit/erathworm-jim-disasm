object_hamster:    dc.b OBJ_ID_HAMSTER_INITIAL ; obj_id
                                        ; DATA XREF: spawn_hamster:spawn_hamster_address_of_object_hamster   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_INTERACT_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_ON        ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_hamster       ; anim_address
                dc.b $15                ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

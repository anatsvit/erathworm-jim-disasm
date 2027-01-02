object_sponge:    dc.b OBJ_ID_SPONGE      ; obj_id
                                        ; DATA XREF: spawn_sponge   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l sponge_float        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_sponge         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

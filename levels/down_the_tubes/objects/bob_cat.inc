object_bob_cat:    dc.b OBJ_ID_BOB_CAT     ; obj_id
                                        ; DATA XREF: spawn_bob_cat   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l bob_cat_patrol        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_bob_cat       ; anim_address
                dc.b $F                 ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

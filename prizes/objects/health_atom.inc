object_health_atom:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: drop_health_atom_from_a2+16   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l health_atom_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_health_atom   ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

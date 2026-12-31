object_health_atom_bobbing:    dc.b $51                ; obj_id
                                        ; DATA XREF: spawn_hp_atom_conditionally:spawn_hp_atom   o
                                        ; ROM:prize_faucet_objects_table   o ...
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l health_atom_bob        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_health_atom   ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

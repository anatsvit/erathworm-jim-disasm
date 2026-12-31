object_hamster:    dc.b $9A                ; obj_id
                                        ; DATA XREF: spawn_hamster:spawn_hamster_address_of_object_hamster   o
                dc.b 0                  ; health
                dc.b $31                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_hamster       ; anim_address
                dc.b $15                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

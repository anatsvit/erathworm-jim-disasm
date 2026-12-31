object_cage:    dc.b $60                ; obj_id
                                        ; DATA XREF: spawn_cage   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_cage         ; anim_address
                dc.b $18                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

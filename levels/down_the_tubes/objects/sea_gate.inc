object_sea_gate:    dc.b $3A                ; obj_id
                                        ; DATA XREF: spawn_sea_gate+8   o
                                        ; spawn_sea_gate_2+8   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_sea_gate         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

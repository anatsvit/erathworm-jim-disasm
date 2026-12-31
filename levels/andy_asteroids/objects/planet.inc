object_planet:    dc.b $86                ; obj_id
                                        ; DATA XREF: andy_level_update+136   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l planet_rise        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_planet         ; anim_address
                dc.b $24                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

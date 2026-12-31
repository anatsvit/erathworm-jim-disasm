object_gears:    dc.b $73                ; obj_id
                                        ; DATA XREF: spawn_gears   o
                                        ; spawn_gears_down   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_gears         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

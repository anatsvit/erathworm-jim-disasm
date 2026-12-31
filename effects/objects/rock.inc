object_rock:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_jim_slope_slide+24   o
                                        ; anim_jim_slope_slide_after_first_rock+22   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l rock_move_script        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_rock          ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

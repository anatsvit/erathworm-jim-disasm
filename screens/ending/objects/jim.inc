object_jim_end_screen:    dc.b $86                ; obj_id
                                        ; DATA XREF: ure_the_best_screen+106   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ending_jim_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_end_screen         ; anim_address
                dc.b $14                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

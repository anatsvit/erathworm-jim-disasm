object_jim_on_rocket_win:    dc.b $86                ; obj_id
                                        ; DATA XREF: andy_play_race_result_sequence+26   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l jim_rocket_win_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_planet_descent         ; anim_address
                dc.b $E                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_jim_andy_race_loss:    dc.b $86                ; obj_id
                                        ; DATA XREF: andy_play_race_result_sequence+34   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l jim_andy_race_loss_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_andy_race_loss         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

object_incubator:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_incubator_left   o
                                        ; spawn_incubator_right   o ...
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_incubator_left_loop         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_egg_with_needles:    dc.b 8                  ; obj_id
                                        ; DATA XREF: spawn_egg_with_needles+C   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_egg_with_needles; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

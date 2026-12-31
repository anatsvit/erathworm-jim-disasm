object_eyes_generator:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_eyes_generator_closed+8   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_eyes_generator         ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_eyes_generator_active:    dc.b $48                ; obj_id
                                        ; DATA XREF: spawn_eyes_generator_active   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_eyes_generator_2         ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

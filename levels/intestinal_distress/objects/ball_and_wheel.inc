object_intestinal_wheel:    dc.b $78                ; obj_id
                                        ; DATA XREF: ROM:001AD67E   o
                                        ; try_spawn_intestinal_ball_or_wheel+3A   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_intestinal_wheel         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_intestinal_wheel         ; update_proc
object_intestinal_ball:    dc.b $77                ; obj_id
                                        ; DATA XREF: try_spawn_intestinal_ball_or_wheel+2E   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_intestinal_ball         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_intestinal_ball         ; update_proc

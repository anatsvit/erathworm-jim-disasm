object_moving_emerald_lift:    dc.b $56                ; obj_id
                                        ; DATA XREF: spawn_run_emerald_lift_right   o
                                        ; spawn_run_emerald_lift_left   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_diamond       ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_emerald_lift:    dc.b $5A                ; obj_id
                                        ; DATA XREF: spawn_emerald_lift   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l emerald_lift_wait        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_diamond_waiting; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_moving_emerald:    dc.b $5B                ; obj_id
                                        ; DATA XREF: wth_snw_level_events+1A   o
                                        ; spawn_run_emerald   o ...
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_diamond_2     ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

object_queen_butt_hazard:    dc.b $75                ; obj_id
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_queen_butt_hazard         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_queen_butt_platform         ; update_proc
object_queen_butt_platform:    dc.b $61                ; obj_id
                                        ; DATA XREF: activity_init_queen_butt_arena:init_queen_butt_platform   o
                dc.b 0                  ; health
                dc.b $10                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_queen_butt_platform         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_queen_butt_platform         ; update_proc
object_moving_platform:    dc.b $61                ; obj_id
                                        ; DATA XREF: spawn_moving_platform+8   o
                                        ; spawn_moving_platform_right+8   o
                dc.b 0                  ; health
                dc.b $10                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l moving_platform_cycle        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_moving_platform         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

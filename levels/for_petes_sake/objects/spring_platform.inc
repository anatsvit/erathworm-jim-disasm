object_spring_platform:    dc.b $57                ; obj_id
                                        ; DATA XREF: spawn_spring_platform+36   o
                                        ; spawn_spring_platform_2+34   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_spring_platform; anim_address
                dc.b $10                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
; Hidden marker for Pete. $48 points to the spring platform used by pete_try_land_on_platform.
object_pete_spring_platform_marker:    dc.b $7F                ; obj_id
                                        ; DATA XREF: spawn_spring_platform+2A   o
                                        ; spawn_spring_platform_2+28   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_pete_spring_platform_marker     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

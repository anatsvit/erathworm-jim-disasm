object_fan_fish:    dc.b $45                ; obj_id
                                        ; DATA XREF: spawn_fan_fish   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l fan_fish_bob        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_fan_fish         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

obj_submarine: dc.b $40                ; obj_id
                                        ; DATA XREF: spawn_submarine+2E   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_submarine_damage_0     ; anim_address
                dc.b $1C                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $C0                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
obj_submarine_turbine: dc.b $96                ; obj_id
                                        ; DATA XREF: spawn_submarine+B6   o
                                        ; spawn_submarine+EA   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_submarine_turbine_0F     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $C0                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
obj_submarine_air: dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_submarine+52   o
                                        ; spawn_submarine+82   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_submarine_air_00 ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $C0                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

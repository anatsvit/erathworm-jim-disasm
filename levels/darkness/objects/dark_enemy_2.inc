object_dark_enemy_2:    dc.b $1B                ; obj_id
                                        ; DATA XREF: spawn_dark_mini_monster_2   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l machine_dark_enemy_patrol        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_dark_enemy_2         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_dark_enemy_2_facing         ; update_proc

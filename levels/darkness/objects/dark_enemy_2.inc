object_dark_enemy_2:    dc.b OBJ_ID_DARK_ENEMY_2 ; obj_id
                                        ; DATA XREF: spawn_dark_mini_monster_2   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l machine_dark_enemy_patrol        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_dark_enemy_2         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_dark_enemy_2_facing         ; update_proc

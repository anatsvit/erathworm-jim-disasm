object_machine:    dc.b OBJ_ID_MACHINE     ; obj_id
                                        ; DATA XREF: spawn_machine   o
                dc.b PETE_MACHINE_START_HP ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l machine_dark_enemy_patrol        ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_machine       ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

object_intestinal_boss:    dc.b OBJ_ID_INTESTINAL_BOSS ; obj_id
                                        ; DATA XREF: activity_start_intestinal_boss+2C   o
                dc.b INTESTINAL_BOSS_START_HP ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_intestinal_boss         ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_intestinal_boss_ammo         ; update_proc
object_intestinal_boss_tear:    dc.b OBJ_ID_INTESTINAL_BOSS_TEAR ; obj_id
                                        ; DATA XREF: ROM:001AD818   o
                                        ; ROM:001AD828   o ...
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_intestinal_boss_tear         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

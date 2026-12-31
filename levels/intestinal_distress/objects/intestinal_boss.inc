object_intestinal_boss:    dc.b $17                ; obj_id
                                        ; DATA XREF: activity_start_intestinal_boss+2C   o
                dc.b $14                ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_intestinal_boss         ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_intestinal_boss_ammo         ; update_proc
object_intestinal_boss_tear:    dc.b $79                ; obj_id
                                        ; DATA XREF: ROM:001AD818   o
                                        ; ROM:001AD828   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_intestinal_boss_tear         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

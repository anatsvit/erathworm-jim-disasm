object_machine:    dc.b $38                ; obj_id
                                        ; DATA XREF: spawn_machine   o
                dc.b $C                 ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l machine_dark_enemy_patrol        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_machine       ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

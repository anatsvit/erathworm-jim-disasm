object_psycrow:    dc.b $F                 ; obj_id
                                        ; DATA XREF: andy_race_init+58   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_psycrow_side_42         ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_andy_psycrow         ; update_proc

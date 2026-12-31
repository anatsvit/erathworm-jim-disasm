object_psyq_boss:    dc.b $25                ; obj_id
                                        ; DATA XREF: psy_level_init   o
                dc.b 5                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l psycrow_flight_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_psycrow_aim_neutral         ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_psycrow     ; update_proc

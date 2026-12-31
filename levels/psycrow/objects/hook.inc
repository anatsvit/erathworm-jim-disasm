object_psyq_hook:    dc.b $26                ; obj_id
                                        ; DATA XREF: ROM:001B473E   o
                                        ; ROM:001B476E   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l psycrow_hook_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_psycrow_hook_down         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

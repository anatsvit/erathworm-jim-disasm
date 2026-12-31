object_ufo:    dc.b $2A                ; obj_id
                                        ; DATA XREF: spawn_ufo+18   o
                dc.b 4                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ufo_move_script        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_ufo           ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

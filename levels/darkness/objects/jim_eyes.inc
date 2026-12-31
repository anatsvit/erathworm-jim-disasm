object_jim_eyes_in_dark:    dc.b $86                ; obj_id
                                        ; DATA XREF: darkness_level_init+26   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_eyes_in_dark         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_jim_eyes_position ; update_proc

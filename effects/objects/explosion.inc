object_explosion:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_jim_death_explosion+6   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $E000              ; sprite_attr
                dc.l anim_explosion     ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

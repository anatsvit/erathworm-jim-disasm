object_ufo_fragment:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_ufo_break+8   o
                                        ; anim_ufo_break+1C   o
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ufo_fragment_move        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_ufo_fragment    ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ufo_signal:    dc.b $86                ; obj_id
                                        ; DATA XREF: ufo_try_grab_jim+8E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_ufo_signal    ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

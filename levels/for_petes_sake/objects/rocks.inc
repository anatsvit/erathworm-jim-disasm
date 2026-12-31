object_small_skyrock:    dc.b $6B                ; obj_id
                                        ; DATA XREF: pete_level_events+3A   o
                                        ; pete_level_events+4E   o
                dc.b 0                  ; health
                dc.b $81                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l pete_small_rock_fall        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_small_skyrock     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_medium_rock:    dc.b $36                ; obj_id
                                        ; DATA XREF: pete_level_events+5A   o
                dc.b 0                  ; health
                dc.b $81                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l pete_medium_rock_fall        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_rock_2        ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_big_skyrock:    dc.b $37                ; obj_id
                                        ; DATA XREF: pete_level_events+66   o
                dc.b 0                  ; health
                dc.b $81                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l pete_large_rock_fall        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_big_skyrock   ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

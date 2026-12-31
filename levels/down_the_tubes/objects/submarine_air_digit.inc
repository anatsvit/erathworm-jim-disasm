obj_submarine_air_digit: dc.b $86                ; obj_id
                                        ; DATA XREF: collision_with_submarine+8A   o
                                        ; collision_with_submarine+B2   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l submarine_hud_move        ; move_script
                dc.w $E000              ; sprite_attr
                dc.l anim_submarine_air_digit_0         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

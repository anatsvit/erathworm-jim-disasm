object_rock:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: anim_jim_slope_slide+24   o
                                        ; anim_jim_slope_slide_after_first_rock+22   o ...
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l rock_move_script        ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_rock          ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

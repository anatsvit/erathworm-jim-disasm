object_jim_end_screen:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ure_the_best_screen+106   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l ending_jim_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_jim_end_screen         ; anim_address
                dc.b $14                ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

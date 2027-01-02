object_jim_eyes_in_dark:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: darkness_level_init+26   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_jim_eyes_in_dark         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_jim_eyes_position ; update_proc

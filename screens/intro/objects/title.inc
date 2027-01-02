object_title_jim_strong:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: run_title_and_options_menu+AE   o
                dc.b 0                  ; health ; on sega logo
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PRIORITY_PAL3  ; sprite_attr
                dc.l anim_jim_strong    ; anim_address
                dc.b $14                ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

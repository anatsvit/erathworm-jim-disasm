object_bee_home:    dc.b OBJ_ID_BEE_HOME    ; obj_id
                                        ; DATA XREF: spawn_bee_home   o
                dc.b BEE_HOME_START_HP  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_bee_home      ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bee:    dc.b OBJ_ID_BEE         ; obj_id
                                        ; DATA XREF: ROM:001B1592   o
                                        ; ROM:001B15A4   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l bee_move_script      ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_bee_dir_01           ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_bee_direction_frame         ; update_proc

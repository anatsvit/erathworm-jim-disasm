object_vertical_fire:    dc.b OBJ_ID_FIRE        ; obj_id
                                        ; DATA XREF: ROM:001B2CD0   o
                                        ; ROM:001B2D10   o ...
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_fireburn_3    ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_side_fire:    dc.b OBJ_ID_FIRE        ; obj_id
                                        ; DATA XREF: spawn_side_left_fire   o
                                        ; spawn_side_right_fire   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_flame         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_smoke:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ROM:001ACEE2   o
                                        ; ROM:001B0B9A   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_smoke         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_fireburn:    dc.b OBJ_ID_FIREBURN    ; obj_id
                                        ; DATA XREF: ROM:001B0BB4   o
                                        ; ROM:001B0BEA   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_fireburn_4    ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

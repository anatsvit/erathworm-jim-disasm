object_larva:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ROM:001AD2C6   o
                                        ; ROM:001AD2D8   o ...
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l larva_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_larva         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_green_goose:    dc.b OBJ_ID_GREEN_GOOSE ; obj_id
                                        ; DATA XREF: spawn_green_goose   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l green_goose_hover        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_green_goose         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

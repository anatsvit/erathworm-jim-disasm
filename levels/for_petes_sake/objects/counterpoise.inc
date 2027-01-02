object_counterpoise:    dc.b OBJ_ID_PETE_BALANCE ; obj_id
                                        ; DATA XREF: spawn_counterpoise+36   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_INTERACT ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_counterpoise  ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_counterpoise_marker:    dc.b OBJ_ID_PETE_BALANCE_MARKER ; obj_id
                                        ; DATA XREF: spawn_counterpoise+2A   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_INTERACT ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_pete_counterpoise_marker     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

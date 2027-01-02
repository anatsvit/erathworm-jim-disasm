; 24-byte template at $25A82C. No direct ROM pointer found.
; No animation or update routine. Keep outside the playable editor catalog.
template_unknown_25A82C:
                dc.b OBJ_ID_GENERIC     ; obj_id
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l off_0              ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

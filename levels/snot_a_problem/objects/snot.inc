object_snot_boss:    dc.b OBJ_ID_SNOT_BOSS   ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+DE   o
                dc.b SNOT_BOSS_START_HP ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_snot_boss     ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_snot_boss         ; update_proc
object_snot_rope:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+8A   o
                                        ; snot_init_bungee_round+9C   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_snot_rope     ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_snot_rope         ; update_proc
object_snot_part:    dc.b OBJ_ID_SNOT_PART   ; obj_id
                                        ; DATA XREF: ROM:001B10B4   o
                                        ; ROM:001B10C6   o ...
                dc.b 0                  ; health
                dc.b OBJ_GRAVITY_MASK   ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_snot_part     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

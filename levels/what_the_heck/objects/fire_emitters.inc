object_fire_emitter:    dc.b OBJ_ID_FIRE_EMITTER ; obj_id
                                        ; DATA XREF: spawn_air_part_3   o
                                        ; spawn_air_part_3_flipped   o ...
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l air_part_3_wait        ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_air_part_3    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_rising_fire_emitter:    dc.b OBJ_ID_FIRE_EMITTER ; obj_id
                                        ; DATA XREF: spawn_air_part_4   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l air_part_4_rise        ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_air_part_4    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_moving_fire_emitter:    dc.b OBJ_ID_FIRE_EMITTER ; obj_id
                                        ; DATA XREF: ROM:001B0C66   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SKIP_FALL_GROUND_STOP ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l fireburn_move        ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_fireburn      ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chain_fire_emitter:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: spawn_chain_fire_to_right   o
                                        ; spawn_chain_fire_to_left   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_fireburn_2    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

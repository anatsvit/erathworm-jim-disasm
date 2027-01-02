object_buttville_debris:    dc.b OBJ_ID_BUTTVILLE_DEBRIS ; obj_id
                                        ; DATA XREF: anim_bee_generator_spawn_debris+2   o
                                        ; ROM:001B1776   o ...
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l debris_scatter_script        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_buttville_debris    ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_explosion_debris:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: queen_explosion_loop+12   o
                dc.b 0                  ; health
                dc.b OBJ_GRAVITY_MASK   ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_queen_explosion_debris    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

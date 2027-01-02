object_collision_explosion:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: collision_with_asteroid+1A   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_star         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_andy_collision_explosion         ; update_proc

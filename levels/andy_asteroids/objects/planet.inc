object_planet:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: andy_level_update+136   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l planet_rise        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_planet         ; anim_address
                dc.b $24                ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

object_pete:    dc.b OBJ_ID_PETE        ; obj_id
                                        ; DATA XREF: sub_246D12:handle_map_view_mode_address_of_object_pete   o
                                        ; pete_level_init+4E   o
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l pete_walk_slow        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_pete          ; anim_address
                dc.b $13                ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_pete         ; update_proc

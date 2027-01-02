object_plasma_gun:    dc.b OBJ_ID_PLASMA_GUN  ; obj_id
                                        ; DATA XREF: spawn_plasma_gun_conditionally+14   o
                                        ; fire_to_whipped_lawyer+7C   o ...
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_plasma_gun    ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

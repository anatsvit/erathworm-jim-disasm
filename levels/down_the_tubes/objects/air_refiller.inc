object_air_refiller:    dc.b OBJ_ID_AIR_REFILLER ; obj_id
                                        ; DATA XREF: spawn_air_refiller_99_sec+2C   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_air_refiller         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_air_bubble:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ROM:001ADA36   o
                                        ; ROM:001ADA52   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l air_bubble_move        ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_air_bubble         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

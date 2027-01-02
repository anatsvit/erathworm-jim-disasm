object_fan_fish:    dc.b OBJ_ID_FAN_FISH    ; obj_id
                                        ; DATA XREF: spawn_fan_fish   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l fan_fish_bob        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_fan_fish         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

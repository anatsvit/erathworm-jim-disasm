object_pete_plant_marker:    dc.b OBJ_ID_PETE_PLANT_MARKER ; obj_id
                                        ; DATA XREF: spawn_plant+8   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_pete_plant_marker     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_plant:    dc.b OBJ_ID_PETE_PLANT  ; obj_id
                                        ; DATA XREF: spawn_plant+14   o
                                        ; spawn_plant_dead   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_pete_plant    ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_plant_fish_1:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: anim_pete_plant_burst+6   o
                                        ; anim_pete_plant_burst+16   o
                dc.b 0                  ; health
                dc.b OBJ_GRAVITY_MASK   ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_fish_jumps    ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_plant_fish_2:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: anim_pete_plant_burst+26   o
                                        ; anim_pete_plant_burst+36   o ...
                dc.b 0                  ; health
                dc.b OBJ_GRAVITY_MASK   ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_fish_jumps_2  ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

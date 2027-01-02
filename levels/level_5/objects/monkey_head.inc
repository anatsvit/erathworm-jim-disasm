object_monkey_head:    dc.b OBJ_ID_MONKEY_HEAD ; obj_id
                                        ; DATA XREF: spawn_monkey_head:spawn_monkey_head_address_of_object_monkey_head   o
                                        ; spawn_monkey_head_2:spawn_monkey_head_2_address_of_object_monkey_head   o ...
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SKIP_FALL_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_monkey_head         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_monkey_head_rotating_valve:    dc.b OBJ_ID_MONKEY_HEAD_ROTATING_VALVE ; obj_id
                                        ; DATA XREF: spawn_monkey_head_rotating_valve   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_monkey_head_2         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_ON        ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_valve:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: spawn_monkey_head_rotating_valve+2A   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_valve         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_ON        ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chemical_flask:    dc.b OBJ_ID_CHEMICAL_FLASK ; obj_id
                                        ; DATA XREF: ROM:001B218A   o
                                        ; ROM:001B21B0   o
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l chemical_flask_fall        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_chemical_flask         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

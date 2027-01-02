object_car_tire:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: spawn_flying_car_tire+10   o
                dc.b 0                  ; health
                dc.b OBJ_GRAVITY_MASK   ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_car_tire      ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_car_tire_2:    dc.b OBJ_ID_CAR_TIRE_2  ; obj_id
                dc.b 0                  ; health
                dc.b OBJ_GRAVITY_MASK   ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_car_tire_2    ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_cow:    dc.b OBJ_ID_COW         ; obj_id
                                        ; DATA XREF: spawn_cow+A   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_cow           ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l cow_launch         ; update_proc
object_minicow:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: spawn_minicow_to_right+1A   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l minicow_move_script        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_cow_mini      ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_zipline_tandem_pulley:    dc.b OBJ_ID_ZIPLINE_TANDEM_PULLEY ; obj_id
                                        ; DATA XREF: spawn_zipline_tandem_pulley_to_left_down   o
                                        ; spawn_zipline_tandem_pulley_to_right_down   o ...
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SKIP_FALL_RESTORE_INTERACT_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_zipline_tandem_pulley     ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l zipline_tandem_pulley_end_falling         ; update_proc
object_magnet_box:    dc.b OBJ_ID_MAGNET_BOX  ; obj_id
                                        ; DATA XREF: chuck_boss_magnet:chuck_boss_magnet_address_of_object_magnet_box   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_box           ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l box_on_magnet         ; update_proc
object_magnet_saxophone:    dc.b OBJ_ID_SAXOPHONE   ; obj_id
                                        ; DATA XREF: chuck_boss_magnet+3C   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_saxophone     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l saxophone_on_magnet         ; update_proc
object_magnet:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: activity_start_chuck_boss+4E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_magnet        ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l chuck_boss_magnet         ; update_proc
object_chuck_boss:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: activity_start_chuck_boss+26   o
                dc.b NJC_CHUCK_START_HP ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l chuck_entry_script ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_boss_chuck    ; anim_address
                dc.b $E                 ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chuck_fish:    dc.b OBJ_ID_CHUCK_FISH  ; obj_id
                                        ; DATA XREF: ROM:001ADB62   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l chuck_fish_move        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_chuck_fish    ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bucket_boss_part:    dc.b OBJ_ID_BUCKET_PART ; obj_id
                                        ; DATA XREF: activity_start_bucket_boss:bucket_boss_load_part   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l bucket_boss_part_anim_01        ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bucket_boss:    dc.b OBJ_ID_BUCKET_BOSS ; obj_id
                                        ; DATA XREF: activity_start_bucket_boss+54   o
                dc.b NJC_BUCKET_START_HP ; health ; Что-то связанное с боссом ведром на NJC
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b OBJ_DRAW_HIDDEN_MASK ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l bucket_boss_idle        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_bucket_boss_hitbox       ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_bucket_boss         ; update_proc
object_fridge:    dc.b OBJ_ID_FRIDGE      ; obj_id
                                        ; DATA XREF: spawn_fridge+A   o
                dc.b NJC_FRIDGE_START_HP ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_fridge        ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l fridge_fall         ; update_proc
object_tree_trampoline:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: spawn_tree_trampoline   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_tree_trampoline; anim_address
                dc.b 6                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_dog:    dc.b OBJ_ID_NJC_DOG     ; obj_id
                                        ; DATA XREF: spawn_dog   o
                dc.b NJC_DOG_START_HP   ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_dog           ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l dog_try_stop_run         ; update_proc
object_dog_debris:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: anim_rotate_egg+4   o
                                        ; anim_dog_bone+4   o ...
                dc.b 0                  ; health
                dc.b OBJ_GRAVITY_MASK   ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_rotate_egg    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_njc_garbage:    dc.b OBJ_ID_NJC_GARBAGE ; obj_id
                                        ; DATA XREF: njc_level_events+FC   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l faucet_move_script        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_faucet        ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_falling_saxophone:    dc.b OBJ_ID_SAXOPHONE   ; obj_id
                                        ; DATA XREF: bucket_spawn_saxophone+8   o
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l saxophone_fall_script        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_saxophone     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crow:    dc.b OBJ_ID_CROW        ; obj_id
                                        ; DATA XREF: spawn_crow   o
                dc.b NJC_CROW_START_HP  ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l crow_chase_loop        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_crow          ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crow_dragging:    dc.b OBJ_ID_DRAGGING_CROW ; obj_id
                                        ; DATA XREF: spawn_crow_dragging+E   o
                dc.b NJC_CROW_DRAGGING_START_HP ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l crow_chase_loop        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_crow          ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crow_plumage:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: crow_plumage_create+8   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l crow_feather_fall        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_crow_plumage  ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crow_beak:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: kill_crow_and_scatter_feathers+8   o
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l debris_launch_up        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_crow_beak     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

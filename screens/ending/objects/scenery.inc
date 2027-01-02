object_princess:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ure_the_best_screen+122   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_ON        ; flip_x
                dc.l ending_princess_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_princess         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crown:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: anim_princess_cow_impact+4   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_ON        ; flip_x
                dc.l ending_crown_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_ending_crown_flight_loop         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_gleam:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ending_crown_land+28   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_ON        ; flip_x
                dc.l ending_crown_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_ending_crown_gleam         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_gleam_2:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ROM:001B5D04   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_ON        ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_ending_gleam_2         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_cow_end_screen:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ure_the_best_screen+13E   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l ending_cow_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_cow_end_screen         ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_princess_rock:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ure_the_best_screen+15A   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l ending_princess_move        ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_ending_princess_rock         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_rock_break:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ure_the_best_screen+176   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_ending_rock_break         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_rock_debris_0:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: anim_ending_rock_break+24   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l ending_debris_fall        ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_ending_rock_debris_0         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_rock_debris_1:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: anim_ending_rock_break+38   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l ending_debris_fall        ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_ending_rock_debris_1         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_waves:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ure_the_best_screen+190   o
                                        ; ure_the_best_screen+1AA   o
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_1      ; sprite_attr
                dc.l anim_ending_waves_loop         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_water_after_fall:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ROM:001ACB8E   o
                                        ; ROM:001ACB9E   o ...
                dc.b 0                  ; health
                dc.b OBJ_FLAGS_SCREEN_SPACE ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_0      ; sprite_attr
                dc.l anim_water_after_fall; anim_address
                dc.b 7                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

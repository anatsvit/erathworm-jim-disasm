object_evilcat_bomb:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001B3A56   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l bomb_bounce_script        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_bomb          ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_stalactite:    dc.b $76                ; obj_id
                                        ; DATA XREF: spawn_stalactite+A   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l stalactite_fall_script        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_stalactite    ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_evilcat_bomber:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_evil_cat_bomber+14   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_evilcat_bomber_hide     ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_evil_cat_bomber         ; update_proc
object_evilcat_soul:    dc.b $86                ; obj_id
                                        ; DATA XREF: fire_to_evil_cat_soul_boss+4E   o
                                        ; fire_to_evil_cat_soul_boss+7C   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l evil_cat_soul_rise        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_evilcat_soul  ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l blink_evil_cat_soul         ; update_proc
obj_evilcat_pillar: dc.b $86                ; obj_id
                                        ; DATA XREF: wth_evl_level_init+24   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_evilcat_pillar_0 ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_evil_cat_health         ; update_proc
object_evilcat:    dc.b $86                ; obj_id
                                        ; DATA XREF: wth_evl_level_init+52   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_evilcat       ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l start_evil_cat_fall_on_defeat         ; update_proc
object_evilcat_soul_attack:    dc.b $47                ; obj_id
                                        ; DATA XREF: wth_evl_level_events+132   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_evilcat       ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_evilcat_moving_flame:    dc.b $6D                ; obj_id
                                        ; DATA XREF: ROM:001ACEA0   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l evil_cat_flame_move        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_fireburn_5    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_evilcat_delayed_flame:    dc.b $6D                ; obj_id
                                        ; DATA XREF: fire_to_evil_cat_soul_boss+CC   o
                                        ; fire_to_evil_cat_soul_boss+EC   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l evil_cat_fire_wait        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_fireburn_5    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_evilcat_projectile:    dc.b $2E                ; obj_id
                                        ; DATA XREF: ROM:001B3B64   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l evil_cat_projectile_move        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_snowman_bullet; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_evilcat_gun:    dc.b $86                ; obj_id
                                        ; DATA XREF: wth_evl_level_init+70   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_evilcat_gun   ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_evil_cat_gun         ; update_proc
object_evilcat_spacesuit:    dc.b $69                ; obj_id
                                        ; DATA XREF: wth_evl_level_init+8E   o
                                        ; wth_evl_level_init+D8   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_spacesuit     ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_evil_cat_spacesuit         ; update_proc

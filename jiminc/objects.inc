object_jim:    dc.b $85                ; obj_id
                                        ; DATA XREF: spawn_jim_object+6   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_idle      ; anim_address
                dc.b $14                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_title_jim_strong:    dc.b $86                ; obj_id
                                        ; DATA XREF: run_title_and_options_menu+AE   o
                dc.b 0                  ; health ; on sega logo
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $E000              ; sprite_attr
                dc.l anim_jim_strong    ; anim_address
                dc.b $14                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_explosion:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_jim_death_explosion+6   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $E000              ; sprite_attr
                dc.l anim_explosion     ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_sparks:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_jim_death_bomb+6   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $E000              ; sprite_attr
                dc.l anim_sparks        ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_spacesuit:    dc.b $69                ; obj_id
                                        ; DATA XREF: spawn_spacesuit   o
                                        ; fan_spawn_jim_spacesuit+6   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l spacesuit_move_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_spacesuit     ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_groovy:  dc.b $86                ; obj_id
                                        ; DATA XREF: show_groovy_screen+86   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_groovy        ; anim_address
                dc.b $A                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_plasma_shot_id_86:    dc.b $86                ; obj_id
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_plasma_shot   ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
object_plasma_shot:    dc.b $95                ; obj_id
                                        ; DATA XREF: ROM:001AE1FE   o
                                        ; anim_jim_stand_plasma_horizontal+C   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_plasma_shot   ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
object_gunfire:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_jim_stand_shoot_horizontal_loop+2   o
                                        ; ROM:001AE878   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_gunfire       ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
object_jim_gunfire_2:    dc.b $86                ; obj_id
                                        ; DATA XREF: jim_fire+260   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_gunfire_2     ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_shell_casing:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_jim_stand_shoot_horizontal_loop+24   o
                                        ; anim_jim_stand_shoot_down_loop+24   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l debris_launch_up        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_shell_casing  ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_jim_shot_hitbox:    dc.b $7B                ; obj_id
                                        ; DATA XREF: jim_fire:select_jim_shot_hitbox   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_air_part      ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
object_jim_plasma_hitbox:    dc.b $7B                ; obj_id
                                        ; DATA XREF: jim_fire+164   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_air_part_2    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l apply_ropejumper_obj_delta_y         ; update_proc
object_fire_emitter:    dc.b $6D                ; obj_id
                                        ; DATA XREF: spawn_air_part_3   o
                                        ; spawn_air_part_3_flipped   o ...
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l air_part_3_wait        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_air_part_3    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_rising_fire_emitter:    dc.b $6D                ; obj_id
                                        ; DATA XREF: spawn_air_part_4   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l air_part_4_rise        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_air_part_4    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_moving_fire_emitter:    dc.b $6D                ; obj_id
                                        ; DATA XREF: ROM:001B0C66   o
                dc.b 0                  ; health
                dc.b $81                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l fireburn_move        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_fireburn      ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chain_fire_emitter:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_chain_fire_to_right   o
                                        ; spawn_chain_fire_to_left   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_fireburn_2    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_hook:    dc.b $A                 ; obj_id
                                        ; DATA XREF: spawn_hook   o
                                        ; spawn_hook_2   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_hook_briliance; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_prize_faucet:    dc.b $B                 ; obj_id
                                        ; DATA XREF: spawn_valve_gifter   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_hook_briliance; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_run_here:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_run_here   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_run_here      ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_funchar:    dc.b $87                ; obj_id
                                        ; DATA XREF: draw_funchar_text:load_funchar_object   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $A000              ; sprite_attr
                dc.l off_0              ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
                dc.b $86                ; obj_id
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l off_0              ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_dust:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_jim_run_loop+E   o
                                        ; anim_jim_run_loop+36   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_dust          ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_whip_air_fx:    dc.b $90                ; obj_id
                                        ; DATA XREF: ROM:001AED20   o
                                        ; ROM:001AED82   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_whip_air_fx   ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_air_fx:    dc.b $91                ; obj_id
                                        ; DATA XREF: anim_bee_home_break_loop+4   o
                                        ; anim_bee_home_break_loop+1E   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_air_fx        ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_dust_2:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001A4060   o
                                        ; ROM:001A4070   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_dust_2        ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_small_explode:    dc.b $8A                ; obj_id
                                        ; DATA XREF: ROM:001A3EDC   o
                                        ; ROM:001A3EEC   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_bullet_explode; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_spiral_explode:    dc.b $8A                ; obj_id
                                        ; DATA XREF: ROM:001A4FDE   o
                                        ; ROM:001A5012   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_spiral_explode; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_explosion_sparks:    dc.b $4E                ; obj_id
                                        ; DATA XREF: ROM:001A5614   o
                                        ; ROM:001A563C   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_explosion_sparks; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_explosion_spark:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001B3F8E   o
                                        ; ROM:001B3F9E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_sparks_2      ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chemical_flask_explosion:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001A39B8   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_explosion_2   ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_rock:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_jim_slope_slide+24   o
                                        ; anim_jim_slope_slide_after_first_rock+22   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l rock_move_script        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_rock          ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bucket_boss_anvil:    dc.b $4D                ; obj_id
                                        ; DATA XREF: ROM:001A2B7A   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l anvil_flight_script        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_anvil         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_health_atom:    dc.b $86                ; obj_id
                                        ; DATA XREF: drop_health_atom_from_a2+16   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l health_atom_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_health_atom   ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_health_atom_bobbing:    dc.b $51                ; obj_id
                                        ; DATA XREF: spawn_hp_atom_conditionally:spawn_hp_atom   o
                                        ; ROM:prize_faucet_objects_table   o ...
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l health_atom_bob        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_health_atom   ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_health_molecule:    dc.b $52                ; obj_id
                                        ; DATA XREF: spawn_hp_molecule_conditionally:spawn_hp_molecule   o
                                        ; ROM:0025562C   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_health_molecule; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_secret_continue_stars:    dc.b $86                ; obj_id
                                        ; DATA XREF: activity_enable_secret_continue+36   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l secret_stars_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_stars         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_extra_life:    dc.b $50                ; obj_id
                                        ; DATA XREF: spawn_live+A   o
                                        ; ROM:00255634   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_live          ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_gun:    dc.b $53                ; obj_id
                                        ; DATA XREF: spawn_gun_conditionally:spawn_gun   o
                                        ; fire_to_chicken_fly_boss+38   o ...
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_gun           ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_plasma_gun:    dc.b $54                ; obj_id
                                        ; DATA XREF: spawn_plasma_gun_conditionally+14   o
                                        ; fire_to_whipped_lawyer+7C   o ...
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_plasma_gun    ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_continue:    dc.b $4F                ; obj_id
                                        ; DATA XREF: spawn_continue_conditionally:spawn_continue   o
                                        ; spawn_continue_actived   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_continue      ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_car_tire:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_flying_car_tire+10   o
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_car_tire      ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_car_tire_2:    dc.b $8F                ; obj_id
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_car_tire_2    ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_cow:    dc.b $29                ; obj_id
                                        ; DATA XREF: spawn_cow+A   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_cow           ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l cow_launch         ; update_proc
object_minicow:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_minicow_to_right+1A   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l minicow_move_script        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_cow_mini      ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_zipline_tandem_pulley:    dc.b $5E                ; obj_id
                                        ; DATA XREF: spawn_zipline_tandem_pulley_to_left_down   o
                                        ; spawn_zipline_tandem_pulley_to_right_down   o ...
                dc.b 0                  ; health
                dc.b $B1                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_zipline_tandem_pulley     ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l zipline_tandem_pulley_end_falling         ; update_proc
object_magnet_box:    dc.b $19                ; obj_id
                                        ; DATA XREF: chuck_boss_magnet:loc_25633A   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_box           ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l box_on_magnet         ; update_proc
object_magnet_saxophone:    dc.b $15                ; obj_id
                                        ; DATA XREF: chuck_boss_magnet+3C   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_saxophone     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l saxophone_on_magnet         ; update_proc
object_magnet:    dc.b $86                ; obj_id
                                        ; DATA XREF: activity_start_chuck_boss+4E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_magnet        ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l chuck_boss_magnet         ; update_proc
object_chuck_boss:    dc.b $86                ; obj_id
                                        ; DATA XREF: activity_start_chuck_boss+26   o
                dc.b 5                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l chuck_entry_script ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_boss_chuck    ; anim_address
                dc.b $E                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chuck_fish:    dc.b $6F                ; obj_id
                                        ; DATA XREF: ROM:001ADB62   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l chuck_fish_move        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_chuck_fish    ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bucket_boss_part:    dc.b $8D                ; obj_id
                                        ; DATA XREF: activity_start_bucket_boss:bucket_boss_load_part   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l bucket_boss_part_anim_01        ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bucket_boss:    dc.b $14                ; obj_id
                                        ; DATA XREF: activity_start_bucket_boss+54   o
                dc.b $A                 ; health ; Что-то связанное с боссом ведром на NJC
                dc.b $21                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l bucket_boss_idle        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_bucket_boss_hitbox       ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_bucket_boss         ; update_proc
object_fridge:    dc.b $2C                ; obj_id
                                        ; DATA XREF: spawn_fridge+A   o
                dc.b 2                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_fridge        ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l fridge_fall         ; update_proc
object_tree_trampoline:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_tree_trampoline   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_tree_trampoline; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_dog:    dc.b 2                  ; obj_id
                                        ; DATA XREF: spawn_dog   o
                dc.b 3                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_dog           ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l dog_try_stop_run         ; update_proc
object_dog_debris:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_rotate_egg+4   o
                                        ; anim_dog_bone+4   o ...
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_rotate_egg    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_njc_garbage:    dc.b $3F                ; obj_id
                                        ; DATA XREF: njc_level_events+FC   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l faucet_move_script        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_faucet        ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_falling_saxophone:    dc.b $15                ; obj_id
                                        ; DATA XREF: bucket_spawn_saxophone+8   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l saxophone_fall_script        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_saxophone     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crow:    dc.b $3E                ; obj_id
                                        ; DATA XREF: spawn_crow   o
                dc.b 1                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l crow_chase_loop        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_crow          ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crow_dragging:    dc.b 5                  ; obj_id
                                        ; DATA XREF: spawn_crow_dragging+E   o
                dc.b 2                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l crow_chase_loop        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_crow          ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crow_plumage:    dc.b $86                ; obj_id
                                        ; DATA XREF: crow_plumage_create+8   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l crow_feather_fall        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_crow_plumage  ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crow_beak:    dc.b $86                ; obj_id
                                        ; DATA XREF: kill_crow_and_scatter_feathers+8   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l debris_launch_up        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_crow_beak     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chain_mechanism:    dc.b $D                 ; obj_id
                                        ; DATA XREF: spawn_gates_chain_mechanism   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_chain_mechanism; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_hell_gates:    dc.b $E                 ; obj_id
                                        ; DATA XREF: spawn_hell_gates   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_hell_gates    ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_hell_gates         ; update_proc
object_jump_spring:    dc.b $7C                ; obj_id
                                        ; DATA XREF: spawn_jump_spring   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_jump_spring_idle     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_snowman_boss:    dc.b $86                ; obj_id
                                        ; DATA XREF: wth_snw_level_init+28   o
                dc.b $96                ; health
                dc.b 1                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_boss_snowman  ; anim_address
                dc.b $F                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_snowman_bullet:    dc.b $2E                ; obj_id
                                        ; DATA XREF: ROM:001B586E   o
                                        ; ROM:001B588E   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l snowman_bullet_move        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_snowman_bullet; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_snowman_burp:    dc.b $86                ; obj_id
                                        ; DATA XREF: fire_to_snowman_boss+6C   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_snowman_burp  ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_snowman_debris:    dc.b $86                ; obj_id
                                        ; DATA XREF: wth_snw_level_events+76   o
                                        ; whip_to_snowman_boss+2A   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_snowman_parts ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_snowman_hat:    dc.b $86                ; obj_id
                                        ; DATA XREF: fire_to_snowman_boss+D2   o
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_snowman_hat   ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_lawyer:    dc.b $2F                ; obj_id
                                        ; DATA XREF: spawn_lawyer   o
                dc.b 3                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_lawyer        ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l set_lawyer_palette_index         ; update_proc
object_lawyer_papers:    dc.b $35                ; obj_id
                                        ; DATA XREF: ROM:001B0A46   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l lawyer_papers_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_lawyer_papers ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_lawyer_paper_debris:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001B571C   o
                                        ; ROM:001B5738   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l lawyer_papers_fall        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_lawyer_papers_2; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_lawyer_suitcase:    dc.b $9B                ; obj_id
                                        ; DATA XREF: ROM:001B09E2   o
                                        ; fire_to_whipped_lawyer+4C   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l lawyer_suitcase_arc        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_lawyer_suitcase; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_vertical_fire:    dc.b $6E                ; obj_id
                                        ; DATA XREF: ROM:001B2CD0   o
                                        ; ROM:001B2D10   o ...
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_fireburn_3    ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_side_fire:    dc.b $6E                ; obj_id
                                        ; DATA XREF: spawn_side_left_fire   o
                                        ; spawn_side_right_fire   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_flame         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_smoke:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001ACEE2   o
                                        ; ROM:001B0B9A   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_smoke         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_fireburn:    dc.b $67                ; obj_id
                                        ; DATA XREF: ROM:001B0BB4   o
                                        ; ROM:001B0BEA   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_fireburn_4    ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_moving_emerald_lift:    dc.b $56                ; obj_id
                                        ; DATA XREF: spawn_run_emerald_lift_right   o
                                        ; spawn_run_emerald_lift_left   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_diamond       ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_emerald_lift:    dc.b $5A                ; obj_id
                                        ; DATA XREF: spawn_emerald_lift   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l emerald_lift_wait        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_diamond_waiting; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_moving_emerald:    dc.b $5B                ; obj_id
                                        ; DATA XREF: wth_snw_level_events+1A   o
                                        ; spawn_run_emerald   o ...
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_diamond_2     ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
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
object_ropejump:dc.b $85                ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+34   o
                dc.b 0                  ; health ; На уровне Snot a problem
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_ropejumper; anim_address
                dc.b $14                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l ropejump_control   ; update_proc
object_jim_bungee_health_bar:    dc.b $86                ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+64   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $E000              ; sprite_attr
                dc.l anim_rope_health_bar; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_jim_bungee_health         ; update_proc
object_snot_bungee_health_bar:    dc.b $86                ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+12C   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $A000              ; sprite_attr
                dc.l anim_rope_health_bar_2; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_snot_bungee_health         ; update_proc
object_bungee_splash:    dc.b $93                ; obj_id
                                        ; DATA XREF: ropejump_check_fall_death+16   o
                                        ; update_snot_boss+D8   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_water_after_fall; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_jim_legs:    dc.b $86                ; obj_id
                                        ; DATA XREF: collision_with_butt_crab_32+A6   o
                                        ; collision_with_water_monster+A0   o
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_legs      ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l check_fall_death_if_ropejumping         ; update_proc
object_jim_bungee_rope:    dc.b $86                ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+3E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_rope          ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_jim_bungee_rope         ; update_proc
object_snot_boss:    dc.b $71                ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+DE   o
                dc.b $A                 ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_snot_boss     ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_snot_boss         ; update_proc
object_snot_rope:    dc.b $86                ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+8A   o
                                        ; snot_init_bungee_round+9C   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_snot_rope     ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_snot_rope         ; update_proc
object_snot_part:    dc.b $94                ; obj_id
                                        ; DATA XREF: ROM:001B10B4   o
                                        ; ROM:001B10C6   o ...
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_snot_part     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_water_monster:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_water_monster   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_water_monster ; anim_address
                dc.b $D                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_plant_marker:    dc.b $83                ; obj_id
                                        ; DATA XREF: spawn_plant+8   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_pete_plant_marker     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_plant:    dc.b $34                ; obj_id
                                        ; DATA XREF: spawn_plant+14   o
                                        ; spawn_plant_dead   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_pete_plant    ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_plant_fish_1:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_pete_plant_burst+6   o
                                        ; anim_pete_plant_burst+16   o
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_fish_jumps    ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_plant_fish_2:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_pete_plant_burst+26   o
                                        ; anim_pete_plant_burst+36   o ...
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_fish_jumps_2  ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_small_skyrock:    dc.b $6B                ; obj_id
                                        ; DATA XREF: pete_level_events+3A   o
                                        ; pete_level_events+4E   o
                dc.b 0                  ; health
                dc.b $81                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l pete_small_rock_fall        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_small_skyrock     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_medium_rock:    dc.b $36                ; obj_id
                                        ; DATA XREF: pete_level_events+5A   o
                dc.b 0                  ; health
                dc.b $81                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l pete_medium_rock_fall        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_rock_2        ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_big_skyrock:    dc.b $37                ; obj_id
                                        ; DATA XREF: pete_level_events+66   o
                dc.b 0                  ; health
                dc.b $81                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l pete_large_rock_fall        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_big_skyrock   ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete:    dc.b $16                ; obj_id
                                        ; DATA XREF: sub_246D12:loc_246D64   o
                                        ; pete_level_init+4E   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l pete_walk_slow        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_pete          ; anim_address
                dc.b $13                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_pete         ; update_proc
object_ufo:    dc.b $2A                ; obj_id
                                        ; DATA XREF: spawn_ufo+18   o
                dc.b 4                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ufo_move_script        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_ufo           ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_hook:    dc.b $81                ; obj_id
                                        ; DATA XREF: spawn_pete_hook   o
                dc.b 0                  ; health
                dc.b $A1                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_pete_hook     ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_machine:    dc.b $38                ; obj_id
                                        ; DATA XREF: spawn_machine   o
                dc.b $C                 ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l machine_dark_enemy_patrol        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_machine       ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_fox:    dc.b $33                ; obj_id
                                        ; DATA XREF: spawn_fox   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_fox           ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bob_cat:    dc.b $2B                ; obj_id
                                        ; DATA XREF: spawn_bob_cat   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l bob_cat_patrol        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_bob_cat       ; anim_address
                dc.b $F                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_hamster:    dc.b $9A                ; obj_id
                                        ; DATA XREF: spawn_hamster:loc_250C58   o
                dc.b 0                  ; health
                dc.b $31                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_hamster       ; anim_address
                dc.b $15                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_counterpoise:    dc.b $59                ; obj_id
                                        ; DATA XREF: spawn_counterpoise+36   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_counterpoise  ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_pete_counterpoise_marker:    dc.b $80                ; obj_id
                                        ; DATA XREF: spawn_counterpoise+2A   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_pete_counterpoise_marker     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_spring_platform:    dc.b $57                ; obj_id
                                        ; DATA XREF: spawn_spring_platform+36   o
                                        ; spawn_spring_platform_2+34   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_spring_platform; anim_address
                dc.b $10                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
; Hidden marker for Pete. $48 points to the spring platform used by pete_try_land_on_platform.
object_pete_spring_platform_marker:    dc.b $7F                ; obj_id
                                        ; DATA XREF: spawn_spring_platform+2A   o
                                        ; spawn_spring_platform_2+28   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_pete_spring_platform_marker     ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
obj_submarine: dc.b $40                ; obj_id
                                        ; DATA XREF: spawn_submarine+2E   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_submarine_damage_0     ; anim_address
                dc.b $1C                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $C0                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
obj_submarine_turbine: dc.b $96                ; obj_id
                                        ; DATA XREF: spawn_submarine+B6   o
                                        ; spawn_submarine+EA   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_submarine_turbine_0F     ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $C0                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
obj_submarine_air: dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_submarine+52   o
                                        ; spawn_submarine+82   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_submarine_air_00 ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $C0                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ufo_fragment:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_ufo_break+8   o
                                        ; anim_ufo_break+1C   o
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ufo_fragment_move        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_ufo_fragment    ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ufo_signal:    dc.b $86                ; obj_id
                                        ; DATA XREF: ufo_try_grab_jim+8E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_ufo_signal    ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_abscess:    dc.b $1E                ; obj_id
                                        ; DATA XREF: spawn_abscess_down+8   o
                                        ; spawn_abscess_left+8   o ...
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_bee_generator ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_boss:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_queen_boss:spawn_queen_boss_object   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_queen_closed  ; anim_address
                dc.b $1C                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_tail:    dc.b $24                ; obj_id
                                        ; DATA XREF: spawn_queen_tail+8   o
                dc.b $32                ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_queen_tail    ; anim_address
                dc.b $1C                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_buttville_egg:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001B14D4   o
                                        ; ROM:001B1764   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_egg_move      ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_abscess_effect:    dc.b $86                ; obj_id
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_queen_abscess ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_buttville_debris:    dc.b $74                ; obj_id
                                        ; DATA XREF: anim_bee_generator_spawn_debris+2   o
                                        ; ROM:001B1776   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l debris_scatter_script        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_buttville_debris    ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_explosion_debris:    dc.b $86                ; obj_id
                                        ; DATA XREF: queen_explosion_loop+12   o
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_queen_explosion_debris    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_butt_monster:    dc.b $6C                ; obj_id
                                        ; DATA XREF: spawn_butt_monster   o
                dc.b 8                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_butt_monster  ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_lever_chicken_boss:    dc.b $39                ; obj_id
                                        ; DATA XREF: activity_start_chicken_boss+66   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_lever         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b $FF                ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_lever_needle_egg:    dc.b $7D                ; obj_id
                                        ; DATA XREF: whip_to_chicken_boss_lever+9C   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l needle_egg_fall        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_egg_with_needles; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_boss_egg:    dc.b $28                ; obj_id
                                        ; DATA XREF: ROM:001A529E   o
                                        ; ROM:001A532A   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l chicken_egg_wait_for_ground        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_chicken_egg   ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_egg_rocket:    dc.b $28                ; obj_id
                                        ; DATA XREF: chicken_boss_launch_egg_rocket+48   o
                                        ; fire_to_chicken_fly_boss+5E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l egg_rocket_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_egg_stay      ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l set_egg_anim_by_direction         ; update_proc
object_chicken_boss_part:    dc.b $8E                ; obj_id
                                        ; DATA XREF: activity_start_chicken_boss:loc_24DE18   o
                                        ; lvl5_chi_level_init:loc_25020E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l chicken_boss_part_anim_01      ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_boss:    dc.b $1C                ; obj_id
                                        ; DATA XREF: activity_start_chicken_boss+C2   o
                dc.b 4                  ; health
                dc.b $21                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l chicken_boss_start        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_chicken_boss_hitbox    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_chicken_boss         ; update_proc
object_sphere_electro:    dc.b $63                ; obj_id
                                        ; DATA XREF: spawn_sphere_electro   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_sphere_electro_trigger    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_sphere_electro_zap:    dc.b $86                ; obj_id
                                        ; DATA XREF: collision_with_sphere_electro+28   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_sphere_energy ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_sphere_energy_mirrored:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_energy_sphere_and_parts+8   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_sphere_energy_2; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_sphere_parts:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_energy_sphere_and_parts+34   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_sphere_parts  ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_electro_up_down:    dc.b $65                ; obj_id
                                        ; DATA XREF: spawn_electro_up_down   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_electro_up_down; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bee_home:    dc.b $32                ; obj_id
                                        ; DATA XREF: spawn_bee_home   o
                dc.b 5                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_bee_home      ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bee:    dc.b $18                ; obj_id
                                        ; DATA XREF: ROM:001B1592   o
                                        ; ROM:001B15A4   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l bee_move_script      ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_bee_dir_01           ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_bee_direction_frame         ; update_proc
object_lever:    dc.b 6                  ; obj_id
                                        ; DATA XREF: spawn_lever   o
                                        ; spawn_lever_actived   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_lever_2       ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_eyes_generator:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_eyes_generator_closed+8   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_eyes_generator         ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_eyes_generator_active:    dc.b $48                ; obj_id
                                        ; DATA XREF: spawn_eyes_generator_active   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_eyes_generator_2         ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_monkey_head:    dc.b 3                  ; obj_id
                                        ; DATA XREF: spawn_monkey_head:loc_25104A   o
                                        ; spawn_monkey_head_2:loc_25108C   o ...
                dc.b 0                  ; health
                dc.b $A1                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_monkey_head         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_monkey_head_rotating_valve:    dc.b 4                  ; obj_id
                                        ; DATA XREF: spawn_monkey_head_rotating_valve   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_monkey_head_2         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b $FF                ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_valve:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_monkey_head_rotating_valve+2A   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_valve         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b $FF                ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chemical_flask:    dc.b $4B                ; obj_id
                                        ; DATA XREF: ROM:001B218A   o
                                        ; ROM:001B21B0   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l chemical_flask_fall        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_chemical_flask         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_cage:    dc.b $60                ; obj_id
                                        ; DATA XREF: spawn_cage   o
                dc.b 0                  ; health
                dc.b $30                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_cage         ; anim_address
                dc.b $18                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_larva:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001AD2C6   o
                                        ; ROM:001AD2D8   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l larva_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_larva         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_green_goose:    dc.b $1A                ; obj_id
                                        ; DATA XREF: spawn_green_goose   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l green_goose_hover        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_green_goose         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_frog_trigger:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_frog_3   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_frog         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_frog_emerging_from_underground:    dc.b $98                ; obj_id
                                        ; DATA XREF: try_spawn_emerging_frog+24   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_frog_2         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_frog:    dc.b $42                ; obj_id
                                        ; DATA XREF: spawn_frog   o
                                        ; spawn_frog_2   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_frog_3         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_frog_anim         ; update_proc
object_incubator:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_incubator_left   o
                                        ; spawn_incubator_right   o ...
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_incubator_left_loop         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_egg_with_needles:    dc.b 8                  ; obj_id
                                        ; DATA XREF: spawn_egg_with_needles+C   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_egg_with_needles; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_eye:    dc.b 9                  ; obj_id
                                        ; DATA XREF: try_spawn_eye+18   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_eye         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_fan:    dc.b $68                ; obj_id
                                        ; DATA XREF: spawn_fan   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_fan         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_brain:    dc.b $20                ; obj_id
                                        ; DATA XREF: spawn_brain   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_brain         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_fan_fish:    dc.b $45                ; obj_id
                                        ; DATA XREF: spawn_fan_fish   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l fan_fish_bob        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_fan_fish         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_intestinal_boss:    dc.b $17                ; obj_id
                                        ; DATA XREF: activity_start_intestinal_boss+2C   o
                dc.b $14                ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_intestinal_boss         ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_intestinal_boss_ammo         ; update_proc
object_intestinal_boss_tear:    dc.b $79                ; obj_id
                                        ; DATA XREF: ROM:001AD818   o
                                        ; ROM:001AD828   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_intestinal_boss_tear         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chips:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001AD7AA   o
                                        ; ROM:001AD7BC   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_chips         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_daemon:    dc.b $44                ; obj_id
                                        ; DATA XREF: spawn_daemon   o
                                        ; whip_to_prize_faucet+96   o
                dc.b 3                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l daemon_hover        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_daemon         ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bob_goldfish:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001B6188   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_bob_goldfish         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_aquarium_column:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_fish_boss+16   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_aquarium_column         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_fish_boss_aquarium:    dc.b $46                ; obj_id
                                        ; DATA XREF: spawn_fish_boss+2   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_aquarium_breaking         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_sponge:    dc.b $43                ; obj_id
                                        ; DATA XREF: spawn_sponge   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l sponge_float        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_sponge         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
obj_submarine_air_digit: dc.b $86                ; obj_id
                                        ; DATA XREF: collision_with_submarine+8A   o
                                        ; collision_with_submarine+B2   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l submarine_hud_move        ; move_script
                dc.w $E000              ; sprite_attr
                dc.l anim_submarine_air_digit_0         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_sea_gate:    dc.b $3A                ; obj_id
                                        ; DATA XREF: spawn_sea_gate+8   o
                                        ; spawn_sea_gate_2+8   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_sea_gate         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_air_refiller:    dc.b $82                ; obj_id
                                        ; DATA XREF: spawn_air_refiller_99_sec+2C   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_air_refiller         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_air_bubble:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001ADA36   o
                                        ; ROM:001ADA52   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l air_bubble_move        ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_air_bubble         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_open_handler:    dc.b $3C                ; obj_id
                                        ; DATA XREF: spawn_open_handler   o
                                        ; spawn_open_handler_2   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_open_handler         ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_planet:    dc.b $86                ; obj_id
                                        ; DATA XREF: andy_level_update+136   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l planet_rise        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_planet         ; anim_address
                dc.b $24                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_andy_super_bubble:    dc.b $10                ; obj_id
                                        ; DATA XREF: andy_spawn_super_bubble+6   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_andy_super_bubble_00         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_andy_super_bubble         ; update_proc
object_andy_speed_bubble:    dc.b $12                ; obj_id
                                        ; DATA XREF: andy_spawn_speed_bubble+1E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_andy_speed_bubble_00         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_andy_speed_bubble         ; update_proc
object_andy_bubble:    dc.b $13                ; obj_id
                                        ; DATA XREF: andy_spawn_bubble+1E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_andy_asteroid_00         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_andy_bubble         ; update_proc
object_andy_asteroid:    dc.b 1                  ; obj_id
                                        ; DATA XREF: andy_spawn_asteroid+6   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_andy_asteroid_00         ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_andy_asteroid         ; update_proc
object_asteroid_shard:    dc.b $86                ; obj_id
                                        ; DATA XREF: collision_with_asteroid+3E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_asteroid_shard         ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_asteroid_shard         ; update_proc
object_protective_sphere:    dc.b $86                ; obj_id
                                        ; DATA XREF: andy_control_rocket+52   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_sphere_energy_3         ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_psycrow:    dc.b $F                 ; obj_id
                                        ; DATA XREF: andy_race_init+58   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_psycrow_side_42         ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_andy_psycrow         ; update_proc
object_rocket_flame:    dc.b $86                ; obj_id
                                        ; DATA XREF: andy_race_init+BA   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_rocket_flame_0_0         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_jim_rocket_flame         ; update_proc
object_psycrow_rocket_flame:    dc.b $86                ; obj_id
                                        ; DATA XREF: andy_race_init+D0   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_psycrow_flame_side_32         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_psycrow_rocket_flame         ; update_proc
object_collision_explosion:    dc.b $86                ; obj_id
                                        ; DATA XREF: collision_with_asteroid+1A   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_star         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_andy_collision_explosion         ; update_proc
object_jim_on_rocket:    dc.b $85                ; obj_id
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_on_rocket         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_jim_open_door:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_jim_entering_in_darkroom   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_open_door         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_exit_door:    dc.b $62                ; obj_id
                                        ; DATA XREF: spawn_jim_exit_door   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_exit_door         ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_dark_monster:    dc.b $66                ; obj_id
                                        ; DATA XREF: spawn_dark_monster   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_dark_monster         ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_dark_enemy:    dc.b $1B                ; obj_id
                                        ; DATA XREF: spawn_dark_mini_monster   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_dark_enemy         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_gears:    dc.b $73                ; obj_id
                                        ; DATA XREF: spawn_gears   o
                                        ; spawn_gears_down   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_gears         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_dark_enemy_2:    dc.b $1B                ; obj_id
                                        ; DATA XREF: spawn_dark_mini_monster_2   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l machine_dark_enemy_patrol        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_dark_enemy_2         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_dark_enemy_2_facing         ; update_proc
object_jim_eyes_in_dark:    dc.b $86                ; obj_id
                                        ; DATA XREF: darkness_level_init+26   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_eyes_in_dark         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_jim_eyes_position ; update_proc
object_jim_tosses_gun_up:    dc.b $86                ; obj_id
                                        ; DATA XREF: show_continue_screen+8C   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_idle      ; anim_address
                dc.b $14                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_jim_end_screen:    dc.b $86                ; obj_id
                                        ; DATA XREF: ure_the_best_screen+106   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ending_jim_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_end_screen         ; anim_address
                dc.b $14                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_princess:    dc.b $86                ; obj_id
                                        ; DATA XREF: ure_the_best_screen+122   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l ending_princess_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_princess         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_crown:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_princess_cow_impact+4   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l ending_crown_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_ending_crown_flight_loop         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_gleam:    dc.b $86                ; obj_id
                                        ; DATA XREF: ending_crown_land+28   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l ending_crown_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_ending_crown_gleam         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_gleam_2:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001B5D04   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_ending_gleam_2         ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_cow_end_screen:    dc.b $86                ; obj_id
                                        ; DATA XREF: ure_the_best_screen+13E   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ending_cow_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_cow_end_screen         ; anim_address
                dc.b $C                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_princess_rock:    dc.b $86                ; obj_id
                                        ; DATA XREF: ure_the_best_screen+15A   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ending_princess_move        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_ending_princess_rock         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_rock_break:    dc.b $86                ; obj_id
                                        ; DATA XREF: ure_the_best_screen+176   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_ending_rock_break         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_rock_debris_0:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_ending_rock_break+24   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ending_debris_fall        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_ending_rock_debris_0         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_rock_debris_1:    dc.b $86                ; obj_id
                                        ; DATA XREF: anim_ending_rock_break+38   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l ending_debris_fall        ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_ending_rock_debris_1         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_ending_waves:    dc.b $86                ; obj_id
                                        ; DATA XREF: ure_the_best_screen+190   o
                                        ; ure_the_best_screen+1AA   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_ending_waves_loop         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_water_after_fall:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001ACB8E   o
                                        ; ROM:001ACB9E   o ...
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_water_after_fall; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_jim_on_rocket_win:    dc.b $86                ; obj_id
                                        ; DATA XREF: andy_play_race_result_sequence+26   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l jim_rocket_win_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_planet_descent         ; anim_address
                dc.b $E                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_jim_andy_race_loss:    dc.b $86                ; obj_id
                                        ; DATA XREF: andy_play_race_result_sequence+34   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b $FF                ; flip_x
                dc.l jim_andy_race_loss_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_jim_andy_race_loss         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_continue_tin_can:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_continue_cans+22   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_continue_tin_can         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_explosion_with_spiral:    dc.b $84                ; obj_id
                                        ; DATA XREF: spawn_spiral_explosion_at_a1+8   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_explosion_with_spiral         ; anim_address
                dc.b 6                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bomb:    dc.b $86                ; obj_id
                                        ; DATA XREF: fire_to_chicken_fly_boss+78   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l bomb_flight_loop        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_bomb_2         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_chicken_boss_flying:    dc.b $27                ; obj_id
                                        ; DATA XREF: lvl5_chi_level_init+44   o
                dc.b $13                ; health
                dc.b 0                  ; obj_flags
                dc.b $20                ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l flying_chicken_boss_start        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_chicken_boss_flying_hitbox         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_chicken_boss         ; update_proc
object_prize_stars:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001A2DB8   o
                                        ; ROM:001A2DD2   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l prize_stars_move        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_prize_stars         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_butt_hazard:    dc.b $75                ; obj_id
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_queen_butt_hazard         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_queen_butt_platform         ; update_proc
object_queen_butt_platform:    dc.b $61                ; obj_id
                                        ; DATA XREF: activity_init_queen_butt_arena:init_queen_butt_platform   o
                dc.b 0                  ; health
                dc.b $10                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_queen_butt_platform         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_queen_butt_platform         ; update_proc
object_moving_platform:    dc.b $61                ; obj_id
                                        ; DATA XREF: spawn_moving_platform+8   o
                                        ; spawn_moving_platform_right+8   o
                dc.b 0                  ; health
                dc.b $10                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l moving_platform_cycle        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_moving_platform         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_psyq_boss:    dc.b $25                ; obj_id
                                        ; DATA XREF: psy_level_init   o
                dc.b 5                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l psycrow_flight_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_psycrow_aim_neutral         ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_psycrow     ; update_proc
object_psyq_hook:    dc.b $26                ; obj_id
                                        ; DATA XREF: ROM:001B473E   o
                                        ; ROM:001B476E   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l psycrow_hook_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_psycrow_hook_down         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_advanced_home:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_advanced_home   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_advanced_home         ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_petes_home_door:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_petes_home_door   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_petes_home_door         ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_intestinal_wheel:    dc.b $78                ; obj_id
                                        ; DATA XREF: ROM:001AD67E   o
                                        ; try_spawn_intestinal_ball_or_wheel+3A   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_intestinal_wheel         ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_intestinal_wheel         ; update_proc
object_intestinal_ball:    dc.b $77                ; obj_id
                                        ; DATA XREF: try_spawn_intestinal_ball_or_wheel+2E   o
                dc.b 0                  ; health
                dc.b $21                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_intestinal_ball         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_intestinal_ball         ; update_proc
object_joystick_buttons:    dc.b $86                ; obj_id
                                        ; DATA XREF: run_title_and_options_menu+3DC   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_joystick_buttons_idle         ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_joystick_cable:    dc.b $86                ; obj_id
                                        ; DATA XREF: run_title_and_options_menu+3FA   o
                dc.b 0                  ; health
                dc.b 8                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w 0                  ; sprite_attr
                dc.l anim_joystick_cable_idle         ; anim_address
                dc.b 4                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

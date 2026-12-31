    include "engine/scripts/update_animation.s" ; code
    include "engine/scripts/commands/goto.s" ; code
    include "engine/scripts/commands/toggle_flip.s" ; code
    include "engine/scripts/commands/end.s" ; code
    include "engine/scripts/commands/set_var.s" ; code
    align 2,0
    include "engine/scripts/commands/loop_or_hold.s" ; code
    include "engine/scripts/commands/next.s" ; code
    include "engine/scripts/commands/random_goto.s" ; code
    include "engine/scripts/commands/add_position.s" ; code
    include "engine/scripts/commands/if_bit.s" ; code
    include "sound/wave/code/scmd_09_sound.s"
    include "engine/scripts/commands/if_compare.s" ; code

    include "jim/code/whip_effect.s"
    include "engine/objects/code/offscreen_flags.s" ; code
    include "engine/objects/code/gravity.s" ; code
    include "engine/objects/code/visibility.s" ; code
    include "engine/objects/code/flags.s" ; code
    include "engine/objects/code/linked_position.s" ; code
    include "engine/objects/code/palette.s" ; code
    include "levels/new_junk_city/code/chuck_hit_reactions.s"
    include "engine/objects/code/enable_ground_stop.s" ; code
    include "jim/code/stationary_whip_effect.s"
    include "engine/objects/code/disable_ground_stop.s" ; code
    include "engine/graphics/palettes/script_fill_palettes_white.s" ; code
    include "engine/objects/code/launch_velocity.s" ; code

    include "engine/graphics/palettes/fade_step_to_death_palette.s" ; code
    include "engine/graphics/palettes/restore_palette_lines_from_sources.s" ; code
    include "engine/scripts/commands/spawn_object.s" ; code
    include "engine/scripts/commands/delete.s" ; code
    include "engine/scripts/commands/face_jim.s" ; code
    include "jim/code/default_animation.s"
    include "engine/scripts/commands/chase_jim.s" ; code
    include "engine/scripts/commands/add_var.s" ; code
    include "engine/scripts/commands/call.s" ; code
    include "engine/scripts/commands/gosub_return.s" ; code
    include "engine/scripts/commands/if_jim_near_x.s" ; code
    include "engine/scripts/commands/if_jim_near_y.s" ; code

    include "engine/objects/code/alloc_vram.s" ; code
    include "jim/code/wall_collision.s"
    include "engine/level/draw_view_map_with_frame_offset.s" ; code
    include "levels/snot_a_problem/code/ropejump_gravity.s"
    include "jim/code/platform_collision.s"
    include "engine/level/draw_view_map_with_frame_offset_a4.s" ; code
    include "jim/code/nullsub_1.s" ; code
    include "engine/level/draw_view_map_with_frame_offset_a0.s" ; code
    include "engine/collision/code/enemy_read_map.s" ; code
    include "engine/scripts/update_motion.s" ; code

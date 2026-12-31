    include "engine/objects/code/despawn.s" ; code
    include "engine/level/background_anim.s" ; code
    include "engine/level/load_level_palette.s" ; code
    include "engine/level/call_level_init_proc.s" ; code
    include "sound/music/code/play_level_music.s"

    include "engine/objects/code/clear.s" ; code
    include "engine/objects/code/destroy.s" ; code
    include "engine/objects/code/find_free_slot.s" ; code
    include "engine/objects/code/find_by_id.s" ; code
    include "engine/objects/code/load_sprite_struct.s" ; code
    include "engine/objects/code/free_vram.s" ; code
    include "engine/objects/code/spawn_columns.s" ; code
    include "engine/objects/code/spawn_rows.s" ; code
    include "jim/code/enemy_damage.s"

    include "levels/level_5/code/electric_shock.s"
    include "jim/code/initial_ammo.s"
    include "engine/stubs/unreferenced/nullsub_44.s" ; code
    include "jim/code/initial_lives.s"
    include "jim/code/ammo.s"
    include "jim/code/health.s"
    include "engine/hud/code/write_number_alt.s" ; code
    include "jim/code/checkpoint.s"
    include "screens/game_over/code/show.s"

    include "screens/continue/code/show.s"
    include "screens/cheats/code/input.s"
    include "screens/groovy/code/show.s"
    include "levels/andy_asteroids/code/race_result.s"
    include "engine/objects/code/activity_dispatch.s" ; code
    include "jim/code/activity_collision.s"
    include "jim/code/start_and_walk.s"
    include "levels/andy_asteroids/code/collisions.s"
    include "screens/ending/code/show.s"

    include "screens/credits/code/scroll.s"
    include "screens/continue/code/spawn_cans.s"
    include "screens/continue_award/code/show.s"
    include "engine/camera/code/reset_vscroll.s" ; code
    include "engine/level/build_row_addr_table.s" ; code

    include "engine/hud/code/write_char.s" ; code
    include "screens/shared/code/write_text.s"
    include "screens/shared/code/funchar.s"
    include "screens/shared/code/text_codes.s"
    include "screens/shared/code/clear_funchar.s"

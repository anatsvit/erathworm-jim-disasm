    include "engine/game/init.s" ; code
    include "engine/game/reset_state.s" ; code
    include "engine/level/load_level.s" ; code
    include "jim/code/spawn.s"
    include "engine/level/build_map_row_pointers.s" ; code
    include "engine/game/clear_vars.s" ; code
    include "engine/level/clear_level_vars.s" ; code
    include "engine/graphics/code/clear_vram_alloc_and_vars.s" ; code

    include "engine/level/prefill_level_view.s" ; code
    include "jim/code/follow_camera.s"
    include "jim/code/camera.s"
    include "engine/level/redraw_scroll_edges.s" ; code
    include "engine/camera/code/scroll.s" ; code
    include "engine/level/draw_map_column_left.s" ; code
    include "engine/level/draw_map_column_right.s" ; code
    include "engine/level/draw_map_row_bottom.s" ; code
    include "engine/level/draw_map_row_top.s" ; code

    include "engine/graphics/code/flush_sprite_table.s" ; code
    include "engine/graphics/code/build_sprite_table_no_hud.s" ; code
    include "engine/graphics/code/build_sprite_table.s" ; code
    include "jim/code/object_collision.s"
    include "jim/code/projectile_collision.s"
    include "jim/code/whip_collision.s"
    include "engine/graphics/code/load_sprites.s" ; code
    include "engine/graphics/code/load_sprites_dma.s" ; code

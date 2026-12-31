    include "engine/graphics/palettes/update_palette_line2_if_changed.s" ; code
    include "jim/code/world_position.s"
    include "engine/level/handle_level_end.s" ; code
    include "engine/level/call_level_events_proc.s" ; code
    include "jim/code/death_and_respawn.s"
    include "screens/pause/code/handler.s"

    include "jim/code/shooting.s"
    include "jim/code/whip.s"
    include "jim/code/jump.s"
    include "jim/code/helicopter.s"
; Если отключить эту функцию Jim перестает реагировать на цепь
    include "jim/code/chains.s"
    include "jim/code/velocity.s"

    include "engine/camera/code/map_view.s" ; code
    include "levels/snot_a_problem/code/ropejump_velocity.s"
    include "levels/level_5/code/chicken_control_jim.s"
    include "levels/andy_asteroids/code/progress.s"
    include "levels/andy_asteroids/code/rocket.s"
    include "jim/code/movement_input.s"

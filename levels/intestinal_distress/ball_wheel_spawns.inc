; Выбирается первая запись с Y < jim_y.
ints_spawn_entry macro kind,flipx,xpos,ypos
                dc.b kind,flipx
                dc.w xpos,ypos
                endm

INTS_WHEEL      equ 0
INTS_BALL       equ 1
ints_ball_wheel_spawns:
                ints_spawn_entry INTS_WHEEL,  0, $179, $B2D
                ints_spawn_entry INTS_BALL,  -1, $125, $80D
                ints_spawn_entry INTS_WHEEL,  0, $26A, $79A
                ints_spawn_entry INTS_WHEEL,  0, $152, $662
                ints_spawn_entry INTS_BALL,  -1, $0EF, $588
                ints_spawn_entry INTS_WHEEL, -1, $146, $324
                dc.w 0,0,0              ; Y = 0 завершает список

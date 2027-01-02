; создаёт объект Джима в слоте jim_obj_id (object_jim, obj_id $85), стартовая анимация, направление 0, joypad_state = $FF
spawn_jim_object:                             ; CODE XREF: handle_jim_death_and_respawn+150   p
                                        ; load_level+28   p
                lea     (jim_obj_id).l,a5
                lea     (object_jim).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                bsr.w   set_jim_default_anim
                move.b  #WALK_NONE,(jim_walking_direction).l
                st      (joypad_state).l
                rts
; End of function spawn_jim_object

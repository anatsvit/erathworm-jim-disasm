darkness_level_init:                             ; DATA XREF: ROM:0025C1AC   o
                                        ; ROM:0025C1EC   o ...
                st      (is_jim_blocked_by_enemy).l
                move.w  #SAT_PALETTE_2,(jim_obj_sprite_attr).l
                jsr     set_jim_default_anim(pc)
                clr.b   (jim_obj_id).l
                move.b  #JIM_FACING_RIGHT,(is_jim_left_direction).l
                lea     (obj_01).l,a5
                lea     (object_jim_eyes_in_dark).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                lea     (obj_01).l,a1
                jsr     (update_jim_eyes_position).l
                rts
; End of function darkness_level_init

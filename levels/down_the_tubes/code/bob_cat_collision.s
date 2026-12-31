collision_with_bobcat:                             ; DATA XREF: ROM:00003690   o
                move.b  #$86,(a1)
                clr.b   $37(a1)
                clr.l   $A(a1)
                move.l  #anim_bob_cat_attack,$20(a1)
                move.l  #anim_jim_grabbed_by_bob_cat,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #$4E,(jim_state).l ; 'N'
                move.w  2(a1),d7
                sub.w   (camera_x).l,d7
                move.w  d7,(jim_collider_x).l
                move.w  4(a1),d7
                sub.w   (camera_y).l,d7
                move.w  d7,(jim_collider_y).l
                clr.l   (jim_move_script_ptr).l
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                clr.w   (jim_walking_speed).l
                clr.b   (jim_walking_direction).l
                clr.b   (is_jim_jumping).l
                move.b  #$FF,9(a1)
                move.b  #$FF,(is_jim_left_direction).l
                st      (is_jim_blocked_by_enemy).l ; Bob Cat держит за шею (Down the tubes)
                rts
; ---------------------------------------------------------------------------

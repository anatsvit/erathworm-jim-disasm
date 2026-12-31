collision_with_fox:                             ; DATA XREF: ROM:000036B0   o
                cmpi.b  #$4B,(jim_state).l ; 'K'
                beq.w   collision_with_diamond_clear_a1_mem
                tst.l   (hamster_obj_ptr).l
                beq.s   collision_with_diamond_set_is_jim_blocked_by_enemy
                movea.l (hamster_obj_ptr).l,a6
                move.b  #$86,(a6)
collision_with_diamond_set_is_jim_blocked_by_enemy:  ; CODE XREF: collision_with_diamond+432   j
                st      (is_jim_blocked_by_enemy).l ; Fox мутузит Джима (Down the tubes)
                move.b  #$86,(a1)
                move.l  #anim_fox_attack,$20(a1)
                clr.b   $37(a1)
                move.l  #anim_jim_beaten_by_fox,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #$4D,(jim_state).l ; 'M'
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
                move.b  #0,9(a1)
                move.b  #0,(is_jim_left_direction).l
                rts
; ---------------------------------------------------------------------------
collision_with_diamond_clear_a1_mem:    ; CODE XREF: collision_with_diamond+428   j
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                lea     (object_spiral_explode).l,a6
                movea.l a1,a5
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                rts
; ---------------------------------------------------------------------------
locret_253BDE:                          ; DATA XREF: ROM:000036AC   o
                rts
; ---------------------------------------------------------------------------

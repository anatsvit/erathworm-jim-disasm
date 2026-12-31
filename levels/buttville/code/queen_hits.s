fire_to_queen_boss:                             ; DATA XREF: ROM:00003858   o
                tst.b   (is_current_gun_plasma).l
                beq.s   queen_boss_regular_shot
                jsr     (spawn_hit_effect).l
                cmpi.b  #$3C,(queen_boss_damage).l ; '<'
                bcc.s   start_queen_defeat
                addq.b  #5,(queen_boss_damage).l
                move.b  #$86,(a2)
                move.l  #anim_queen_hit,$20(a2)
                clr.b   $37(a2)
fire_to_queen_boss_return:                          ; CODE XREF: fire_to_queen_boss+3A   j
                rts
; ---------------------------------------------------------------------------
queen_boss_regular_shot:                             ; CODE XREF: fire_to_queen_boss+6   j
                move.b  (frame_counter).l,d7
                andi.b  #7,d7
                bne.s   fire_to_queen_boss_return
                jsr     (spawn_hit_effect).l
                move.b  #$86,(a2)
                move.l  #anim_queen_hit,$20(a2)
                clr.b   $37(a2)
                cmpi.b  #$3C,(queen_boss_damage).l ; '<'
                bcc.s   start_queen_defeat
                addq.b  #1,(queen_boss_damage).l
                rts
; End of function fire_to_queen_boss


whip_to_queen_boss:                             ; DATA XREF: whip_to_table+8C   o
                move.b  #$86,(a2)
                move.l  #anim_queen_hit,$20(a2)
                clr.b   $37(a2)
                tst.b   1(a2)
                beq.w   start_queen_defeat
                cmpi.b  #$3C,(queen_boss_damage).l ; '<'
                bcc.s   start_queen_defeat
                addq.b  #3,(queen_boss_damage).l
                rts
; ---------------------------------------------------------------------------
start_queen_defeat:                             ; CODE XREF: fire_to_queen_boss+16   j
                                        ; fire_to_queen_boss+5A   j ...
                move.b  #$9C,(a2)
                move.l  #anim_queen_death,$20(a2)
                clr.b   $37(a2)
                move.b  #$C8,(level_end_timer).l
                st      (is_jim_blocked_by_enemy).l
                st      (camera_disable_value).l
                move.w  #$10BA,(camera_target_x).l
                move.w  #$153,(camera_target_y).l
                clr.b   (is_jim_fire).l
                move.l  a1,-(sp)
                lea     (jim_obj_id).l,a1
                move.b  #$86,(a1)
                bset    #5,7(a1)
                move.b  #$3D,(jim_state).l ; '='
                lea     (obj_01).l,a1
                move.w  #$24,d1 ; '$'
queen_defeat_clear_objects_loop:                             ; CODE XREF: start_queen_defeat+74   j
                cmpi.b  #$9C,(a1)
                beq.s   queen_defeat_next_object
                tst.b   (a1)
                beq.s   queen_defeat_next_object
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
queen_defeat_next_object:                             ; CODE XREF: start_queen_defeat+62   j
                                        ; start_queen_defeat+66   j
                adda.w  #$56,a1 ; 'V'
                dbf     d1,queen_defeat_clear_objects_loop
                movea.l (sp)+,a1
                st      (is_jim_off_gravity).l
                rts
; End of function whip_to_queen_boss

collision_with_fish_boss:                             ; CODE XREF: fire_to_fish_boss+4   p
                                        ; DATA XREF: ROM:000036FC   o
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_aquarium_flip,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.w  #FISH_BOSS_CONTACT_SPEED_Y,OBJ_SPEED_Y_OFFSET(a1)
                move.w  #FISH_BOSS_CONTACT_SPEED_X,OBJ_SPEED_X_OFFSET(a1)
                jsr     (obj_enable_ground_stop).l
                st      (level_finish_enable).l
                move.l  #fish_boss_move,OBJ_MOVE_PTR_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                rts
; End of function collision_with_fish_boss


fire_to_fish_boss:                             ; DATA XREF: ROM:000038E4   o
                                        ; ROM:00003A20   o
                move.l  a1,-(sp)
                movea.l a2,a1
                bsr.s   collision_with_fish_boss
                movea.l (sp)+,a1
                rts
; End of function fire_to_fish_boss

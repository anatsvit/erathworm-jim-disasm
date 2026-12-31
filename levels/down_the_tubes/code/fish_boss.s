collision_with_fish_boss:                             ; CODE XREF: fire_to_fish_boss+4   p
                                        ; DATA XREF: ROM:000036FC   o
                move.b  #$86,(a1)
                move.l  #anim_aquarium_flip,$20(a1)
                clr.b   $37(a1)
                move.w  #$F600,$1A(a1)
                move.w  #$200,$18(a1)
                jsr     (obj_enable_ground_stop).l
                st      (level_finish_enable).l
                move.l  #fish_boss_move,$A(a1)
                clr.b   $36(a2)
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

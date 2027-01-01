collision_with_wheel_intestinal:                             ; DATA XREF: ROM:000037C0   o
                                        ; ROM:000037C4   o ...
                move.l  d0,-(sp)
                move.w  #WHEEL_CONTACT_DAMAGE,d0
                jsr     (damage_from_enemy).l ; Повреждения от врагов (но не все)
                move.l  (sp)+,d0
                rts
; End of function collision_with_wheel_intestinal

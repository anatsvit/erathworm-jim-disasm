collision_with_green_goose_caterpillar:                             ; DATA XREF: ROM:00003658   o
                move.l  d0,-(sp)
                move.w  #LARVA_CONTACT_DAMAGE,d0
                bsr.w   damage_from_enemy ; Повреждения от врагов (но не все)
                move.l  (sp)+,d0
                rts
; End of function collision_with_green_goose_caterpillar

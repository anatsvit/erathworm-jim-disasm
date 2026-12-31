pickup_live:                             ; DATA XREF: ROM:00003724   o
                cmpi.b  #$39,(jim_lives_count).l ; '9'
                beq.w   locret_253DDE
                jsr     (add_live).l
                move.b  #$86,(a1)
                move.l  #anim_pickup_stars,$20(a1)
                clr.b   $37(a1)
                rts
; End of function pickup_live

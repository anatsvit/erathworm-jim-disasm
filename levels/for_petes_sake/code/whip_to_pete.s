whip_to_puppy:                             ; DATA XREF: ROM:00003960   o
                cmpi.b  #6,(pete_state).l
                beq.s   locret_2554E6
                cmpi.b  #$A,(pete_state).l
                beq.s   locret_2554E6
                cmpi.b  #1,(pete_state).l
                beq.s   locret_2554E6
                cmpi.b  #8,(pete_state).l
                beq.s   locret_2554E6
                move.l  #anim_pete_whip_jump,$20(a2)
                clr.b   $37(a2)
                cmpi.b  #5,(pete_state).l
                beq.s   init_pete_whip_jump
                move.w  (jim_x).l,d7
                cmp.w   2(a2),d7
                bcs.s   init_pete_whip_jump
                st      9(a2)
init_pete_whip_jump:                             ; CODE XREF: whip_to_puppy+3C   j
                                        ; whip_to_puppy+48   j
                move.b  #1,(pete_state).l
                clr.w   $18(a2)
                clr.w   $1A(a2)
locret_2554E6:                          ; CODE XREF: whip_to_puppy+8   j
                                        ; whip_to_puppy+12   j ...
                rts
; End of function whip_to_puppy

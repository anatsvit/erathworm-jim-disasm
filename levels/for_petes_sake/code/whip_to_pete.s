whip_to_puppy:                             ; DATA XREF: ROM:00003960   o
                cmpi.b  #PETE_STATE_HOOK,(pete_state).l
                beq.s   locret_2554E6
                cmpi.b  #PETE_STATE_TRANSFORM,(pete_state).l
                beq.s   locret_2554E6
                cmpi.b  #PETE_STATE_WHIP_JUMP_START,(pete_state).l
                beq.s   locret_2554E6
                cmpi.b  #PETE_STATE_PLANT_GRAB,(pete_state).l
                beq.s   locret_2554E6
                move.l  #anim_pete_whip_jump,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                cmpi.b  #PETE_STATE_WALK_IN_PLACE,(pete_state).l
                beq.s   init_pete_whip_jump
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a2),d7
                bcs.s   init_pete_whip_jump
                st      OBJ_FLIP_X_OFFSET(a2)
init_pete_whip_jump:                             ; CODE XREF: whip_to_puppy+3C   j
                                        ; whip_to_puppy+48   j
                move.b  #PETE_STATE_WHIP_JUMP_START,(pete_state).l
                clr.w   OBJ_SPEED_X_OFFSET(a2)
                clr.w   OBJ_SPEED_Y_OFFSET(a2)
locret_2554E6:                          ; CODE XREF: whip_to_puppy+8   j
                                        ; whip_to_puppy+12   j ...
                rts
; End of function whip_to_puppy

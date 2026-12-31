is_whip_pressed:                             ; CODE XREF: handle_jim_whip_attack+60   p
                                        ; andy_control_rocket+36   p ...
                move.l  a0,-(sp)
                movea.l (whip_button_proc).l,a0
                jsr     (a0)
                movea.l (sp)+,a0
                rts
; End of function is_whip_pressed


is_fire_pressed:                             ; CODE XREF: jim_fire+EC   p
                                        ; andy_control_rocket+92   p ...
                move.l  a0,-(sp)
                movea.l (fire_button_proc).l,a0
                jsr     (a0)
                movea.l (sp)+,a0
                rts
; End of function is_fire_pressed


is_jump_pressed:                             ; CODE XREF: handle_jim_jump+72   p
                                        ; handle_jim_jump:handle_jim_jump_call_is_jump_pressed   p ...
                move.l  a0,-(sp)
                movea.l (jump_button_proc).l,a0
                jsr     (a0)
                movea.l (sp)+,a0
                rts
; End of function is_jump_pressed

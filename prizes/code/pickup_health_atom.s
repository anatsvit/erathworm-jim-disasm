pickup_health_atom:                             ; DATA XREF: ROM:00003728   o
                move.b  #$86,(a1)
                move.l  #anim_pickup_stars,$20(a1)
                clr.b   $37(a1)
                clr.w   $18(a1)
                clr.w   $1A(a1)
                tst.b   (sound_fx_enable).l
                beq.s   pickup_health_atom_add_5_health_buffer
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($49).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
pickup_health_atom_add_5_health_buffer:  ; CODE XREF: pickup_health_atom+1E   j
                addq.w  #5,(health_buffer).l
                cmpi.b  #0,(difficulty_level).l
                beq.s   locret_253E40
                subq.w  #1,(health_buffer).l
                cmpi.b  #1,(difficulty_level).l
                beq.s   locret_253E40
                subq.w  #1,(health_buffer).l
locret_253E40:                          ; CODE XREF: pickup_health_atom+48   j
                                        ; pickup_health_atom+58   j
                rts
; End of function pickup_health_atom

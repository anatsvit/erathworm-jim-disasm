pickup_health_atom:                             ; DATA XREF: ROM:00003728   o
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_pickup_stars,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                clr.w   OBJ_SPEED_X_OFFSET(a1)
                clr.w   OBJ_SPEED_Y_OFFSET(a1)
                tst.b   (sound_fx_enable).l
                beq.s   pickup_health_atom_add_5_health_buffer
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (SFX_PICKUP_ATOM).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
pickup_health_atom_add_5_health_buffer:  ; CODE XREF: pickup_health_atom+1E   j
                addq.w  #HP_ATOM_BASE,(health_buffer).l
                cmpi.b  #DIFF_PRACTICE,(difficulty_level).l
                beq.s   locret_253E40
                subq.w  #HP_ATOM_NORMAL_SUB,(health_buffer).l
                cmpi.b  #DIFF_NORMAL,(difficulty_level).l
                beq.s   locret_253E40
                subq.w  #HP_ATOM_DIFFICULT_SUB,(health_buffer).l
locret_253E40:                          ; CODE XREF: pickup_health_atom+48   j
                                        ; pickup_health_atom+58   j
                rts
; End of function pickup_health_atom

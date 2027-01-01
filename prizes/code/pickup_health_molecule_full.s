pickup_health_molecule_full:                             ; DATA XREF: ROM:0000372C   o
                move.b  #OBJ_ID_GENERIC,(a1)
                move.l  #anim_pickup_stars,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                clr.w   OBJ_SPEED_X_OFFSET(a1)
                clr.w   OBJ_SPEED_Y_OFFSET(a1)
                tst.b   (sound_fx_enable).l
                beq.s   pickup_health_molecule_full_add_hex64_health_buffer
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (SFX_PICKUP_MOLECULE).w              ; Wee doolgie(Live up) sound
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
pickup_health_molecule_full_add_hex64_health_buffer:  ; CODE XREF: pickup_health_molecule_full+1E   j
                addi.w  #HP_MOLECULE_BASE,(health_buffer).l ; 'd'
                cmpi.b  #DIFF_PRACTICE,(difficulty_level).l
                beq.s   locret_253EA8
                subi.w  #HP_MOLECULE_NORMAL_SUB,(health_buffer).l
                cmpi.b  #DIFF_NORMAL,(difficulty_level).l
                beq.s   locret_253EA8
                subi.w  #HP_MOLECULE_DIFFICULT_SUB,(health_buffer).l ; '2'
locret_253EA8:                          ; CODE XREF: pickup_health_molecule_full+4A   j
                                        ; pickup_health_molecule_full+5C   j
                rts
; End of function pickup_health_molecule_full

pickup_health_molecule_full:                             ; DATA XREF: ROM:0000372C   o
                move.b  #$86,(a1)
                move.l  #anim_pickup_stars,$20(a1)
                clr.b   $37(a1)
                clr.w   $18(a1)
                clr.w   $1A(a1)
                tst.b   (sound_fx_enable).l
                beq.s   pickup_health_molecule_full_add_hex64_health_buffer
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($26).w              ; Wee doolgie(Live up) sound
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
pickup_health_molecule_full_add_hex64_health_buffer:  ; CODE XREF: pickup_health_molecule_full+1E   j
                addi.w  #$64,(health_buffer).l ; 'd'
                cmpi.b  #0,(difficulty_level).l
                beq.s   locret_253EA8
                subi.w  #$19,(health_buffer).l
                cmpi.b  #1,(difficulty_level).l
                beq.s   locret_253EA8
                subi.w  #$32,(health_buffer).l ; '2'
locret_253EA8:                          ; CODE XREF: pickup_health_molecule_full+4A   j
                                        ; pickup_health_molecule_full+5C   j
                rts
; End of function pickup_health_molecule_full

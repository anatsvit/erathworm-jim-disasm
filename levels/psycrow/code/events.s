psy_level_events:                             ; DATA XREF: ROM:0025C2F0   o
                tst.b   (psycrow_intro_text_shown).l
                bne.s   psy_level_events_test_obj_01
                st      (psycrow_intro_text_shown).l
                move.b  #FUNCHAR_TEXT_PSYCROW,(funchar_text_id).l ; '('
                jsr     show_funchar_text(pc)
psy_level_events_test_obj_01:           ; CODE XREF: psy_level_events+6   j
                tst.b   (obj_01).l
                bne.s   locret_24FD50
                st      (level_end_timer).l
locret_24FD50:                          ; CODE XREF: psy_level_events+20   j
                rts
; End of function psy_level_events

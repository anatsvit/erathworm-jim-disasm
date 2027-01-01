play_secret_activation_effect:          ; CODE XREF: activity_enable_secret_life+E   j
                                        ; activity_enable_secret_hp_atom+E   j ...
                tst.b   (sound_fx_enable).l
                beq.s   activity_enable_secret_continue_call_find_free_obj_slot_ad06
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_BONUS).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
activity_enable_secret_continue_call_find_free_obj_slot_ad06:  ; CODE XREF: activity_enable_secret_continue+14   j
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   locret_24DC1C
                lea     (object_secret_continue_stars).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  (jim_x).l,OBJ_X_OFFSET(a5)
                move.w  (jim_y).l,OBJ_Y_OFFSET(a5)
locret_24DC1C:                          ; CODE XREF: activity_enable_secret_continue+6   j
                                        ; activity_enable_secret_continue+34   j ...
                rts
; End of function play_secret_activation_effect

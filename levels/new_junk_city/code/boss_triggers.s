activity_bucket_boss_warning:                             ; DATA XREF: ROM:00005750   o
                tst.b   (platform_type_under_jim).l
                beq.s   locret_24DCB0
                tst.b   (bucket_boss_warning_shown).l
                bne.s   locret_24DCB0
                st      (bucket_boss_warning_shown).l
                move.b  #FUNCHAR_TEXT_BUCKET_WARNING,(funchar_text_id).l ; '$'
                jsr     show_funchar_text(pc)
locret_24DCB0:                          ; CODE XREF: activity_bucket_boss_warning+6   j
                                        ; activity_bucket_boss_warning+E   j
                rts
; End of function activity_bucket_boss_warning


activity_start_chuck_boss:                             ; DATA XREF: ROM:00005758   o
                tst.b   (chuck_boss_started).l
                bne.w   locret_24DD16
                move.w  (camera_x).l,(camera_target_x).l
                st      (camera_disable_value+CAMERA_DISABLE_BYTE_OFFSET).l
                st      (chuck_boss_started).l
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_24DD16
                lea     (object_chuck_boss).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.b  #PAL2_CHUCK_SPRING,(palette2_index).l
                st      OBJ_FLIP_X_OFFSET(a5)
                move.w  #CHUCK_START_X,OBJ_X_OFFSET(a5)
                move.w  #CHUCK_START_Y,OBJ_Y_OFFSET(a5)
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_24DD16
                lea     (object_magnet).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #MAGNET_RIGHT_X,OBJ_X_OFFSET(a5)
                move.w  #MAGNET_START_Y,OBJ_Y_OFFSET(a5)
locret_24DD16:                          ; CODE XREF: activity_start_chuck_boss+6   j
                                        ; activity_start_chuck_boss+24   j ...
                rts
; End of function activity_start_chuck_boss

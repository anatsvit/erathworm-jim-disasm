activity_start_intestinal_boss:         ; DATA XREF: ROM:00005824   o
                tst.b   (intestinal_boss_started).l
                bne.w   locret_24DEF0
                move.w  #CAM_TARGET_X_INTESTINAL,(camera_target_x).l ; 'A'
                move.w  #CAM_TARGET_Y_INTESTINAL,(camera_target_y).l
                st      (camera_disable_value).l
                st      (intestinal_boss_started).l
                jsr     find_free_obj_slot_ad66(pc)
                bne.s   locret_24DEF0
                lea     (object_intestinal_boss).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #INTESTINAL_BOSS_START_X,OBJ_X_OFFSET(a5) ; '"'
                move.w  #INTESTINAL_BOSS_START_Y,OBJ_Y_OFFSET(a5)
                move.b  #PAL2_INTESTINAL,(palette2_index).l
locret_24DEF0:                          ; CODE XREF: activity_start_intestinal_boss+6   j
                                        ; activity_start_intestinal_boss+2A   j
                rts
; End of function activity_start_intestinal_boss

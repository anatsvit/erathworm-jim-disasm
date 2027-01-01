wth_snw_level_init:                             ; DATA XREF: ROM:0025BC6C   o
                move.w  #CAM_TARGET_X_SNOWMAN,(camera_target_x).l
                move.w  #CAM_TARGET_Y_SNOWMAN,(camera_target_y).l ; ' '
                st      (camera_disable_value).l
                move.w  #VDP_SCROLL_ROWS,(VDP_CTRL).l
                jsr     set_planes_64x32(pc)
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   locret_24FDB6
                lea     (object_snowman_boss).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #SNOWMAN_START_X,OBJ_X_OFFSET(a5)
                move.w  #SNOWMAN_START_Y,OBJ_Y_OFFSET(a5)
locret_24FDB6:                          ; CODE XREF: wth_snw_level_init+26   j
                rts
; End of function wth_snw_level_init

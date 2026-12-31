njc_level_scroll:                             ; DATA XREF: ROM:0025BBF8   o
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                lsr.w   #3,d0
                neg.w   d0
                andi.w  #$1FF,d0
                move.l  #$70020003,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                neg.w   d0
                andi.w  #$1FF,d0
                move.l  #$70000003,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
; End of function njc_level_scroll

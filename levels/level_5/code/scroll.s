lvl5_level_scroll:                             ; DATA XREF: ROM:0025BE78   o
                                        ; ROM:0025BEF8   o
                clr.w   d0
                move.l  #$70020003,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                neg.w   d0
                andi.w  #$1FF,d0
                move.l  #$70000003,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.l  #$40020010,(VDP_CTRL).l
                clr.w   d0
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #$10,d0
                andi.w  #$FF,d0
                move.l  #$40000010,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                rts
; End of function lvl5_level_scroll

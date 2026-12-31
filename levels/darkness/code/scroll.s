darkness_level_scroll:                             ; DATA XREF: ROM:0025C1B8   o
                                        ; ROM:0025C1F8   o ...
                move.w  (bg_b_auto_scroll).l,d2
                addq.w  #1,d2
                move.w  d2,(bg_b_auto_scroll).l
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                add.w   d2,d0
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
                move.w  (camera_y).l,d0
                sub.w   d2,d0
                andi.w  #$FF,d0
                move.l  #$40020010,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #$10,d0
                andi.w  #$FF,d0
                move.l  #$40000010,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                rts
; End of function darkness_level_scroll

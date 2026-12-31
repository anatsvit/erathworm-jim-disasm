lvl5_chi_level_scroll:                             ; DATA XREF: ROM:0025BEB8   o
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                lsr.w   #1,d0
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
                move.w  (lvl5_chi_bg_vscroll).l,d0
                addi.w  #9,d0
                andi.w  #$FF,d0
                move.w  d0,(lvl5_chi_bg_vscroll).l
                move.l  #$40020010,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #$10,d0
                andi.w  #$FF,d0
                move.l  #$40000010,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                rts
; End of function lvl5_chi_level_scroll

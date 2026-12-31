btv_heli_level_scroll:                             ; DATA XREF: ROM:0025BE38   o
                move.w  (camera_x).l,d0
                addi.w  #$10,d0
                lsr.w   #1,d0
                neg.w   d0
                bsr.w   random_function
                andi.w  #$1FF,d7
                add.w   d7,d0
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
                lsr.w   #5,d0
                clr.w   d7
                move.b  (frame_counter).l,d7
                add.w   d7,d0
                andi.w  #$FF,d0
                move.l  #$40020010,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                move.w  (camera_y).l,d0
                addi.w  #$10,d0
                andi.w  #$FF,d0
                move.l  #$40000010,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                rts
; End of function btv_heli_level_scroll

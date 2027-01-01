                move.b  #VIDEO_PAL_HZ,d1 ; '2'
                move.w  (VDP_CTRL).l,d0
                btst    #VDP_STATUS_PAL_BIT,d0
                bne.s   game_init_write_video_refresh_hz
                move.b  #VIDEO_NTSC_HZ,d1 ; '<'
game_init_write_video_refresh_hz:       ; CODE XREF: game_init+7A   j
                move.b  d1,(video_refresh_hz).l

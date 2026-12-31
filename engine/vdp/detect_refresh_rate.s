                move.b  #$32,d1 ; '2'
                move.w  (VDP_CTRL).l,d0
                btst    #0,d0
                bne.s   game_init_write_video_refresh_hz
                move.b  #$3C,d1 ; '<'
game_init_write_video_refresh_hz:       ; CODE XREF: game_init+7A   j
                move.b  d1,(video_refresh_hz).l

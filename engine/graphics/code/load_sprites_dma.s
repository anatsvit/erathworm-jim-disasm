load_sprites_dma:                       ; CODE XREF: game_main+172   p
                                        ; game_main+2AC   p ...
                lea     (sprite_dma_cmd_buf).l,a0
                lea     (VDP_CTRL).l,a1
                move.w  (vdp_ctrl_counter).l,d4
                beq.s   locret_249166
                subq.b  #VDP_COUNT_TO_DBF_SUB,d4
                move.w  d0,-(sp)
                jsr     (gems_dma_start).l
                move.w  (sp)+,d0
                move.w  #VDP_MODE2_DMA_ON,(VDP_CTRL).l ; GENESIS_DISPLAY_MODE_BIT2
                                        ; SET_NTSC_MODE
                                        ; ENABLE_DMA
                                        ; ENABLE_VBLANK
                                        ; ENABLE_DISPLAY
                                        ; GENESIS_DISPLAY_MODE_BIT7
write_to_vdp_ctrl:                      ; CODE XREF: load_sprites_dma+3A   j
                move.l  (a0)+,(a1)
                move.l  (a0)+,(a1)
                move.l  (a0)+,(a1)
                move.w  (a0)+,(vdp_dma_cmd_temp).l
                move.w  (vdp_dma_cmd_temp).l,(a1)
                dbf     d4,write_to_vdp_ctrl
                move.w  #VDP_MODE2_DMA_OFF,(VDP_CTRL).l ; GENESIS_DISPLAY_MODE_BIT2
                                        ; SET_NTSC_MODE
                                        ; DISABLE_DMA
                                        ; ENABLE_VBLANK
                                        ; ENABLE_DISPLAY
                                        ; GENESIS_DISPLAY_MODE_BIT7
                move.w  d0,-(sp)
load_sprites_dma_loop_load_vdp_ctrl_into_d0:  ; CODE XREF: load_sprites_dma+52   j
                move.w  (VDP_CTRL).l,d0
                btst    #DMA_IN_PROGRESS,d0
                bne.s   load_sprites_dma_loop_load_vdp_ctrl_into_d0
                move.w  (sp)+,d0
                jsr     (gems_dma_end).l
locret_249166:                          ; CODE XREF: load_sprites_dma+12   j
                                        ; update_objects_anim_odd_frame+E   j
                rts
; End of function load_sprites_dma

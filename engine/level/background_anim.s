; Мусорный конвейр New Junk City
; Кот зловред на фоне What the heck
; Эскалатор на Level 5
background_anim:                        ; CODE XREF: game_main+17E   p
                                        ; game_main+2B4   p ...
                tst.b   (conveyor_stop_timer).l
                bne.w   locret_24AC2A
                cmpi.b  #DEMO_RECORD,(demo_mode).l
                beq.w   locret_24AC2A
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                bne.w   locret_24AC2A
background_anim_load_bg_anim_data_ptr_into_a0:  ; CODE XREF: lvl5_lab_level_init   p
                                        ; lvl5_lab_level_init+4   p ...
                movea.l (bg_anim_data_ptr).l,a0
                cmpa.l  #NULL_PTR,a0
                beq.w   locret_24AC2A
                clr.l   d0
                move.w  (bg_anim_offset).l,d0
                addi.w  #BG_ANIM_ENTRY_BYTES,d0
                cmp.w   (bg_anim_data_size).l,d0
                bcs.s   background_anim_write_bg_anim_offset
                clr.w   d0
background_anim_write_bg_anim_offset:   ; CODE XREF: background_anim+44   j
                move.w  d0,(bg_anim_offset).l
                adda.l  d0,a0
                move.w  #VDP_MODE2_DMA_ON,(VDP_CTRL).l ; GENESIS_DISPLAY_MODE_BIT2
                                        ; SET_NTSC_MODE
                                        ; ENABLE_DMA
                                        ; ENABLE_VBLANK
                                        ; ENABLE_DISPLAY
                                        ; GENESIS_DISPLAY_MODE_BIT7
                move    sr,-(sp)
                ori     #SR_IRQ_MASK_ALL,sr
                move.w  #Z80_BUS_CMD_REQUEST,(IO_Z80BUS).l
background_anim_loop_test_bit_0_in_io_z80bus:  ; CODE XREF: background_anim+6E   j
                btst    #Z80_BUS_STATUS_BIT,(IO_Z80BUS).l
                bne.s   background_anim_loop_test_bit_0_in_io_z80bus
                jsr     (z80_bus_grab).l ; Захватить шины z80
                move    (sp)+,sr
                move.l  (a0)+,(vdp_dma_cmd_temp).l
                move.w  (a0)+,(VDP_CTRL).l
                move.w  (a0)+,(VDP_CTRL).l
                move.w  (a0)+,(VDP_CTRL).l
                move.w  (a0)+,(VDP_CTRL).l
                move.w  (a0)+,(VDP_CTRL).l
                move.l  (vdp_dma_cmd_temp).l,(VDP_CTRL).l
                move.w  #VDP_MODE2_DMA_OFF,(VDP_CTRL).l ; GENESIS_DISPLAY_MODE_BIT2
                                        ; SET_NTSC_MODE
                                        ; DISABLE_DMA
                                        ; ENABLE_VBLANK
                                        ; ENABLE_DISPLAY
                                        ; GENESIS_DISPLAY_MODE_BIT7
                move.w  d0,-(sp)
background_anim_loop_load_vdp_ctrl_into_d0:  ; CODE XREF: background_anim+BA   j
                move.w  (VDP_CTRL).l,d0
                btst    #VDP_STATUS_DMA_BUSY_BIT,d0
                bne.s   background_anim_loop_load_vdp_ctrl_into_d0
                move.w  (sp)+,d0
                move    sr,-(sp)
                ori     #SR_IRQ_MASK_ALL,sr
                move.w  #Z80_BUS_CMD_RELEASE,(IO_Z80BUS).l
                move    (sp)+,sr
locret_24AC2A:                          ; CODE XREF: background_anim+6   j
                                        ; background_anim+12   j ...
                rts
; End of function background_anim

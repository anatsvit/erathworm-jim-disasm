; ---------------------------------------------------------------------------
reset_detect_region:                    ; CODE XREF: Reset:reset_skip_init_data   j
                tst.w   (VDP_CTRL).l
                st      (joypad_poll_disabled).l
                clr.l   d0
                move.b  (IO_PCBVER+1).l,d0
                lsr.b   #6,d0
                andi.b  #3,d0
                lea     region_codes(pc),a0
                move.b  (a0,d0.w),d0
                tst.b   d0
                beq.w   reset_halt
                lea     (CountryCode).w,a0
                move.w  #$F,d1
reset_loop_compare_d0_with_a0_mem:      ; CODE XREF: Reset+132   j
                cmp.b   (a0),d0
                beq.w   j_game_main
                addq.l  #1,a0
                dbf     d1,reset_loop_compare_d0_with_a0_mem
                lea     (VDP_DATA).l,a4
                lea     (VDP_CTRL).l,a5
                move.w  #$8164,(a5)     ; GENESIS_DISPLAY_MODE_BIT2
                                        ; SET_NTSC_MODE
                                        ; DISABLE_DMA
                                        ; ENABLE_VBLANK
                                        ; ENABLE_DISPLAY
                                        ; GENESIS_DISPLAY_MODE_BIT7
                move.w  #$8230,(a5)     ; SET_PLANE_A_ADDR_$C000
                move.w  #$8C81,(a5)     ; SET_32_TILES_WIDTH_MODE
                                        ; DISABLE_SHADOW_HIGHLIGHT_MODE
                                        ; NO_INTERLACE_MODE
                                        ; DISABLE_EXTERNAL_PIXEL_BUS
                                        ; DO_VSYNC_INSTEAD_OF_PIXEL_CLOCK
                move.w  #$8F02,(a5)     ; SET_VDP_AUTO_INC_VALUE_$0002
                move.w  #$9001,(a5)     ; SET_PLANEA_PLANEB_WIDTH_TO_64_TILES
                                        ; SET_PLANEA_PLANEB_HEIGHT_TO_32_TILES
                move.l  #$C0020000,(a5) ; DO_WRITE_TO_CRAM_AT_$0002_ADDR
                                        ; DO_OPERATION_WITHOUT_DMA
                move.w  #$EEE,(a4)
                move.l  #$40000000,(a5) ; DO_WRITE_TO_VRAM_AT_$0000_ADDR
                                        ; DO_OPERATION_WITHOUT_DMA
                lea     font_1bpp(pc),a0
                move.w  #$3A,d0 ; ':'
                move.l  #$10000000,d2   ; DO_READ_VRAM_FROM_$1000
                                        ; DO_OPERATION_WITHOUT_DMA
reset_set_d6_to_7:                      ; CODE XREF: Reset+192   j
                move.w  #7,d6
reset_load_a0_mem_into_d1:              ; CODE XREF: Reset+18E   j
                move.b  (a0)+,d1
                moveq   #0,d4
                move.w  #7,d5
reset_rol_4_d2:                         ; CODE XREF: Reset:reset_loop_d5   j
                rol.l   #4,d2
                ror.b   #1,d1
                bcc.s   reset_loop_d5
                or.l    d2,d4
reset_loop_d5:                          ; CODE XREF: Reset+184   j
                dbf     d5,reset_rol_4_d2
                move.l  d4,(a4)
                dbf     d6,reset_load_a0_mem_into_d1
                dbf     d0,reset_set_d6_to_7
                move.b  #8,d1
                lea     region_error_intro(pc),a0
                move.b  (a0)+,d0
                bsr.w   write_region_error_text
                lea     (CountryCode).w,a1
reset_compare_a1_mem_with_hex20:        ; CODE XREF: Reset+1EE   j
                cmpi.b  #$20,(a1) ; ' '
                beq.s   reset_address_of_region_error_systems
                lea     region_error_messages(pc),a2
reset_load_a2_mem_into_d4:              ; CODE XREF: Reset+1EA   j
                move.w  (a2)+,d4
                tst.b   d4
                beq.s   reset_add_1_a1
                cmp.b   (a1),d4
                bne.s   reset_add_4_a2
                cmpi.b  #$20,1(a1) ; ' '
                bne.s   reset_address_of_region_codes
                cmpa.l  #$1F0,a1
                beq.s   reset_address_of_region_codes
                lea     region_error_ampersand(pc),a0
                move.b  (a0)+,d0
                addq.w  #1,d1
                bsr.w   write_region_error_text
reset_address_of_region_codes:          ; CODE XREF: Reset+1C2   j
                                        ; Reset+1CA   j
                lea     region_codes(pc),a0
                adda.l  (a2)+,a0
                move.b  (a0)+,d0
                addq.w  #1,d1
                bsr.w   write_region_error_text
                bra.s   reset_add_1_a1
; ---------------------------------------------------------------------------
reset_add_4_a2:                         ; CODE XREF: Reset+1BA   j
                addq.l  #4,a2
                bra.s   reset_load_a2_mem_into_d4
; ---------------------------------------------------------------------------
reset_add_1_a1:                         ; CODE XREF: Reset+1B6   j
                                        ; Reset+1E6   j
                addq.l  #1,a1
                bra.s   reset_compare_a1_mem_with_hex20
; ---------------------------------------------------------------------------
reset_address_of_region_error_systems:  ; CODE XREF: Reset+1AC   j
                lea     region_error_systems(pc),a0
                move.b  (a0)+,d0
                addq.w  #1,d1
                bsr.w   write_region_error_text
reset_halt:                             ; CODE XREF: Reset+11E   j
                                        ; Reset+1FE   j
                nop
                bra.s   reset_halt
; End of function Reset

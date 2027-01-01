record_demo_input_frame:
                cmpi.b  #DEMO_RECORD,(demo_mode).l
                bne.w   locret_24D560
                tst.b   (map_view_mode).l
                bne.w   locret_24D560
                addq.w  #FRAME_COUNTER_STEP,(demo_record_frame_count).l
                move.b  (joypad_state).l,d0
                cmp.b   (demo_pad_state).l,d0
                bne.s   record_demo_input_frame_test_demo_pad_state
                cmpi.b  #DEMO_REPEAT_MAX,(demo_repeat_count).l
                beq.s   record_demo_input_frame_test_demo_pad_state
                addq.b  #DEMO_REPEAT_STEP,(demo_repeat_count).l
                rts
; ---------------------------------------------------------------------------
record_demo_input_frame_test_demo_pad_state:  ; CODE XREF: record_demo_input_frame+28   j
                                        ; record_demo_input_frame+32   j
                tst.b   (demo_pad_state).l
                beq.s   record_demo_input_frame_write_demo_pad_state
                move.l  (demo_stream_ptr).l,d2
                move.l  d2,d1
                rol.l   #VDP_ADDR_HIGH_BITS,d1
                lsr.w   #VDP_ADDR_HIGH_BITS,d1
                ori.w   #VDP_VRAM_WRITE_WORD,d1
                swap    d1
                move.l  d1,(VDP_CTRL).l
                clr.w   d0
                move.b  (demo_repeat_count).l,d0
                move.w  d0,(VDP_DATA).l
                addq.w  #DEMO_VRAM_WORD_BYTES,d2
                move.l  d2,d1
                rol.l   #VDP_ADDR_HIGH_BITS,d1
                lsr.w   #VDP_ADDR_HIGH_BITS,d1
                ori.w   #VDP_VRAM_WRITE_WORD,d1
                swap    d1
                move.l  d1,(VDP_CTRL).l
                clr.w   d0
                move.b  (demo_pad_state).l,d0
                move.w  d0,(VDP_DATA).l
                addq.w  #DEMO_VRAM_WORD_BYTES,d2
                addq.w  #DEMO_INPUT_PAIR_BYTES,(demo_record_size).l
                cmpi.w  #DEMO_FRAME_LIMIT,(demo_record_frame_count).l
                bcc.s   record_demo_input_frame_address_of_m68k_ram
                move.l  d2,(demo_stream_ptr).l
record_demo_input_frame_write_demo_pad_state:  ; CODE XREF: record_demo_input_frame+42   j
                move.b  (joypad_state).l,(demo_pad_state).l
                clr.b   (demo_repeat_count).l
locret_24D560:                          ; CODE XREF: record_demo_input_frame+8   j
                                        ; record_demo_input_frame+12   j
                rts
; ---------------------------------------------------------------------------
record_demo_input_frame_address_of_m68k_ram:  ; CODE XREF: record_demo_input_frame+9C   j
                lea     (M68K_RAM).l,a0
                moveq   #DEMO_VRAM_READ_START,d1
                move.w  (demo_record_size).l,d0
                subq.w  #DEMO_SIZE_TO_DBF_SUB,d0
                rol.l   #VDP_ADDR_HIGH_BITS,d1
                lsr.w   #VDP_ADDR_HIGH_BITS,d1
                swap    d1
                move.l  d1,(VDP_CTRL).l
                move.w  (demo_start_jim_x).l,(a0)+
                move.w  (demo_start_jim_y).l,(a0)+
                move.w  (demo_start_camera_x).l,(a0)+
                move.w  (demo_start_camera_y).l,(a0)+
record_demo_input_frame_loop_load_vdp_data_into_d7:  ; CODE XREF: record_demo_input_frame+F2   j
                move.w  (VDP_DATA).l,d7
                move.b  d7,(a0)+
                dbf     d0,record_demo_input_frame_loop_load_vdp_data_into_d7
                clr.w   (a0)+
                clr.w   (a0)
                addi.w  #DEMO_RECORD_SIZE_ADD,(demo_record_size).l
record_demo_input_frame_loop_call_wait_for_vblank:  ; CODE XREF: record_demo_input_frame+112   j
                bsr.w   wait_for_vblank
                bsr.w   fill_palettes_black
                bsr.w   wait_for_vblank
                bsr.w   fill_palettes_white
                bra.s   record_demo_input_frame_loop_call_wait_for_vblank
; End of function record_demo_input_frame

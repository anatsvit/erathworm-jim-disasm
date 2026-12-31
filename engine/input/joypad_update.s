joypad_update_state:                             ; CODE XREF: VBLANK+20   p
                move.w  #Z80_BUS_CMD_REQUEST,(IO_Z80BUS).l
                nop
                nop
joypad_update_state_loop_test_bit_8_in_io_z80bus:  ; CODE XREF: joypad_update_state+14   j
                btst    #8,(IO_Z80BUS).l
                bne.s   joypad_update_state_loop_test_bit_8_in_io_z80bus
                lea     (IO_CT1_DATA).l,a0
                lea     (joypad_state).l,a1
                clr.l   d0
                cmpi.w  #$D,(joypad_device_id).l
                bne.w   joypad_update_state_write_a1_mem
                bsr.s   joypad_read_buttons
                jsr     (joypad_clear_opposite_directions).l
joypad_update_state_write_a1_mem:       ; CODE XREF: joypad_update_state+2C   j
                move.b  d0,(a1)
                eori.b  #$FF,(a1)
                move.w  #Z80_BUS_CMD_RELEASE,(IO_Z80BUS).l
                rts
; End of function joypad_update_state


joypad_clear_opposite_directions:                             ; CODE XREF: joypad_update_state+32   p
                move.w  d0,d1
                andi.w  #3,d1
                cmpi.w  #3,d1
                bne.w   joypad_clear_opposite_directions_load_d0_into_d1
                andi.w  #$FC,d0
joypad_clear_opposite_directions_load_d0_into_d1:  ; CODE XREF: joypad_clear_opposite_directions+A   j
                move.w  d0,d1
                andi.w  #$C,d1
                cmpi.w  #$C,d1
                bne.w   locret_24DA26
                andi.w  #$F3,d0
locret_24DA26:                          ; CODE XREF: joypad_clear_opposite_directions+1C   j
                rts
; End of function joypad_clear_opposite_directions

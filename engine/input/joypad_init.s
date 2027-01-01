joypad_init_ports:                      ; CODE XREF: game_init+32   p
                move.w  #Z80_BUS_CMD_REQUEST,(IO_Z80BUS).l
                nop
                nop
joypad_init_ports_loop_test_bit_8_in_io_z80bus:  ; CODE XREF: joypad_init_ports+14   j
                btst    #Z80_BUS_STATUS_JOYPAD_BIT,(IO_Z80BUS).l
                bne.s   joypad_init_ports_loop_test_bit_8_in_io_z80bus
                moveq   #PAD_TH_OUTPUT,d0 ; '@'
                move.b  #PAD_TH_OUTPUT,(IO_CT1_CTRL+PAD_DATA_BYTE_OFFSET).l ; '@'
                move.b  #PAD_TH_OUTPUT,(IO_CT2_CTRL+PAD_DATA_BYTE_OFFSET).l ; '@'
                move.b  #PAD_EXT_INPUTS,(IO_EXT_CTRL+PAD_DATA_BYTE_OFFSET).l
                move.b  #PAD_SERIAL_OFF,(IO_CT1_SMODE+PAD_DATA_BYTE_OFFSET).l
                move.b  #PAD_SERIAL_OFF,(IO_CT2_SMODE+PAD_DATA_BYTE_OFFSET).l
                move.b  #PAD_SERIAL_OFF,(IO_EXT_SMODE+PAD_DATA_BYTE_OFFSET).l
                move.w  #Z80_BUS_CMD_RELEASE,(IO_Z80BUS).l
                rts
; End of function joypad_init_ports

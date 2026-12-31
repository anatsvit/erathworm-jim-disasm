joypad_init_ports:                      ; CODE XREF: game_init+32   p
                move.w  #Z80_BUS_CMD_REQUEST,(IO_Z80BUS).l
                nop
                nop
joypad_init_ports_loop_test_bit_8_in_io_z80bus:  ; CODE XREF: joypad_init_ports+14   j
                btst    #8,(IO_Z80BUS).l
                bne.s   joypad_init_ports_loop_test_bit_8_in_io_z80bus
                moveq   #$40,d0 ; '@'
                move.b  #$40,(IO_CT1_CTRL+1).l ; '@'
                move.b  #$40,(IO_CT2_CTRL+1).l ; '@'
                move.b  #0,(IO_EXT_CTRL+1).l
                move.b  #0,(IO_CT1_SMODE+1).l
                move.b  #0,(IO_CT2_SMODE+1).l
                move.b  #0,(IO_EXT_SMODE+1).l
                move.w  #Z80_BUS_CMD_RELEASE,(IO_Z80BUS).l
                rts
; End of function joypad_init_ports

joypad_update_device_id:                             ; CODE XREF: VBLANK+1C   p
                move.w  #Z80_BUS_CMD_REQUEST,(IO_Z80BUS).l
                nop
                nop
joypad_update_device_id_loop_test_bit_8_in_io_z80bus:  ; CODE XREF: joypad_update_device_id+14   j
                btst    #Z80_BUS_STATUS_JOYPAD_BIT,(IO_Z80BUS).l
                bne.s   joypad_update_device_id_loop_test_bit_8_in_io_z80bus
                lea     (PAD_PORT1_DATA_BYTE).l,a0
                bsr.w   joypad_read_device_id
                move.w  d0,(joypad_device_id).l
                move.w  #Z80_BUS_CMD_RELEASE,(IO_Z80BUS).l
                rts
; End of function joypad_update_device_id


joypad_read_device_id:                             ; CODE XREF: joypad_update_device_id+1C   p
                lea     (joypad_id_probes).l,a1
                move.b  (a1),PAD_PORT_DATA_STRIDE(a0)
                clr.l   d0
                moveq   #PAD_ID_FIRST_BIT,d1
joypad_read_device_id_write_a0_mem:     ; CODE XREF: joypad_read_device_id+20   j
                move.b  (a1)+,(a0)
                nop
                nop
                move.b  (a0),d2
                and.b   (a1)+,d2
                beq.w   joypad_read_device_id_shift_right_1_d1
                or.b    d1,d0
joypad_read_device_id_shift_right_1_d1:  ; CODE XREF: joypad_read_device_id+18   j
                lsr.b   #PAD_ID_BIT_STEP,d1
                bne.s   joypad_read_device_id_write_a0_mem
                rts
; End of function joypad_read_device_id
; ---------------------------------------------------------------------------
; Пары (выход TH, маска входов) для битов ID от 3 до 0.
joypad_id_probes:
                dc.b $40,$0C, $40,$03   ; TH = 1
                dc.b $00,$0C, $00,$03   ; TH = 0
                                        ; DATA XREF: joypad_read_device_id   o

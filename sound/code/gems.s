; gemsdmastart: сообщить Z80, что 68k начинает DMA
gems_dma_start:                             ; CODE XREF: load_sprites_dma+18   p
                move    sr,-(sp)
                ori     #M68K_IRQ_MASK,sr
gems_dma_start_set_io_z80bus_to_hex100:  ; CODE XREF: gems_dma_start+38   j
                move.w  #Z80_BUS_CMD_REQUEST,(IO_Z80BUS).l
gems_dma_start_loop_test_bit_0_in_io_z80bus:  ; CODE XREF: gems_dma_start+16   j
                btst    #Z80_BUS_STATUS_BIT,(IO_Z80BUS).l
                bne.s   gems_dma_start_loop_test_bit_0_in_io_z80bus
                move.b  #GEMS_DMA_BLOCK,(Z80_DMA_BLOCK).l
                move.b  (Z80_DMA_UNSAFE).l,d0
                move.w  #Z80_BUS_CMD_RELEASE,(IO_Z80BUS).l
                tst.b   d0
                beq.s   gems_dma_start_pop_sr
                moveq   #GEMS_DMA_RETRY_DBF,d0 ; 'D'
gems_dma_start_loop_loop_d0:            ; CODE XREF: gems_dma_start:gems_dma_start_loop_loop_d0   j
                dbf     d0,gems_dma_start_loop_loop_d0
                bra.s   gems_dma_start_set_io_z80bus_to_hex100
; ---------------------------------------------------------------------------
gems_dma_start_pop_sr:                  ; CODE XREF: gems_dma_start+30   j
                move    (sp)+,sr
                rts
; End of function gems_dma_start


; gemsdmaend: сообщить Z80, что DMA закончен
gems_dma_end:                             ; CODE XREF: load_sprites_dma+56   p
                move    sr,-(sp)
                ori     #M68K_IRQ_MASK,sr
                jsr     (z80_bus_grab).l ; Захватить шины z80
                move.b  #GEMS_DMA_UNBLOCK,(Z80_DMA_BLOCK).l
                jsr     (z80_bus_release).l
                move    (sp)+,sr
                rts
; End of function gems_dma_end


; Захватить шины z80
z80_bus_grab:                           ; CODE XREF: background_anim+70   p
                                        ; gems_dma_end+6   p ...
                move.w  #Z80_BUS_CMD_REQUEST,(IO_Z80BUS).l
z80_bus_grab_loop_test_bit_0_in_io_z80bus:  ; CODE XREF: z80_bus_grab+10   j
                btst    #Z80_BUS_STATUS_BIT,(IO_Z80BUS).l
                bne.s   z80_bus_grab_loop_test_bit_0_in_io_z80bus
                rts
; End of function z80_bus_grab


; gemsreleasez80: отпустить шину Z80
z80_bus_release:                             ; CODE XREF: gems_dma_end+14   p
                                        ; gems_read_mbox+1A   p
                move.w  #Z80_BUS_CMD_RELEASE,(IO_Z80BUS).l
                rts
; End of function z80_bus_release


load_z80_driver:                        ; CODE XREF: gems_init+4   p
                                        ; DATA XREF: gems_init+4   o
                move.l  a1,-(sp)
                move    sr,-(sp)
                ori     #M68K_IRQ_MASK,sr
                move.w  #Z80_RESET_RELEASE,(IO_Z80RES).l
                jsr     z80_bus_grab(pc) ; Захватить шины z80
                lea     (z80_driver).l,a0
                lea     (PATCH_TBL_Z80).l,a1
                move.l  a1,d0
                sub.l   a0,d0           ; Вычислить размер драйвера
                subq.w  #GEMS_DRIVER_SIZE_DBF_SUB,d0
                lea     (Z80_RAM).l,a1
write_to_z80:                           ; CODE XREF: load_z80_driver+2E   j
                move.b  (a0)+,(a1)+     ; Запись драйвера в память Z80
                dbf     d0,write_to_z80 ; Запись драйвера в память Z80
fill_zeros_z80:                         ; CODE XREF: load_z80_driver+3C   j
                move.b  #Z80_RAM_FILL_BYTE,(a1)+        ; Оставшееся место заполнить нулями
                cmpa.l  #Z80_RAM_END_EXCL,a1
                bne.s   fill_zeros_z80  ; Оставшееся место заполнить нулями
                move    (sp)+,sr
                movea.l (sp)+,a1
                rts
; End of function load_z80_driver


; gemsstartz80: сброс и запуск Z80
gems_start_z80:                             ; CODE XREF: gems_init+8   p
                                        ; DATA XREF: gems_init+8   o
                move    sr,-(sp)
                ori     #M68K_IRQ_MASK,sr
                move.w  #Z80_RESET_ASSERT,(IO_Z80RES).l
                moveq   #Z80_RESET_DELAY,d0
gems_start_z80_loop_sub_1_d0:           ; CODE XREF: gems_start_z80+12   j
                subq.l  #Z80_RESET_DELAY_STEP,d0
                bne.s   gems_start_z80_loop_sub_1_d0
                move.w  #Z80_BUS_CMD_RELEASE,(IO_Z80BUS).l
                move.w  #Z80_RESET_RELEASE,(IO_Z80RES).l
                move    (sp)+,sr
                rts
; End of function gems_start_z80


; GEMS stdsetup
init_cmd_fifo_z80:                      ; CODE XREF: gems_put_cbyte   p
                                        ; gems_put_ptr   p ...
                movea.l (sp)+,a0
                link    a6,#GEMS_LOCAL_BYTES
                movem.l d1/a1,-(sp)
                move    sr,-(sp)
                move.l  a0,-(sp)
                lea     (CMDWPTR_Z80).l,a0
                lea     (CMD_FIFO_Z80).l,a1
                ori     #M68K_IRQ_MASK,sr
                move.w  #Z80_BUS_CMD_REQUEST,(IO_Z80BUS).l
init_cmd_fifo_z80_loop_test_bit_0_in_io_z80bus:  ; CODE XREF: init_cmd_fifo_z80+2E   j
                btst    #Z80_BUS_STATUS_BIT,(IO_Z80BUS).l
                bne.s   init_cmd_fifo_z80_loop_test_bit_0_in_io_z80bus
                move.b  (a0),d1
                ext.w   d1
                rts
; End of function init_cmd_fifo_z80


; GEMS stdcleanup
end_cmd_fifo_z80:                             ; CODE XREF: gems_put_cbyte+C   j
                                        ; gems_put_ptr+18   j ...
                move.w  #Z80_BUS_CMD_RELEASE,(IO_Z80BUS).l
                move    (sp)+,sr
                movem.l (sp)+,d1/a1
                unlk    a6
                rts
; End of function end_cmd_fifo_z80


; GEMS stdcmdwrite: пишет $FF и код команды из d0
put_cmd_start_to_fifo_z80:                             ; CODE XREF: gems_start_song:gems_com1arg   p
                                        ; gems_pause_all+6   p ...
                move.b  #GEMS_FIFO_START,(a1,d1.w)
                addq.b  #GEMS_FIFO_WRITE_STEP,d1
                andi.b  #GEMS_FIFO_INDEX_MASK,d1 ; '?'
; End of function put_cmd_start_to_fifo_z80


; a1 - cmd fifo
; d1 - current index of cmd fifo
put_cmd_byte_to_fifo_z80:               ; CODE XREF: gems_put_cbyte+8   p
                                        ; gems_put_ptr+8   p ...
                move.b  d0,(a1,d1.w)
                addq.b  #GEMS_FIFO_WRITE_STEP,d1
                andi.b  #GEMS_FIFO_INDEX_MASK,d1 ; '?'   ; 3f - cmd fifo size, d1 = max(0x3f, d1)
                move.b  d1,(a0)
                rts
; End of function put_cmd_byte_to_fifo_z80


; gemsputcbyte(byte): положить байт в очередь команд Z80
gems_put_cbyte:                             ; CODE XREF: gems_init+10   p
                                        ; gems_init+18   p
                                        ; DATA XREF: ...
                jsr     init_cmd_fifo_z80(pc)
                move.l  GEMS_ARG_FIRST(a6),d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                jmp     end_cmd_fifo_z80(pc)
; End of function gems_put_cbyte


; gemsputptr(long): положить 24-битный указатель в очередь команд Z80
gems_put_ptr:                             ; CODE XREF: gems_init+20   p
                                        ; gems_init+28   p ...
                jsr     init_cmd_fifo_z80(pc)
                move.l  GEMS_ARG_FIRST(a6),d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                asr.l   #GEMS_BYTE_SHIFT,d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                asr.l   #GEMS_BYTE_SHIFT,d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                jmp     end_cmd_fifo_z80(pc)
; End of function gems_put_ptr


; Attributes: bp-based frame
; gemsinit(patchbank, envbank, seqbank, sampbank)
gems_init:                             ; CODE XREF: game_init+18   p
arg_0           =  GEMS_ARG_FIRST
arg_4           =  GEMS_ARG_SECOND
arg_8           =  GEMS_ARG_THIRD
arg_C           =  GEMS_ARG_FOURTH
                link    a6,#GEMS_LOCAL_BYTES
                jsr     load_z80_driver(pc)
                jsr     gems_start_z80(pc)
                moveq   #GEMS_INIT_PREFIX,d0
                move.l  d0,-(sp)
                jsr     gems_put_cbyte(pc)
                moveq   #GEMS_CMD_INIT,d0
                move.l  d0,-(sp)
                jsr     gems_put_cbyte(pc)
                move.l  arg_0(a6),-(sp)
                jsr     gems_put_ptr(pc)
                move.l  arg_4(a6),-(sp)
                jsr     gems_put_ptr(pc)
                move.l  arg_8(a6),-(sp)
                jsr     gems_put_ptr(pc)
                move.l  arg_C(a6),-(sp)
                jsr     gems_put_ptr(pc)
                unlk    a6
                rts
; End of function gems_init


; GEMS cmd $10 gemsstartsong(song)
gems_start_song:                             ; CODE XREF: game_main+1A0   p
                                        ; apply_jim_velocity_and_drag+108   p ...
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_START_SONG,d0
gems_com1arg:                             ; CODE XREF: gems_stop_song+6   j
                                        ; gems_set_tempo+6   j ...
                jsr     put_cmd_start_to_fifo_z80(pc)
                move.l  GEMS_ARG_FIRST(a6),d0        ; d0 - sound number
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                jmp     end_cmd_fifo_z80(pc)
; End of function gems_start_song


; GEMS cmd $12 gemsstopsong(song)
gems_stop_song:                             ; CODE XREF: game_main+1B6   p
                                        ; apply_jim_velocity_and_drag+102   p ...
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_STOP_SONG,d0
                bra.s   gems_com1arg
; End of function gems_stop_song


; GEMS cmd $05 gemssettempo(tempo BPM)
gems_set_tempo:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_SET_TEMPO,d0
                bra.s   gems_com1arg
; End of function gems_set_tempo


; GEMS cmd $0C gemspauseall()
gems_pause_all:                           ; CODE XREF: pause_handler+1E   p
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_PAUSE_ALL,d0
                jsr     put_cmd_start_to_fifo_z80(pc)
                jmp     end_cmd_fifo_z80(pc)
; End of function gems_pause_all


; GEMS cmd $0D gemsresumeall()
gems_resume_all:                           ; CODE XREF: pause_handler+E2   p
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_RESUME_ALL,d0
                jsr     put_cmd_start_to_fifo_z80(pc)
                jmp     end_cmd_fifo_z80(pc)
; End of function gems_resume_all


; GEMS cmd $16 gemsstopall()
gems_stop_all:                           ; CODE XREF: game_main+14C   p
                                        ; handle_level_end+68   p ...
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_STOP_ALL,d0
                jsr     put_cmd_start_to_fifo_z80(pc)
                jmp     end_cmd_fifo_z80(pc)
; End of function gems_stop_all


; GEMS cmd $1C gemslockchannel(channel)
gems_lock_channel:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_LOCK_CHANNEL,d0
                bra.s   gems_com1arg
; End of function gems_lock_channel


; GEMS cmd $1D gemsunlockchannel(channel)
gems_unlock_channel:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_UNLOCK_CHANNEL,d0
                bra.s   gems_com1arg
; End of function gems_unlock_channel


; GEMS cmd $02 gemsprogchange(channel, prog)
gems_prog_change:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_PROG_CHANGE,d0
gems_com2arg:                             ; CODE XREF: gems_note_on+6   j
                                        ; gems_note_off+6   j ...
                jsr     put_cmd_start_to_fifo_z80(pc)
                move.l  GEMS_ARG_FIRST(a6),d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                move.l  GEMS_ARG_SECOND(a6),d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                jmp     end_cmd_fifo_z80(pc)
; End of function gems_prog_change


; GEMS cmd $00 gemsnoteon(channel, note)
gems_note_on:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_NOTE_ON,d0
                bra.s   gems_com2arg
; End of function gems_note_on


; GEMS cmd $01 gemsnoteoff(channel, note)
gems_note_off:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_NOTE_OFF,d0
                bra.s   gems_com2arg
; End of function gems_note_off


; GEMS cmd $14 gemssetprio(channel, priority)
gems_set_prio:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_SET_PRIO,d0
                bra.s   gems_com2arg
; End of function gems_set_prio


; GEMS cmd $05 gemspitchbend(channel, bend) - bend 16 бит, знаковая 8-бит дробь полутонов
gems_pitch_bend:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_PITCH_BEND,d0
                jsr     put_cmd_start_to_fifo_z80(pc)
                move.l  GEMS_ARG_FIRST(a6),d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                move.l  GEMS_ARG_SECOND(a6),d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                asr.l   #GEMS_BYTE_SHIFT,d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                jmp     end_cmd_fifo_z80(pc)
; End of function gems_pitch_bend


; GEMS cmd $06 gemssetenv(channel, env)
gems_set_env:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_SET_ENV,d0
                bra.s   gems_com2arg
; End of function gems_set_env


; GEMS cmd $07 gemsretrigenv(channel, val) - $80 вкл, 0 выкл
gems_retrig_env:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_RETRIG_ENV,d0
                bra.s   gems_com2arg
; End of function gems_retrig_env


; GEMS cmd $0E gemssustain(channel, val) - $80 вкл, 0 выкл
gems_sustain:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_SUSTAIN,d0
                bra.s   gems_com2arg
; End of function gems_sustain


; GEMS cmd $17 gemsmute(song, channel, val) - 1 mute, 0 вкл
gems_mute:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_MUTE,d0
                jsr     put_cmd_start_to_fifo_z80(pc)
                move.l  GEMS_ARG_FIRST(a6),d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                move.l  GEMS_ARG_SECOND(a6),d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                move.l  GEMS_ARG_THIRD(a6),d0
                jsr     put_cmd_byte_to_fifo_z80(pc) ; a1 - cmd fifo
                                        ; d1 - current index of cmd fifo
                jmp     end_cmd_fifo_z80(pc)
; End of function gems_mute


; GEMS cmd $1B gemsstorembox(mbox 0..29, val 0..127)
gems_store_mbox:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_STORE_MBOX,d0
                bra.w   gems_com2arg
; End of function gems_store_mbox


; gemsreadmbox(mbox 0..29) -> d0
gems_read_mbox:
                move    sr,-(sp)
                ori     #M68K_IRQ_MASK,sr
                jsr     z80_bus_grab(pc) ; Захватить шины z80
                moveq   #GEMS_MBOX_INDEX_INIT,d0
                move.b  GEMS_MBOX_INDEX_STACK_OFFSET(sp),d0
                lea     (Z80_MBOX_BASE).l,a0
                move.b  (a0,d0.w),d0
                jsr     z80_bus_release(pc)
                move    (sp)+,sr
                rts
; End of function gems_read_mbox


; GEMS cmd $1A gemssamprate(channel, rate) - 4 из заголовка сэмпла, 5 = 10.4 kHz
gems_samp_rate:
                jsr     init_cmd_fifo_z80(pc)
                moveq   #GEMS_CMD_SAMP_RATE,d0
                bra.w   gems_com2arg
; End of function gems_samp_rate

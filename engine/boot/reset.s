Reset:                                  ; DATA XREF: ROM:off_4   o
                tst.l   (IO_CT1_CTRL).l
                bne.s   reset_check_warm_start
                tst.w   (IO_EXT_CTRL).l
reset_check_warm_start:                 ; CODE XREF: Reset+6   j
                bne.s   reset_skip_init_data
                lea     word_2A4(pc),a5
                movem.w (a5)+,d5-d7
                movem.l (a5)+,a0-a4
                move.b  -BOOT_VERSION_BACK_OFFSET(a1),d0
                andi.b  #BOOT_VERSION_MASK,d0
                beq.s   reset_read_vdp_status
                move.l  #TMSS_SIGNATURE,BOOT_TMSS_OFFSET(a1)
    include "engine/vdp/reset_registers.s" ; code
                move.w  d7,(a1)
                move.w  d7,(a2)
reset_wait_z80_bus:                     ; CODE XREF: Reset+4C   j
                btst    d0,(a1)
                bne.s   reset_wait_z80_bus
                moveq   #BOOT_Z80_COPY_DBF,d2 ; '%'
reset_copy_z80_program:                 ; CODE XREF: Reset+52   j
                move.b  (a5)+,(a0)+
                dbf     d2,reset_copy_z80_program
                move.w  d0,(a2)
                move.w  d0,(a1)
                move.w  d7,(a2)
reset_clear_work_ram:                   ; CODE XREF: Reset+5E   j
                move.l  d0,-(a6)
                dbf     d6,reset_clear_work_ram
    include "engine/vdp/reset_cram_vsram.s" ; code
                moveq   #BOOT_PSG_MUTE_DBF,d5
reset_mute_psg:                         ; CODE XREF: Reset+7E   j
                move.b  (a5)+,BOOT_PSG_PORT_OFFSET(a3)
                dbf     d5,reset_mute_psg
                move.w  d0,(a2)
                movem.l (a6),d0-d7/a0-a6
                move    #SR_SUPERVISOR_IRQ_OFF,sr
reset_skip_init_data:                   ; CODE XREF: Reset:reset_check_warm_start   j
                bra.s   reset_detect_region

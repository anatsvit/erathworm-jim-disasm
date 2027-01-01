scmd_12_gosub_return:                           ; DATA XREF: ROM:000059C0   o
                tst.b   (is_move_script).l
                bne.s   scmd_12_gosub_return_add_1_a2
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                bclr    #SCRIPT_BIT_RETURN,d0
                beq.s   scmd_12_gosub_return_load_a2_mem_into_d0      ; zadampil
                movea.l OBJ_ANIM_RETURN_OFFSET(a1),a2      ; addr from ram to a2
                rts
; ---------------------------------------------------------------------------
scmd_12_gosub_return_load_a2_mem_into_d0:  ; CODE XREF: scmd_12_gosub_return+10   j
                move.l  (a2)+,d0        ; zadampil
                move.l  a2,OBJ_ANIM_RETURN_OFFSET(a1)
                movea.l d0,a2
                rts
; ---------------------------------------------------------------------------
scmd_12_gosub_return_add_1_a2:          ; CODE XREF: scmd_12_gosub_return+6   j
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                bclr    #SCRIPT_BIT_RETURN,d0
                beq.s   scmd_12_gosub_return_load_a2_mem_into_d0_2      ; zadampil
                movea.l OBJ_MOVE_RETURN_OFFSET(a1),a2      ; addr from ram to a2
                rts
; ---------------------------------------------------------------------------
scmd_12_gosub_return_load_a2_mem_into_d0_2:  ; CODE XREF: scmd_12_gosub_return+2A   j
                move.l  (a2)+,d0        ; zadampil
                move.l  a2,OBJ_MOVE_RETURN_OFFSET(a1)
                movea.l d0,a2
                rts
; End of function scmd_12_gosub_return

scmd_0D_face_jim:                             ; DATA XREF: ROM:000059AC   o
                addq.l  #SCRIPT_COMMAND_WORD_BYTES,a2
                clr.b   OBJ_FLIP_X_OFFSET(a1)
                move.w  (jim_x).l,d0
                cmp.w   OBJ_X_OFFSET(a1),d0
                bcc.s   locret_249770
                st      OBJ_FLIP_X_OFFSET(a1)
locret_249770:                          ; CODE XREF: scmd_0D_face_jim+10   j
                rts
; End of function scmd_0D_face_jim

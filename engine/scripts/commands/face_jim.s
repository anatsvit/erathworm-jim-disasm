scmd_0D_face_jim:                             ; DATA XREF: ROM:000059AC   o
                addq.l  #2,a2
                clr.b   9(a1)
                move.w  (jim_x).l,d0
                cmp.w   2(a1),d0
                bcc.s   locret_249770
                st      9(a1)
locret_249770:                          ; CODE XREF: scmd_0D_face_jim+10   j
                rts
; End of function scmd_0D_face_jim

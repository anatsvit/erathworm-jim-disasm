spawn_frog_3:                             ; DATA XREF: ROM:000054D8   o
                lea     (object_frog_trigger).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_frog_3


spawn_frog:                             ; DATA XREF: ROM:000054B0   o
                lea     (object_frog).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_frog


spawn_frog_2:                             ; DATA XREF: ROM:000054B4   o
                lea     (object_frog).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_251132
                move.l  #update_frog2_anim,OBJ_UPDATE_PROC_OFFSET(a5)
                move.l  #anim_frog_3,OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
locret_251132:                          ; CODE XREF: spawn_frog_2+A   j
                rts
; End of function spawn_frog_2

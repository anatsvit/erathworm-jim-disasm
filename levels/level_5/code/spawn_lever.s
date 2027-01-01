spawn_lever:                             ; DATA XREF: ROM:0000537C   o
                lea     (object_lever).l,a6
                jsr     spawn_object(pc)
                clr.b   (is_escalator_lever_activated).l
                rts
; End of function spawn_lever


spawn_lever_actived:                             ; DATA XREF: ROM:00005570   o
                lea     (object_lever).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_251304
                move.l  #anim_lever_activated,OBJ_ANIM_PTR_OFFSET(a5)
                move.b  #OBJ_ID_LEVER_ACTIVE,(a5)
                st      (is_escalator_lever_activated).l
locret_251304:                          ; CODE XREF: spawn_lever_actived+A   j
                rts
; End of function spawn_lever_actived

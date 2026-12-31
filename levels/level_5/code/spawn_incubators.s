spawn_incubator_left:                             ; DATA XREF: ROM:0000538C   o
                lea     (object_incubator).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_25122C
                move.l  #anim_incubator_left_loop,OBJ_ANIM_PTR_OFFSET(a5)
locret_25122C:                          ; CODE XREF: spawn_incubator_left+A   j
                rts
; End of function spawn_incubator_left


spawn_incubator_right:                             ; DATA XREF: ROM:0000539C   o
                lea     (object_incubator).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_251246
                move.l  #anim_incubator_right_loop,OBJ_ANIM_PTR_OFFSET(a5)
                st      OBJ_FLIP_X_OFFSET(a5)
locret_251246:                          ; CODE XREF: spawn_incubator_right+A   j
                rts
; End of function spawn_incubator_right


spawn_incubator_down:                             ; DATA XREF: ROM:00005394   o
                lea     (object_incubator).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_25125C
                move.l  #anim_incubator_down_loop,OBJ_ANIM_PTR_OFFSET(a5)
locret_25125C:                          ; CODE XREF: spawn_incubator_down+A   j
                rts
; End of function spawn_incubator_down


spawn_incubator_up:                             ; DATA XREF: ROM:00005380   o
                lea     (object_incubator).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_251272
                move.l  #anim_incubator_up_loop,OBJ_ANIM_PTR_OFFSET(a5)
locret_251272:                          ; CODE XREF: spawn_incubator_up+A   j
                rts
; End of function spawn_incubator_up


spawn_incubator_left_down:                             ; DATA XREF: ROM:00005390   o
                lea     (object_incubator).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_251288
                move.l  #anim_incubator_left_down_loop,OBJ_ANIM_PTR_OFFSET(a5)
locret_251288:                          ; CODE XREF: spawn_incubator_left_down+A   j
                rts
; End of function spawn_incubator_left_down


spawn_incubator_right_down:                             ; DATA XREF: ROM:00005398   o
                lea     (object_incubator).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2512A2
                move.l  #anim_incubator_right_down_loop,OBJ_ANIM_PTR_OFFSET(a5)
                st      OBJ_FLIP_X_OFFSET(a5)
locret_2512A2:                          ; CODE XREF: spawn_incubator_right_down+A   j
                rts
; End of function spawn_incubator_right_down


spawn_incubator_left_up:                             ; DATA XREF: ROM:00005384   o
                lea     (object_incubator).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2512B8
                move.l  #anim_incubator_left_up_loop,OBJ_ANIM_PTR_OFFSET(a5)
locret_2512B8:                          ; CODE XREF: spawn_incubator_left_up+A   j
                rts
; End of function spawn_incubator_left_up


spawn_incubator_right_up:                             ; DATA XREF: ROM:00005388   o
                lea     (object_incubator).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2512D2
                move.l  #anim_incubator_right_up_loop,OBJ_ANIM_PTR_OFFSET(a5)
                st      OBJ_FLIP_X_OFFSET(a5)
locret_2512D2:                          ; CODE XREF: spawn_incubator_right_up+A   j
                rts
; End of function spawn_incubator_right_up

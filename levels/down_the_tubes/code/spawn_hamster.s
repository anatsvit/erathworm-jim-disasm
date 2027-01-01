spawn_hamster:                             ; DATA XREF: ROM:0000551C   o
                move.w  #HAMSTER_OFFSET_RIGHT,d1
                bra.s   spawn_hamster_load_hamster_obj_ptr_into_a5
; ---------------------------------------------------------------------------
spawn_hamster_left:                             ; DATA XREF: ROM:0000555C   o
                move.w  #HAMSTER_OFFSET_LEFT,d1
spawn_hamster_load_hamster_obj_ptr_into_a5:  ; CODE XREF: spawn_hamster+4   j
                movea.l (hamster_obj_ptr).l,a5
                beq.s   spawn_hamster_address_of_object_hamster
                cmpi.b  #RIDE_ID_HAMSTER,(a5) ; 'r'
                beq.s   locret_250C76
                cmpi.b  #OBJ_ID_HAMSTER_INITIAL,(a5)
                beq.s   locret_250C76
spawn_hamster_address_of_object_hamster:  ; CODE XREF: spawn_hamster+10   j
                lea     (object_hamster).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_250C76
                add.w   d1,OBJ_X_OFFSET(a5)
                move.l  a5,(hamster_obj_ptr).l
                move.b  #PAL2_HAMSTER,(palette2_index).l
locret_250C76:                          ; CODE XREF: spawn_hamster+16   j
                                        ; spawn_hamster+1C   j ...
                rts
; End of function spawn_hamster

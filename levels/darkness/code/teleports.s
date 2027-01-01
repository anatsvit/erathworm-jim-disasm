activity_teleport_return_to_darkroom:                             ; DATA XREF: ROM:000055F0   o
                tst.b   (darkroom_return_used).l
                bne.s   locret_24E99A
                clr.b   (palette2_index_loaded).l
                clr.b   (palette2_index).l
                st      (darkroom_return_used).l
                move.l  #teleport_to_darkroom_data,(teleport_data_offset).l
                move.w  #COLLISION_LAYER_PRIMARY,(collision_layer).l
                bra.w   activity_teleport_toilet_save_registers
; ---------------------------------------------------------------------------
locret_24E99A:                          ; CODE XREF: activity_teleport_toilet+84   j
                rts
; ---------------------------------------------------------------------------
activity_teleport_return_from_darkroom:                             ; DATA XREF: ROM:000055F4   o
                move.l  #teleport_return_from_darkroom_data,(teleport_data_offset).l
                bra.w   teleport
; ---------------------------------------------------------------------------

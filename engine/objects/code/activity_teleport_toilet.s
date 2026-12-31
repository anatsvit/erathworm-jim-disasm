activity_teleport_toilet:                             ; DATA XREF: ROM:000055A0   o
                move.l  #teleport_toilet_data,(teleport_data_offset).l ; Унитазный телепорт
                bra.w   teleport
; ---------------------------------------------------------------------------

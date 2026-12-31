activity_teleport_unused_lab_2B:                             ; DATA XREF: ROM:00005624   o
                move.l  #teleport_unused_lab_2B_data,(teleport_data_offset).l
                bra.w   teleport
; ---------------------------------------------------------------------------
activity_teleport_unused_lab_2C:                             ; DATA XREF: ROM:00005628   o
                move.l  #teleport_unused_lab_2C_data,(teleport_data_offset).l
                bra.w   teleport
; ---------------------------------------------------------------------------
activity_teleport_lab_to_naked_worm:                             ; DATA XREF: ROM:0000562C   o
                move.l  #teleport_lab_to_naked_worm_data,(teleport_data_offset).l
                bra.w   teleport
; ---------------------------------------------------------------------------
activity_teleport_naked_worm_to_lab:                             ; DATA XREF: ROM:00005630   o
                move.l  #teleport_naked_worm_to_lab_data,(teleport_data_offset).l
                bra.w   teleport
; ---------------------------------------------------------------------------

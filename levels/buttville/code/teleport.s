activity_teleport_to_slug_for_butt:                             ; DATA XREF: ROM:00005634   o
                move.l  #teleport_to_slug_for_butt_data,(teleport_data_offset).l
                bra.w   *+M68K_BRANCH_W_BYTES
; ---------------------------------------------------------------------------

diamond_request_teleport:                           ; DATA XREF: ROM:001B07F2   o
                cmpi.b  #OBJ_ID_GEM_TO_SNOWMAN,(a1) ; '['
                bne.s   diamond_request_teleport_compare_a1_mem_with_hex5c
                st      (teleport_request_to_snowman).l
                rts
; ---------------------------------------------------------------------------
diamond_request_teleport_compare_a1_mem_with_hex5c:  ; CODE XREF: diamond_request_teleport+4   j
                                        ; diamond_request_teleport+20   j
                cmpi.b  #OBJ_ID_GEM_FROM_SNOWMAN,(a1) ; '\'
                bne.s   diamond_request_teleport_compare_a1_mem_with_hex5d
                st      (teleport_request_from_snowman).l
                rts
; ---------------------------------------------------------------------------
diamond_request_teleport_compare_a1_mem_with_hex5d:  ; CODE XREF: diamond_request_teleport+12   j
                cmpi.b  #OBJ_ID_GEM_TO_EVIL_CAT,(a1) ; ']'
                bne.s   diamond_request_teleport_compare_a1_mem_with_hex5c
                st      (teleport_request_to_evilcat).l
                rts
; End of function diamond_request_teleport

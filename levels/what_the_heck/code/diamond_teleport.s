diamond_request_teleport:                           ; DATA XREF: ROM:001B07F2   o
                cmpi.b  #$5B,(a1) ; '['
                bne.s   diamond_request_teleport_compare_a1_mem_with_hex5c
                st      (teleport_request_to_snowman).l
                rts
; ---------------------------------------------------------------------------
diamond_request_teleport_compare_a1_mem_with_hex5c:  ; CODE XREF: diamond_request_teleport+4   j
                                        ; diamond_request_teleport+20   j
                cmpi.b  #$5C,(a1) ; '\'
                bne.s   diamond_request_teleport_compare_a1_mem_with_hex5d
                st      (teleport_request_from_snowman).l
                rts
; ---------------------------------------------------------------------------
diamond_request_teleport_compare_a1_mem_with_hex5d:  ; CODE XREF: diamond_request_teleport+12   j
                cmpi.b  #$5D,(a1) ; ']'
                bne.s   diamond_request_teleport_compare_a1_mem_with_hex5c
                st      (teleport_request_to_evilcat).l
                rts
; End of function diamond_request_teleport

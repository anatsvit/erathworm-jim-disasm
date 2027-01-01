spawn_air_refiller_99_sec:                             ; DATA XREF: ROM:0000553C   o
                move.b  #AIR_REFILL_MAX,(air_refiller_seconds).l ; 'c'
                bra.s   spawn_air_refiller_main
; ---------------------------------------------------------------------------
spawn_air_refiller_60_sec:                             ; DATA XREF: ROM:00005538   o
                move.b  #AIR_REFILL_LONG,(air_refiller_seconds).l ; '<'
                bra.s   spawn_air_refiller_main
; ---------------------------------------------------------------------------
spawn_air_refiller_40_sec:                             ; DATA XREF: ROM:00005534   o
                move.b  #AIR_REFILL_MEDIUM,(air_refiller_seconds).l ; '('
                bra.s   spawn_air_refiller_main
; ---------------------------------------------------------------------------
spawn_air_refiller_30_sec:                             ; DATA XREF: ROM:00005530   o
                move.b  #AIR_REFILL_SHORT,(air_refiller_seconds).l
spawn_air_refiller_main:                             ; CODE XREF: spawn_air_refiller_99_sec+8   j
                                        ; spawn_air_refiller_99_sec+12   j ...
                bsr.w   find_free_obj_slot_ad1e
                bne.s   locret_250586
                lea     (object_air_refiller).l,a6
                jsr     spawn_object_call_load_sprite_struct(pc)
locret_250586:                          ; CODE XREF: spawn_air_refiller_99_sec+2A   j
                rts
; End of function spawn_air_refiller_99_sec

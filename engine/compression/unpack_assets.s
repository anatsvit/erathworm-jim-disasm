pre_unpack_rnc:                         ; CODE XREF: load_level:load_level_call_pre_unpack_rnc   p
                                        ; restore_respawn_point+C8   p ...
                move.l  a1,d0
                rol.l   #VDP_ADDR_HIGH_BITS,d0
                lsr.w   #VDP_ADDR_HIGH_BITS,d0
                ori.w   #VDP_VRAM_WRITE_WORD,d0
                swap    d0
                move.l  d0,(VDP_CTRL).l
                lea     (M68K_RAM).l,a1
                jsr     (unpack_rnc).l
                rts
; End of function pre_unpack_rnc


unpack_level_object_map:                             ; CODE XREF: handle_jim_death_and_respawn+188   p
                                        ; show_continue_screen+1D2   p
                clr.l   d1
                move.b  (selectedLevelOption).l,d1
                mulu.w  #LEVEL_CFG_SIZE,d1 ; '@'
                lea     (level_config).l,a6 ; Jim start X
                movea.l LEVEL_CFG_OBJECTS_RNC(a6,d1.w),a0
                lea     (objects_map_memory).l,a1
                jsr     (unpack_rnc_v2).l
                rts
; End of function unpack_level_object_map

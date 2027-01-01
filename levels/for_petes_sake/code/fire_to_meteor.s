fire_to_meteor:                             ; DATA XREF: ROM:000038A4   o
                                        ; ROM:000038A8   o ...
                cmpi.b  #OBJ_ID_SHOT_HITBOX,(a1) ; '{'
                bne.s   locret_255DE2
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
locret_255DE2:                          ; CODE XREF: fire_to_meteor+4   j
                rts
; End of function fire_to_meteor

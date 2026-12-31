chuck_disable_hit_reactions:                           ; DATA XREF: ROM:001ADB40   o
                                        ; ROM:001B34EC   o
                bset    #5,OBJ_BEHAVIOR_OFFSET(a1)
                rts
; End of function chuck_disable_hit_reactions


chuck_enable_hit_reactions:                           ; DATA XREF: ROM:001B347A   o
                bclr    #5,OBJ_BEHAVIOR_OFFSET(a1)
                rts
; End of function chuck_enable_hit_reactions

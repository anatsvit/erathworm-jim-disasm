randomize_egg_velocity:                             ; DATA XREF: ROM:001B1796   o
                                        ; ROM:001B17B6   o
                jsr     (random_function).l
                andi.w  #$3FF,d7
                subi.w  #$100,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$2FF,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function randomize_egg_velocity

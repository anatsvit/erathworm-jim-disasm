spawn_fan_fish:                             ; DATA XREF: ROM:00005340   o
                lea     (object_fan_fish).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_fan_fish

activity_set_collision_layer_0:                             ; DATA XREF: ROM:00005680   o
                move.w  #COLLISION_LAYER_PRIMARY,(collision_layer).l
                rts
; End of function activity_set_collision_layer_0


activity_set_collision_layer_1:                             ; DATA XREF: ROM:00005684   o
                move.w  #COLLISION_LAYER_SECONDARY,(collision_layer).l
                rts
; End of function activity_set_collision_layer_1

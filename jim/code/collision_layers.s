activity_disable_platforms:             ; DATA XREF: ROM:0000578C   o
                st      (jim_platforms_disabled).l
                rts
; End of function activity_disable_platforms


activity_enable_platforms:              ; DATA XREF: ROM:00005790   o
                clr.b   (jim_platforms_disabled).l
                rts
; End of function activity_enable_platforms


activity_toggle_collision_layer:                             ; DATA XREF: ROM:00005688   o
                tst.b   (jim_platforms_disabled).l
                bne.w   locret_24E61A
                tst.b   (collision_layer_toggle_latch).l
                bne.s   locret_24E61A
                st      (collision_layer_toggle_latch).l
                eori.w  #COLLISION_LAYER_TOGGLE_MASK,(collision_layer).l
locret_24E61A:                          ; CODE XREF: activity_toggle_collision_layer+6   j
                                        ; activity_toggle_collision_layer+10   j
                rts
; End of function activity_toggle_collision_layer

collision_with_sea_gate:                             ; DATA XREF: ROM:000036CC   o
                                        ; ROM:000036D0   o
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   collision_with_sea_gate_set_is_wall_right
                st      (is_wall_left).l
                rts
; ---------------------------------------------------------------------------
collision_with_sea_gate_set_is_wall_right:  ; CODE XREF: collision_with_sea_gate+A   j
                st      (is_wall_right).l
                rts
; End of function collision_with_sea_gate


fire_to_hamster_gate:                             ; DATA XREF: ROM:000038B4   o
                                        ; ROM:000038B8   o
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_8_MASK,d7
                bne.s   locret_254F6C
                jsr     spawn_air_fx_at_a1(pc)
locret_254F6C:                          ; CODE XREF: fire_to_hamster_gate+A   j
                rts
; End of function fire_to_hamster_gate

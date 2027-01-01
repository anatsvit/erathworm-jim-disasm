spawn_jump_spring:                             ; DATA XREF: ROM:00005250   o
                lea     (object_jump_spring).l,a6
                lea     (unk_FFB340).l,a5
                tst.b   (a5)
                bne.s   locret_250FC4
                bsr.w   spawn_object_call_load_sprite_struct
                bne.s   locret_250FC4
                addq.w  #SPRING_SPAWN_OFFSET_X,OBJ_X_OFFSET(a5)
                addi.w  #SPRING_SPAWN_OFFSET_Y,OBJ_Y_OFFSET(a5)
                move.b  #PAL2_CHUCK_SPRING,(palette2_index).l
locret_250FC4:                          ; CODE XREF: spawn_jump_spring+E   j
                                        ; spawn_jump_spring+14   j
                rts
; End of function spawn_jump_spring

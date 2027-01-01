spawn_pete_hook:                             ; DATA XREF: ROM:00005500   o
                lea     (object_pete_hook).l,a6
                jsr     find_free_obj_slot_ad1e(pc)
                bne.s   locret_250BC2
                jsr     spawn_object_call_load_sprite_struct(pc)
                addi.w  #PETE_HOOK_OFFSET_X,OBJ_X_OFFSET(a5)
                addi.w  #PETE_HOOK_OFFSET_Y,OBJ_Y_OFFSET(a5) ; '@'
locret_250BC2:                          ; CODE XREF: spawn_pete_hook+A   j
                rts
; End of function spawn_pete_hook

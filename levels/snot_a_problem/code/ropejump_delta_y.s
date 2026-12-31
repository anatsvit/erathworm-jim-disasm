apply_ropejumper_obj_delta_y:                             ; DATA XREF: ROM:object_plasma_shot_id_86   o
                                        ; ROM:object_plasma_shot   o ...
                move.w  d7,-(sp)
                move.b  (jim_ropejumper_obj_delta_y).l,d7
                ext.w   d7
                add.w   d7,OBJ_Y_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function apply_ropejumper_obj_delta_y

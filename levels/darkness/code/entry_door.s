restore_jim_after_door_open:                             ; DATA XREF: ROM:001B2B2C   o
                clr.b   (is_jim_blocked_by_enemy).l
                move.b  #OBJ_ID_JIM,(jim_obj_id).l
                move.b  #OBJ_ID_GENERIC,(obj_01).l
                jsr     (set_jim_default_anim).l
                st      (platform_type_under_jim).l
                clr.b   (jim_timer_in_air).l
                move.l  #anim_jim_eyes_idle,(obj_01_anim_ptr).l
                move.l  a1,-(sp)
                lea     (obj_01).l,a1
                jsr     (update_jim_eyes_position).l
                movea.l (sp)+,a1
                rts
; End of function restore_jim_after_door_open

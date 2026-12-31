dispatch_first_object_activity:
                lea     (activity_handler_table).w,a2
                lea     (obj_01).l,a0
                move.w  #OBJ_DISPATCH_DBF,d4
dispatch_first_object_activity_test_a0_mem:  ; CODE XREF: dispatch_first_object_activity+28   j
                tst.b   (a0)
                beq.s   dispatch_first_object_activity_add_hex56_a0
                clr.w   d0
                move.b  OBJ_ACTIVITY_OFFSET(a0),d0
                beq.s   dispatch_first_object_activity_add_hex56_a0
                add.w   d0,d0
                add.w   d0,d0
                move.l  (a2,d0.w),-(sp)
                rts
; ---------------------------------------------------------------------------
dispatch_first_object_activity_add_hex56_a0:  ; CODE XREF: dispatch_first_object_activity+10   j
                                        ; dispatch_first_object_activity+18   j
                adda.w  #OBJ_SLOT_SIZE,a0 ; 'V'
                dbf     d4,dispatch_first_object_activity_test_a0_mem
                rts
; End of function dispatch_first_object_activity

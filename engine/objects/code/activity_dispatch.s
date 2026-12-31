dispatch_first_object_activity:
                lea     (activity_handler_table).w,a2
                lea     (obj_01).l,a0
                move.w  #$19,d4
dispatch_first_object_activity_test_a0_mem:  ; CODE XREF: dispatch_first_object_activity+28   j
                tst.b   (a0)
                beq.s   dispatch_first_object_activity_add_hex56_a0
                clr.w   d0
                move.b  $3D(a0),d0
                beq.s   dispatch_first_object_activity_add_hex56_a0
                add.w   d0,d0
                add.w   d0,d0
                move.l  (a2,d0.w),-(sp)
                rts
; ---------------------------------------------------------------------------
dispatch_first_object_activity_add_hex56_a0:  ; CODE XREF: dispatch_first_object_activity+10   j
                                        ; dispatch_first_object_activity+18   j
                adda.w  #$56,a0 ; 'V'
                dbf     d4,dispatch_first_object_activity_test_a0_mem
                rts
; End of function dispatch_first_object_activity

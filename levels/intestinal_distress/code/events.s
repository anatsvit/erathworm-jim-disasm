ints_level_events:                             ; DATA XREF: ROM:0025BF30   o
                move.w  #INTESTINAL_ANCHOR_FACE_LEFT,d7
                tst.b   (is_jim_left_direction).l
                bne.s   ints_level_events_compare_d7_with_camera_anchor_x
                move.w  #INTESTINAL_ANCHOR_FACE_RIGHT,d7 ; 'p'
ints_level_events_compare_d7_with_camera_anchor_x:  ; CODE XREF: ints_level_events+A   j
                cmp.w   (camera_anchor_x).l,d7
                beq.s   ints_level_events_call_try_spawn_intestinal_ball_or_wheel
                bcs.s   ints_level_events_sub_1_camera_anchor_x
                addq.w  #INTESTINAL_ANCHOR_STEP,(camera_anchor_x).l
                bra.s   ints_level_events_call_try_spawn_intestinal_ball_or_wheel
; ---------------------------------------------------------------------------
ints_level_events_sub_1_camera_anchor_x:  ; CODE XREF: ints_level_events+18   j
                subq.w  #INTESTINAL_ANCHOR_STEP,(camera_anchor_x).l
ints_level_events_call_try_spawn_intestinal_ball_or_wheel:  ; CODE XREF: ints_level_events+16   j
                                        ; ints_level_events+20   j
                jsr     (try_spawn_intestinal_ball_or_wheel).l
                rts
; End of function ints_level_events

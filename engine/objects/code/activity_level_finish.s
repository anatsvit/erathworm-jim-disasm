activity_level_finish:                             ; DATA XREF: ROM:0000557C   o
                cmpi.b  #LEVEL_ID_POD_RACES,(selectedLevelOption).l
                beq.s   activity_level_finish_set_d0_to_hex46
activity_level_finish_set_level_finish_enable:  ; CODE XREF: activity_level_finish+1A   j
                st      (level_finish_enable).l
                rts
; ---------------------------------------------------------------------------
activity_level_finish_set_d0_to_hex46:  ; CODE XREF: activity_level_finish+8   j
                move.b  #LEVEL_FINISH_BLOCKER_ID,d0 ; 'F'
                bsr.w   find_obj_slot_by_id
                bne.s   activity_level_finish_set_level_finish_enable
                rts
; End of function activity_level_finish

andy_parse_map_row:                             ; CODE XREF: andy_level_update+16C   p
                clr.w   d7
andy_parse_map_row_load_d7_into_d0:     ; CODE XREF: andy_parse_map_row+60   j
                move.w  d7,d0
                addq.w  #ANDY_MAP_COLUMN_BIAS,d0
                lsl.w   #ANDY_MAP_ANGLE_SHIFT_STEP,d0
                lsl.w   #ANDY_MAP_ANGLE_SHIFT_STEP,d0
                move.w  d0,d1
                clr.w   d0
                move.b  (a1,d7.w),d0
                cmpi.b  #ANDY_MAP_ASTEROID,d0 ; 'A'
                bne.s   andy_parse_map_row_compare_d0_with_hex4f
                jsr     (andy_spawn_asteroid).l
                bra.s   andy_parse_map_row_add_1_d7
; ---------------------------------------------------------------------------
andy_parse_map_row_compare_d0_with_hex4f:  ; CODE XREF: andy_parse_map_row+16   j
                cmpi.b  #ANDY_MAP_BUBBLE,d0 ; 'O'
                bne.s   andy_parse_map_row_compare_d0_with_hex50
                jsr     (andy_spawn_bubble).l
                bra.s   andy_parse_map_row_add_1_d7
; ---------------------------------------------------------------------------
andy_parse_map_row_compare_d0_with_hex50:  ; CODE XREF: andy_parse_map_row+24   j
                cmpi.b  #ANDY_MAP_PATH,d0 ; 'P'
                bne.s   andy_parse_map_row_compare_d0_with_hex54
                jsr     (andy_set_psycrow_path).l
                bra.s   andy_parse_map_row_add_1_d7
; ---------------------------------------------------------------------------
andy_parse_map_row_compare_d0_with_hex54:  ; CODE XREF: andy_parse_map_row+32   j
                cmpi.b  #ANDY_MAP_SPEED,d0 ; 'T'
                bne.s   andy_parse_map_row_compare_d0_with_hex53
                jsr     (andy_spawn_speed_bubble).l
                bra.s   andy_parse_map_row_add_1_d7
; ---------------------------------------------------------------------------
andy_parse_map_row_compare_d0_with_hex53:  ; CODE XREF: andy_parse_map_row+40   j
                cmpi.b  #ANDY_MAP_SUPER,d0 ; 'S'
                bne.s   andy_parse_map_row_nop
                jsr     (andy_spawn_super_bubble).l
                bra.s   andy_parse_map_row_add_1_d7
; ---------------------------------------------------------------------------
andy_parse_map_row_nop:                 ; CODE XREF: andy_parse_map_row+4E   j
                nop
andy_parse_map_row_add_1_d7:            ; CODE XREF: andy_parse_map_row+1E   j
                                        ; andy_parse_map_row+2C   j ...
                addq.w  #ANDY_MAP_COLUMN_STEP,d7
                cmpi.w  #ANDY_MAP_COLUMNS,d7
                bne.s   andy_parse_map_row_load_d7_into_d0
                rts
; End of function andy_parse_map_row


andy_set_psycrow_path:                             ; CODE XREF: andy_parse_map_row+34   p
                move.w  d7,d0
                addq.w  #ANDY_MAP_COLUMN_BIAS,d0
                lsl.w   #ANDY_MAP_ANGLE_SHIFT_STEP,d0
                lsl.w   #ANDY_MAP_ANGLE_SHIFT_STEP,d0
                move.w  d0,(psycrow_path_angle).l
                rts
; End of function andy_set_psycrow_path

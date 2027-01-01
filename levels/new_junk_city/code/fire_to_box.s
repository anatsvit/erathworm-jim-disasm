fire_to_box:                             ; DATA XREF: ROM:00003830   o
                cmpi.b  #OBJ_ID_JUMP_SPRING,(a1) ; '|'
                beq.w   launch_box_from_jump_spring
                tst.b   (is_current_gun_plasma).l
                beq.s   whip_to_box
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                clr.b   (magnet_box_spawned).l
                btst    #OBJ_DRAW_BIT_GROUND_CONTACT,OBJ_DRAW_FLAGS_OFFSET(a2)
                bne.s   locret_2559E6
                clr.b   (magnet_cargo_type).l
locret_2559E6:                          ; CODE XREF: fire_to_box+28   j
                rts
; ---------------------------------------------------------------------------
whip_to_box:                             ; CODE XREF: fire_to_box+E   j
                                        ; DATA XREF: ROM:0000396C   o
                btst    #OBJ_DRAW_BIT_GROUND_CONTACT,OBJ_DRAW_FLAGS_OFFSET(a2)
                beq.s   locret_255A2A
                move.b  #OBJ_ID_GENERIC,(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.w  (jim_x).l,d7
                cmp.w   OBJ_X_OFFSET(a2),d7
                bcs.s   fire_to_box_add_hex400_hex18_a2_mem
                move.b  #OBJ_ID_GENERIC,(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                subi.w  #BOX_WHIP_IMPULSE_X,OBJ_SPEED_X_OFFSET(a2)
                move.l  #anim_box_spin_loop,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.b   (magnet_box_spawned).l
locret_255A2A:                          ; CODE XREF: fire_to_box+38   j
                rts
; ---------------------------------------------------------------------------
fire_to_box_add_hex400_hex18_a2_mem:    ; CODE XREF: fire_to_box+50   j
                addi.w  #BOX_WHIP_IMPULSE_X,OBJ_SPEED_X_OFFSET(a2)
                move.l  #anim_box_tumble_right,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                rts
; ---------------------------------------------------------------------------
launch_box_from_jump_spring:                             ; CODE XREF: fire_to_box+4   j
                move.l  #anim_jump_spring_bounce,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                movem.l d4/a1-a2,-(sp)
                move.b  #OBJ_ID_LAUNCHED_BOX,(a2) ; '~'
                move.l  #anim_box_spin_loop,OBJ_ANIM_PTR_OFFSET(a2)
                move.w  #BOX_SPRING_SPEED_Y,OBJ_SPEED_Y_OFFSET(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                bclr    #OBJ_BEHAVIOR_BIT_KEEP_OFFSCREEN,OBJ_BEHAVIOR_OFFSET(a2)
                lea     (unk_FFB2EA).l,a1
                tst.b   (a1)
                beq.s   fire_to_box_set_d4_to_hex2a
                jsr     (free_obj_vram_a1).l
fire_to_box_set_d4_to_hex2a:            ; CODE XREF: fire_to_box+C0   j
                move.w  #OBJ_SLOT_COPY_WORDS_DBF,d4 ; '*'
fire_to_box_loop_write_a1_mem:          ; CODE XREF: fire_to_box+CE   j
                move.w  (a2)+,(a1)+
                dbf     d4,fire_to_box_loop_write_a1_mem
                movem.l (sp)+,d4/a1-a2
                clr.b   (a2)
                clr.b   (magnet_box_spawned).l
                rts
; End of function fire_to_box

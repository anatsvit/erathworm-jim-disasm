fire_to_box:                             ; DATA XREF: ROM:00003830   o
                cmpi.b  #$7C,(a1) ; '|'
                beq.w   launch_box_from_jump_spring
                tst.b   (is_current_gun_plasma).l
                beq.s   whip_to_box
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                clr.b   (magnet_box_spawned).l
                btst    #4,7(a2)
                bne.s   locret_2559E6
                clr.b   (magnet_cargo_type).l
locret_2559E6:                          ; CODE XREF: fire_to_box+28   j
                rts
; ---------------------------------------------------------------------------
whip_to_box:                             ; CODE XREF: fire_to_box+E   j
                                        ; DATA XREF: ROM:0000396C   o
                btst    #4,7(a2)
                beq.s   locret_255A2A
                move.b  #$86,(a2)
                clr.l   $A(a2)
                clr.b   $37(a2)
                move.w  (jim_x).l,d7
                cmp.w   2(a2),d7
                bcs.s   fire_to_box_add_hex400_hex18_a2_mem
                move.b  #$86,(a2)
                move.b  #$40,6(a2) ; '@'
                subi.w  #$400,$18(a2)
                move.l  #anim_box_spin_loop,$20(a2)
                clr.b   $37(a2)
                clr.b   (magnet_box_spawned).l
locret_255A2A:                          ; CODE XREF: fire_to_box+38   j
                rts
; ---------------------------------------------------------------------------
fire_to_box_add_hex400_hex18_a2_mem:    ; CODE XREF: fire_to_box+50   j
                addi.w  #$400,$18(a2)
                move.l  #anim_box_tumble_right,$20(a2)
                clr.b   $37(a2)
                rts
; ---------------------------------------------------------------------------
launch_box_from_jump_spring:                             ; CODE XREF: fire_to_box+4   j
                move.l  #anim_jump_spring_bounce,$20(a1)
                clr.b   $37(a1)
                movem.l d4/a1-a2,-(sp)
                move.b  #$7E,(a2) ; '~'
                move.l  #anim_box_spin_loop,$20(a2)
                move.w  #$F000,$1A(a2)
                move.b  #$40,6(a2) ; '@'
                bclr    #1,$3C(a2)
                lea     (unk_FFB2EA).l,a1
                tst.b   (a1)
                beq.s   fire_to_box_set_d4_to_hex2a
                jsr     (free_obj_vram_a1).l
fire_to_box_set_d4_to_hex2a:            ; CODE XREF: fire_to_box+C0   j
                move.w  #$2A,d4 ; '*'
fire_to_box_loop_write_a1_mem:          ; CODE XREF: fire_to_box+CE   j
                move.w  (a2)+,(a1)+
                dbf     d4,fire_to_box_loop_write_a1_mem
                movem.l (sp)+,d4/a1-a2
                clr.b   (a2)
                clr.b   (magnet_box_spawned).l
                rts
; End of function fire_to_box

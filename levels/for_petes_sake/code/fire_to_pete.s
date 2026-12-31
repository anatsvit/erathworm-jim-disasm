fire_to_puppy:                             ; DATA XREF: ROM:00003824   o
                cmpi.b  #$80,(a1)
                beq.s   fire_to_puppy_push_a2
                cmpi.b  #$7F,(a1)
                beq.s   fire_to_puppy_push_a2
                cmpi.b  #$81,(a1)
                beq.s   fire_to_puppy_compare_pete_state_with_6
                cmpi.b  #$83,(a1)
                beq.w   pete_enter_plant
                cmpi.b  #5,(pete_state).l
                beq.s   start_pete_hit_reaction
                cmpi.b  #0,(pete_state).l
                bne.s   locret_255B9C
start_pete_hit_reaction:                             ; CODE XREF: fire_to_puppy+22   j
                bsr.w   spawn_hit_effect
                move.l  #anim_pete_hit,$20(a2)
                clr.b   $37(a2)
                move.b  #4,(pete_state).l
                clr.b   9(a2)
                clr.l   $A(a1)
locret_255B9C:                          ; CODE XREF: fire_to_puppy+2C   j
                                        ; fire_to_puppy+6A   j ...
                rts
; ---------------------------------------------------------------------------
fire_to_puppy_push_a2:                  ; CODE XREF: fire_to_puppy+4   j
                                        ; fire_to_puppy+A   j
                move.l  a2,-(sp)
                movea.l $48(a1),a2
                move.b  #4,1(a2)
                movea.l (sp)+,a2
                rts
; ---------------------------------------------------------------------------
fire_to_puppy_compare_pete_state_with_6:  ; CODE XREF: fire_to_puppy+10   j
                cmpi.b  #6,(pete_state).l
                beq.s   fire_to_puppy_load_2_a1_mem_into_d7
                bcc.s   locret_255B9C
                tst.l   $A(a1)
                bne.s   locret_255B9C
                move.l  #puppy_move_script,$A(a1)
                move.l  #0,$A(a2)
                clr.b   $36(a1)
                clr.b   $36(a2)
                move.l  #anim_pete_hook_grab,$20(a2)
                clr.b   $37(a2)
                clr.b   9(a2)
                clr.w   $18(a2)
                clr.w   $1A(a2)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_puppy_set_pete_state_to_6
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     ($1B).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #4,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_puppy_set_pete_state_to_6:      ; CODE XREF: fire_to_puppy+A8   j
                move.b  #6,(pete_state).l
fire_to_puppy_load_2_a1_mem_into_d7:    ; CODE XREF: fire_to_puppy+68   j
                move.w  2(a1),d7
                move.w  d7,2(a2)
                move.w  4(a1),d7
                addi.w  #$2C,d7 ; ','
                move.w  d7,4(a2)
                rts
; ---------------------------------------------------------------------------
                cmpi.b  #9,(pete_state).l
                bcc.w   locret_255B9C
                cmpi.b  #1,(pete_state).l
                beq.w   locret_255B9C
                tst.w   $1A(a2)
                bmi.w   locret_255B9C
                move.l  a3,-(sp)
                movea.l $48(a1),a3
                cmpi.b  #$81,$3D(a3)
                beq.w   fire_to_puppy_compare_pete_state_with_5
                cmpi.b  #5,(pete_state).l
                beq.s   fire_to_puppy_load_2_a1_mem_into_d7_2
                move.l  #0,$A(a2)
                move.l  #anim_pete_walk_in_place_loop,$20(a2)
                clr.b   $37(a2)
                clr.b   9(a2)
fire_to_puppy_load_2_a1_mem_into_d7_2:  ; CODE XREF: fire_to_puppy+11A   j
                move.w  2(a1),d7
                move.w  d7,2(a2)
                move.w  4(a1),d7
                move.w  d7,4(a2)
                clr.w   $18(a2)
                clr.w   $1A(a2)
                move.b  #5,(pete_state).l
                bra.w   fire_to_puppy_pop_a3
; ---------------------------------------------------------------------------
fire_to_puppy_compare_pete_state_with_5:  ; CODE XREF: fire_to_puppy+10E   j
                cmpi.b  #5,(pete_state).l
                bne.w   fire_to_puppy_pop_a3
                move.w  #$400,$18(a2)
                move.w  #$FD00,$1A(a2)
                move.l  #anim_pete,$20(a2)
                clr.b   $37(a2)
                bra.w   fire_to_puppy_pop_a3
; ---------------------------------------------------------------------------
pete_enter_plant:                             ; CODE XREF: fire_to_puppy+16   j
                cmpi.b  #9,(pete_state).l
                bcc.w   locret_255B9C
                cmpi.b  #8,(pete_state).l
                beq.w   locret_255B9C
                move.l  a3,-(sp)
                movea.l $48(a1),a3
                cmpi.b  #0,$47(a3)
                beq.w   fire_to_puppy_pop_a3
                move.b  #3,$47(a3)
                move.l  #anim_pete_plant_swallow_pete,$20(a3)
                clr.b   $37(a3)
                bset    #5,7(a2)
                move.l  #0,$A(a2)
                move.l  #0,$20(a2)
                clr.b   $37(a2)
                clr.b   9(a2)
                move.w  2(a1),d7
                move.w  d7,2(a2)
                move.w  4(a1),d7
                move.w  d7,4(a2)
                clr.w   $18(a2)
                clr.w   $1A(a2)
                move.b  #8,(pete_state).l
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
fire_to_puppy_pop_a3:                   ; CODE XREF: fire_to_puppy+154   j
                                        ; fire_to_puppy+160   j ...
                movea.l (sp)+,a3
                rts
; End of function fire_to_puppy

fire_to_puppy:                             ; DATA XREF: ROM:00003824   o
                cmpi.b  #OBJ_ID_PETE_BALANCE_MARKER,(a1)
                beq.s   fire_to_puppy_push_a2
                cmpi.b  #OBJ_ID_PETE_SPRING_MARKER,(a1)
                beq.s   fire_to_puppy_push_a2
                cmpi.b  #OBJ_ID_PETE_HOOK,(a1)
                beq.s   fire_to_puppy_compare_pete_state_with_6
                cmpi.b  #OBJ_ID_PETE_PLANT_MARKER,(a1)
                beq.w   pete_enter_plant
                cmpi.b  #PETE_STATE_WALK_IN_PLACE,(pete_state).l
                beq.s   start_pete_hit_reaction
                cmpi.b  #PETE_STATE_WALK,(pete_state).l
                bne.s   locret_255B9C
start_pete_hit_reaction:                             ; CODE XREF: fire_to_puppy+22   j
                bsr.w   spawn_hit_effect
                move.l  #anim_pete_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.b  #PETE_STATE_HIT,(pete_state).l
                clr.b   OBJ_FLIP_X_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a1)
locret_255B9C:                          ; CODE XREF: fire_to_puppy+2C   j
                                        ; fire_to_puppy+6A   j ...
                rts
; ---------------------------------------------------------------------------
fire_to_puppy_push_a2:                  ; CODE XREF: fire_to_puppy+4   j
                                        ; fire_to_puppy+A   j
                move.l  a2,-(sp)
                movea.l PETE_PLATFORM_PTR_OFFSET(a1),a2
                move.b  #PETE_PLATFORM_CONTACT_COUNT,OBJ_HEALTH_OFFSET(a2)
                movea.l (sp)+,a2
                rts
; ---------------------------------------------------------------------------
fire_to_puppy_compare_pete_state_with_6:  ; CODE XREF: fire_to_puppy+10   j
                cmpi.b  #PETE_STATE_HOOK,(pete_state).l
                beq.s   fire_to_puppy_load_2_a1_mem_into_d7
                bcc.s   locret_255B9C
                tst.l   OBJ_MOVE_PTR_OFFSET(a1)
                bne.s   locret_255B9C
                move.l  #puppy_move_script,OBJ_MOVE_PTR_OFFSET(a1)
                move.l  #NULL_PTR,OBJ_MOVE_PTR_OFFSET(a2)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a1)
                clr.b   OBJ_MOVE_DELAY_OFFSET(a2)
                move.l  #anim_pete_hook_grab,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.b   OBJ_FLIP_X_OFFSET(a2)
                clr.w   OBJ_SPEED_X_OFFSET(a2)
                clr.w   OBJ_SPEED_Y_OFFSET(a2)
                tst.b   (sound_fx_enable).l
                beq.s   fire_to_puppy_set_pete_state_to_6
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_PETE_LIFT).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
fire_to_puppy_set_pete_state_to_6:      ; CODE XREF: fire_to_puppy+A8   j
                move.b  #PETE_STATE_HOOK,(pete_state).l
fire_to_puppy_load_2_a1_mem_into_d7:    ; CODE XREF: fire_to_puppy+68   j
                move.w  OBJ_X_OFFSET(a1),d7
                move.w  d7,OBJ_X_OFFSET(a2)
                move.w  OBJ_Y_OFFSET(a1),d7
                addi.w  #PETE_HOOK_HANG_Y,d7 ; ','
                move.w  d7,OBJ_Y_OFFSET(a2)
                rts
; ---------------------------------------------------------------------------
                cmpi.b  #PETE_STATE_PLANT_SWALLOW,(pete_state).l
                bcc.w   locret_255B9C
                cmpi.b  #PETE_STATE_WHIP_JUMP_START,(pete_state).l
                beq.w   locret_255B9C
                tst.w   OBJ_SPEED_Y_OFFSET(a2)
                bmi.w   locret_255B9C
                move.l  a3,-(sp)
                movea.l PETE_SHOT_LINK_PTR_OFFSET(a1),a3
                cmpi.b  #PETE_SHOT_LINK_ACTIVITY,OBJ_ACTIVITY_OFFSET(a3)
                beq.w   fire_to_puppy_compare_pete_state_with_5
                cmpi.b  #PETE_STATE_WALK_IN_PLACE,(pete_state).l
                beq.s   fire_to_puppy_load_2_a1_mem_into_d7_2
                move.l  #NULL_PTR,OBJ_MOVE_PTR_OFFSET(a2)
                move.l  #anim_pete_walk_in_place_loop,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.b   OBJ_FLIP_X_OFFSET(a2)
fire_to_puppy_load_2_a1_mem_into_d7_2:  ; CODE XREF: fire_to_puppy+11A   j
                move.w  OBJ_X_OFFSET(a1),d7
                move.w  d7,OBJ_X_OFFSET(a2)
                move.w  OBJ_Y_OFFSET(a1),d7
                move.w  d7,OBJ_Y_OFFSET(a2)
                clr.w   OBJ_SPEED_X_OFFSET(a2)
                clr.w   OBJ_SPEED_Y_OFFSET(a2)
                move.b  #PETE_STATE_WALK_IN_PLACE,(pete_state).l
                bra.w   fire_to_puppy_pop_a3
; ---------------------------------------------------------------------------
fire_to_puppy_compare_pete_state_with_5:  ; CODE XREF: fire_to_puppy+10E   j
                cmpi.b  #PETE_STATE_WALK_IN_PLACE,(pete_state).l
                bne.w   fire_to_puppy_pop_a3
                move.w  #PETE_WALK_IN_PLACE_SHOT_X,OBJ_SPEED_X_OFFSET(a2)
                move.w  #PETE_WALK_IN_PLACE_SHOT_Y,OBJ_SPEED_Y_OFFSET(a2)
                move.l  #anim_pete,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                bra.w   fire_to_puppy_pop_a3
; ---------------------------------------------------------------------------
pete_enter_plant:                             ; CODE XREF: fire_to_puppy+16   j
                cmpi.b  #PETE_STATE_PLANT_SWALLOW,(pete_state).l
                bcc.w   locret_255B9C
                cmpi.b  #PETE_STATE_PLANT_GRAB,(pete_state).l
                beq.w   locret_255B9C
                move.l  a3,-(sp)
                movea.l PETE_PLANT_PTR_OFFSET(a1),a3
                cmpi.b  #PETE_PLANT_IDLE,PETE_PLANT_STATE_OFFSET(a3)
                beq.w   fire_to_puppy_pop_a3
                move.b  #PETE_PLANT_SWALLOW,PETE_PLANT_STATE_OFFSET(a3)
                move.l  #anim_pete_plant_swallow_pete,OBJ_ANIM_PTR_OFFSET(a3)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a3)
                bset    #OBJ_DRAW_BIT_HIDDEN,OBJ_DRAW_FLAGS_OFFSET(a2)
                move.l  #NULL_PTR,OBJ_MOVE_PTR_OFFSET(a2)
                move.l  #NULL_PTR,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.b   OBJ_FLIP_X_OFFSET(a2)
                move.w  OBJ_X_OFFSET(a1),d7
                move.w  d7,OBJ_X_OFFSET(a2)
                move.w  OBJ_Y_OFFSET(a1),d7
                move.w  d7,OBJ_Y_OFFSET(a2)
                clr.w   OBJ_SPEED_X_OFFSET(a2)
                clr.w   OBJ_SPEED_Y_OFFSET(a2)
                move.b  #PETE_STATE_PLANT_GRAB,(pete_state).l
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
fire_to_puppy_pop_a3:                   ; CODE XREF: fire_to_puppy+154   j
                                        ; fire_to_puppy+160   j ...
                movea.l (sp)+,a3
                rts
; End of function fire_to_puppy

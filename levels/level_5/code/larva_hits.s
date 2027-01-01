whip_to_green_goose_caterpillar:                             ; DATA XREF: ROM:0000397C   o
                move.w  #LARVA_HIT_SPEED_X,d7
                tst.b   (is_jim_left_direction).l
                beq.s   whip_to_green_goose_caterpillar_write_hex18_a2_mem
                neg.w   d7
whip_to_green_goose_caterpillar_write_hex18_a2_mem:  ; CODE XREF: whip_to_green_goose_caterpillar+A   j
                move.w  d7,OBJ_SPEED_X_OFFSET(a2)
                move.b  #OBJ_ID_GENERIC,(a2)
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #LARVA_HIT_BASE_Y,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                move.l  #anim_larva_death,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_25576E
                lea     (object_whip_air_fx).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
locret_25576E:                          ; CODE XREF: whip_to_green_goose_caterpillar+46   j
                rts
; End of function whip_to_green_goose_caterpillar


fire_to_green_goose_caterpillar:                             ; DATA XREF: ROM:00003840   o
                jsr     spawn_hit_effect(pc)
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_green_goose_caterpillar_set_a2_mem_to_hex86
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_green_goose_caterpillar_set_a2_mem_to_hex86:  ; CODE XREF: fire_to_green_goose_caterpillar+A   j
                move.b  #OBJ_ID_GENERIC,(a2)
                move.b  #OBJ_GRAVITY_MASK,OBJ_FLAGS_OFFSET(a2) ; '@'
                move.l  #anim_larva_death,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                rts
; End of function fire_to_green_goose_caterpillar

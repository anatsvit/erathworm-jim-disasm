fire_to_bob_cat:                             ; DATA XREF: ROM:00003878   o
                tst.b   (is_current_gun_plasma).l
                beq.s   bob_cat_block_shot
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
bob_cat_block_shot:                             ; CODE XREF: fire_to_bob_cat+6   j
                jsr     spawn_air_fx_at_a1(pc)
                tst.b   (sound_fx_enable).l
                beq.s   bob_cat_start_shot_block
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_RICOCHET).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
bob_cat_start_shot_block:                             ; CODE XREF: fire_to_bob_cat+20   j
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_bob_cat_block,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                rts
; End of function fire_to_bob_cat


whip_to_bobcat:                             ; DATA XREF: ROM:000039B4   o
                move.b  #OBJ_ID_GENERIC,(a2)
                move.l  #anim_bob_cat_block,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                clr.l   OBJ_MOVE_PTR_OFFSET(a2)
                tst.b   (sound_fx_enable).l
                beq.s   locret_2551B0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_MONSTER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
locret_2551B0:                          ; CODE XREF: whip_to_bobcat+1A   j
                rts
; End of function whip_to_bobcat

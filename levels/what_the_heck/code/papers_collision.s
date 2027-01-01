collision_with_papers:                             ; DATA XREF: ROM:000036B8   o
                jsr     (do_damage_from_enemy).l
                tst.b   (sound_fx_enable).l
                beq.s   collision_with_diamond_push_a2
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_PRISONER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
collision_with_diamond_push_a2:         ; CODE XREF: collision_with_diamond+3D6   j
                move.l  a2,-(sp)
                movea.l a1,a2
                jsr     (spawn_paper).l
                jsr     (spawn_paper).l
                jsr     (spawn_paper).l
                jsr     (spawn_paper).l
                jsr     (spawn_paper).l
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                movea.l (sp)+,a2
                rts
; ---------------------------------------------------------------------------

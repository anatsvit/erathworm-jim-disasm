spawn_paper_ad66:                             ; CODE XREF: fire_to_whipped_lawyer+98   p
                                        ; fire_to_whipped_lawyer+9E   p ...
                jsr     (find_free_obj_slot_ad66).l
                bne.s   spawn_paper_ad66_return
                lea     (object_lawyer_paper_debris).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a2),2(a5)
                move.w  4(a2),4(a5)
spawn_paper_ad66_return:                          ; CODE XREF: spawn_paper_ad66+6   j
                rts
; End of function spawn_paper_ad66


fire_to_lawyer_papers:                             ; DATA XREF: ROM:000038A0   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_lawyer_papers_call_spawn_air_fx_at_a1
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_lawyer_papers_call_spawn_air_fx_at_a1:  ; CODE XREF: fire_to_lawyer_papers+6   j
                jsr     spawn_air_fx_at_a1(pc)
                jsr     (spawn_paper).l
                rts
; End of function fire_to_lawyer_papers


whip_to_lawyer_2:                             ; DATA XREF: ROM:000039DC   o
                jsr     (spawn_paper).l
                jsr     (spawn_paper).l
                jsr     (spawn_paper).l
                jsr     (spawn_paper).l
                jsr     (spawn_paper).l
                jsr     (spawn_paper).l
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; End of function whip_to_lawyer_2


spawn_paper:                             ; CODE XREF: collision_with_diamond+3F6   p
                                        ; collision_with_diamond+3FC   p ...
                jsr     (find_free_obj_slot_ad06).l
                bne.s   spawn_paper_return
                lea     (object_lawyer_paper_debris).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  2(a2),2(a5)
                move.w  4(a2),4(a5)
spawn_paper_return:                          ; CODE XREF: spawn_paper+6   j
                rts
; End of function spawn_paper


launch_lawyer_papers_randomly:                           ; DATA XREF: ROM:001B5762   o
                jsr     random_function(pc)
                andi.w  #$7FF,d7
                subi.w  #$400,d7
                move.w  d7,$18(a1)
                jsr     random_function(pc)
                andi.w  #$7FF,d7
                neg.w   d7
                move.w  d7,$1A(a1)
                rts
; End of function launch_lawyer_papers_randomly

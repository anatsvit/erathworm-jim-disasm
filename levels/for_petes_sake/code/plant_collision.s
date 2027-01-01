collision_with_plant:                             ; DATA XREF: ROM:000036B4   o
                cmpi.b  #PETE_PLANT_READY,PETE_PLANT_STATE_OFFSET(a1)
                bne.s   plant_collision_return
                tst.b   (is_jim_blocked_by_enemy).l
                bne.s   plant_collision_return
                move.w  (sound_fx_enable).l,-(sp)
                clr.b   (sound_fx_enable).l
                jsr     (do_damage_from_enemy).l
                st      (sound_fx_enable).l
                move.w  (sp)+,(sound_fx_enable).l
                move.b  #PETE_PLANT_ATTACK_JIM,PETE_PLANT_STATE_OFFSET(a1)
                move.l  #anim_pete_plant_attack_jim,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
plant_collision_return:                          ; CODE XREF: collision_with_plant+6   j
                                        ; collision_with_plant+E   j
                rts
; ---------------------------------------------------------------------------
    include "levels/what_the_heck/code/papers_collision.s"

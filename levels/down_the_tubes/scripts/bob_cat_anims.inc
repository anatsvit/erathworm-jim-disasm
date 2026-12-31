anim_bob_cat:   dc.w frame_bob_cat_attack_12            ; DATA XREF: anim_bob_cat_block+12   o
                                        ; ROM:object_bob_cat   o
                fa_set_obj_b $0, $2B
                fa_set_obj_l $A, bob_cat_patrol
anim_bob_cat_patrol_loop:     dc.w frame_bob_cat_attack_12            ; DATA XREF: anim_bob_cat_patrol_resume+26   o
                dc.w frame_bob_cat_attack_12
                dc.w frame_bob_cat_attack_13
                dc.w frame_bob_cat_attack_13
                dc.w frame_bob_cat_attack_14
                dc.w frame_bob_cat_attack_14
anim_bob_cat_patrol_resume:     dc.w frame_bob_cat_attack_15            ; DATA XREF: anim_bob_cat_attack+8A   o
                dc.w frame_bob_cat_attack_15
                dc.w frame_bob_cat_attack_16
                dc.w frame_bob_cat_attack_16
                dc.w frame_bob_cat_attack_17
                dc.w frame_bob_cat_attack_17
                dc.w frame_bob_cat_attack_18
                dc.w frame_bob_cat_attack_18
                dc.w frame_bob_cat_attack_19
                dc.w frame_bob_cat_attack_19
                dc.w frame_bob_cat_attack_20
                dc.w frame_bob_cat_attack_20
                dc.w frame_bob_cat_attack_21
                dc.w frame_bob_cat_attack_21
                dc.w frame_bob_cat_attack_22
                dc.w frame_bob_cat_attack_22
                dc.w frame_bob_cat_attack_23
                dc.w frame_bob_cat_attack_23
                fa_goto anim_bob_cat_patrol_loop
anim_bob_cat_block:     dc.w frame_bob_cat_block_0            ; DATA XREF: bob_cat_start_shot_block+4   o
                                        ; whip_to_bobcat+4   o
                fa_face_jim
                dc.w frame_bob_cat_block_0
                dc.w frame_bob_cat_block_0
                dc.w frame_bob_cat_block_0
                fa_set_obj_b $0, $2B
                fa_goto anim_bob_cat

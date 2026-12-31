anim_tree_trampoline:dc.w frame_tree_trampoline_0      ; DATA XREF: ROM:001B551E   o
                                        ; ROM:object_tree_trampoline   o
                fa_if_b FM_LE, cow_scene_state, $2, anim_tree_trampoline
                fa_hold 1
                dc.w frame_tree_trampoline_1
                fa_set_obj_l $A, tree_trampoline_move
                fa_hold 16
                dc.w frame_tree_trampoline_2
                fa_set_b cow_scene_state, $4
anim_tree_trampoline_final:     dc.w frame_tree_trampoline_3           ; DATA XREF: spawn_tree_trampoline+22   o
                fa_end

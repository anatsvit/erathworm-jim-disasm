anim_dog_hit:     dc.w frame_dog_hit_0           ; DATA XREF: whip_to_dog+E   o
                fa_call obj_enable_ground_stop
                fa_sound $40
                dc.w frame_dog_hit_0
                dc.w frame_dog_hit_1
                dc.w frame_dog_hit_1
                dc.w frame_dog_hit_1
                fa_goto anim_dog
anim_rotate_egg:dc.w frame_rotate_egg_0           ; DATA XREF: spawn_dog_eye+22   o
                                        ; ROM:object_dog_debris   o
                fa_spawn 0, object_dog_debris, 0, 0, anim_rotate_egg_slow_loop, 0
anim_rotate_egg_fast_loop: dc.w frame_rotate_egg_1           ; DATA XREF: ROM:001B35CE   o
                dc.w frame_rotate_egg_2
                dc.w frame_rotate_egg_3
                dc.w frame_rotate_egg_0
                fa_goto anim_rotate_egg_fast_loop
anim_rotate_egg_slow_loop: dc.w frame_rotate_egg_1           ; DATA XREF: ROM:001B35BC   o
                                        ; ROM:001B35E4   o
                dc.w frame_rotate_egg_1
                dc.w frame_rotate_egg_2
                dc.w frame_rotate_egg_2
                dc.w frame_rotate_egg_3
                dc.w frame_rotate_egg_3
                dc.w frame_rotate_egg_0
                dc.w frame_rotate_egg_0
                fa_goto anim_rotate_egg_slow_loop
anim_dog_bone:     dc.w frame_dog_bone_3           ; DATA XREF: spawn_dog_bone+22   o
                fa_spawn 0, object_dog_debris, 0, 0, anim_dog_bone_spin_slow_loop, 0
anim_dog_bone_spin_fast_loop:     dc.w frame_dog_bone_0           ; DATA XREF: anim_dog_bone_spin_fast_loop+A   o
                dc.w frame_dog_bone_1
                dc.w frame_dog_bone_2
                dc.w frame_dog_bone_3
                fa_goto anim_dog_bone_spin_fast_loop
anim_dog_bone_spin_slow_loop:     dc.w frame_dog_bone_0           ; DATA XREF: anim_dog_bone+A   o
                                        ; anim_dog_bone_spin_slow_loop+12   o
                dc.w frame_dog_bone_0
                dc.w frame_dog_bone_1
                dc.w frame_dog_bone_1
                dc.w frame_dog_bone_2
                dc.w frame_dog_bone_2
                dc.w frame_dog_bone_3
                dc.w frame_dog_bone_3
                fa_goto anim_dog_bone_spin_slow_loop
anim_dog:       dc.w frame_dog_0           ; DATA XREF: ROM:001B35AE   o
                                        ; dog_try_stop_run+20   o ...
anim_dog_idle_loop:     dc.w frame_dog_0           ; DATA XREF: anim_dog_idle_loop+5E   o
                                        ; anim_dog_wait_for_ground+16   o
                fa_set_obj_b $0, $2
                fa_loop 1
                fa_if_jim_near_x 100, anim_dog_check_near
                fa_call dog_try_start_run
anim_dog_check_near: dc.w frame_dog_0           ; DATA XREF: ROM:001B362C   o
                dc.w frame_dog_0
                dc.w frame_dog_1
                dc.w frame_dog_1
                dc.w frame_dog_2
                dc.w frame_dog_2
                fa_if_jim_near_x 64, anim_dog_choose_attack
                fa_goto anim_dog_idle_face_jim
anim_dog_choose_attack:                            ; DATA XREF: ROM:001B3644   o
                fa_rand_goto 154, anim_dog_attack
anim_dog_idle_face_jim:                            ; DATA XREF: ROM:001B364A   o
                fa_face_jim
                fa_next
                fa_if_jim_near_x 100, anim_dog_choose_bark
                fa_call dog_try_start_run
anim_dog_choose_bark:                            ; DATA XREF: ROM:001B365A   o
                fa_rand_goto 154, anim_dog_idle_restart
                dc.w frame_dog_3
                fa_sound $35
                dc.w frame_dog_3
                dc.w frame_dog_4
                dc.w frame_dog_4
anim_dog_idle_restart:                            ; DATA XREF: ROM:001B3666   o
                fa_face_jim
                fa_call dog_try_start_run
                fa_goto anim_dog_idle_loop
anim_dog_run: dc.w frame_dog_5           ; DATA XREF: dog_try_start_run:dog_try_start_run_address_of_anim_dog_run   o
                dc.w frame_dog_5
                dc.w frame_dog_5
                dc.w frame_dog_6
                dc.w frame_dog_7
anim_dog_run_loop:                            ; DATA XREF: ROM:001B36A2   o
                fa_face_jim
                dc.w frame_dog_8
                dc.w frame_dog_9
                dc.w frame_dog_10
                dc.w frame_dog_11
                dc.w frame_dog_12
                dc.w frame_dog_13
                fa_if_jim_near_x 16, anim_dog_stop_to_attack
                fa_goto anim_dog_run_loop
anim_dog_stop_to_attack:                            ; DATA XREF: ROM:001B369C   o
                fa_set_obj_l $A, 0
                fa_goto anim_dog_attack
anim_dog_attack: dc.w frame_dog_14           ; DATA XREF: ROM:001B3650   o
                                        ; ROM:001B36B0   o
                fa_call obj_disable_ground_stop
                fa_sound $1A
                dc.w frame_dog_14
                dc.w frame_dog_14
                dc.w frame_dog_15
                dc.w frame_dog_16
                dc.w frame_dog_16
                dc.w frame_dog_17
                dc.w frame_dog_17
                dc.w frame_dog_18
                dc.w frame_dog_18
                dc.w frame_dog_18
anim_dog_fall:     dc.w frame_dog_19           ; DATA XREF: anim_dog_release_jim+8   o
                dc.w frame_dog_19
                fa_call obj_enable_ground_stop
anim_dog_wait_for_ground:     dc.w frame_dog_20           ; DATA XREF: anim_dog_wait_for_ground+6   o
                fa_if_obj_bit_clr $7, 4, anim_dog_wait_for_ground
                dc.w frame_dog_21
                dc.w frame_dog_21
                fa_face_jim
                dc.w frame_dog_14
                dc.w frame_dog_14
                fa_goto anim_dog_idle_loop
anim_dog_bite_jim_on_chain:     dc.w frame_dog_bite_jim_on_chain_0           ; DATA XREF: collision_with_dog+22   o
                fa_sound $3E
                fa_call obj_disable_ground_stop
                dc.w frame_dog_bite_jim_on_chain_0
                dc.w frame_dog_bite_jim_on_chain_1
                dc.w frame_dog_bite_jim_on_chain_1
                dc.w frame_dog_bite_jim_on_chain_2
                dc.w frame_dog_bite_jim_on_chain_2
                fa_if_b FM_NE, jim_state, $42, anim_dog_release_jim
                dc.w frame_dog_bite_jim_on_chain_3
                dc.w frame_dog_bite_jim_on_chain_3
                dc.w frame_dog_bite_jim_on_chain_4
                dc.w frame_dog_bite_jim_on_chain_4
                dc.w frame_dog_bite_jim_on_chain_5
                dc.w frame_dog_bite_jim_on_chain_5
anim_dog_chain_bite_loop:
                fa_loop 4
                fa_if_b FM_NE, jim_state, $42, anim_dog_release_jim
                dc.w frame_dog_bite_jim_on_chain_1
                dc.w frame_dog_bite_jim_on_chain_1
                dc.w frame_dog_bite_jim_on_chain_2
                dc.w frame_dog_bite_jim_on_chain_2
                dc.w frame_dog_bite_jim_on_chain_3
                dc.w frame_dog_bite_jim_on_chain_3
                dc.w frame_dog_bite_jim_on_chain_4
                dc.w frame_dog_bite_jim_on_chain_4
                dc.w frame_dog_bite_jim_on_chain_5
                dc.w frame_dog_bite_jim_on_chain_5
                fa_next
anim_dog_release_jim:                            ; DATA XREF: anim_dog_bite_jim_on_chain+1A   o
                fa_set_b is_jim_blocked_by_enemy, $0
                                        ; anim_dog_chain_bite_loop+8   o
                fa_goto anim_dog_fall

fmove_popup_fall:
                                        ; DATA XREF: ROM:dword_1B6F09   t
                                        ; ROM:dword_1B6F18   t ...
                fm_step 0, 0
                fm_step 0, 0
                fm_loop 3
                fm_call obj_hide_sprite
                fm_hold 5
                fm_step 0, 0
                fm_call obj_show_sprite
                fm_hold 11
                fm_step 0, 0
                fm_next
fmove_popup_fall_1px:                   ; DATA XREF: ROM:001A36B8   o
                fm_step 0, 1
                fm_rand_goto $9A, fmove_popup_fall_1px
fmove_popup_fall_2px:                   ; DATA XREF: ROM:001A36C0   o
                fm_step 0, 2
                fm_rand_goto $9A, fmove_popup_fall_2px
fmove_popup_fall_3px:                   ; DATA XREF: ROM:001A36C8   o
                fm_step 0, 3
                fm_rand_goto $9A, fmove_popup_fall_3px
                fm_call obj_enable_gravity
                fm_loop 19
                fm_step 0, 4
                fm_next
                fm_delete
fmove_scatter:                          ; DATA XREF: ROM:001A3496   o
                                        ; ROM:001A34B8   o ...
                fm_step 0, 0
                fm_call obj_randomize_scatter_velocity
                fm_call obj_enable_gravity
                fm_hold 7
                fm_step 0, 0
                fm_set_obj_w $1E, $6000
                fm_set_obj_l $20, anim_prize_stars
                fm_end

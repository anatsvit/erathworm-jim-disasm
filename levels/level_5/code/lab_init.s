lvl5_lab_level_init:                             ; DATA XREF: ROM:0025BE6C   o
                jsr     background_anim_load_bg_anim_data_ptr_into_a0(pc)
                jsr     background_anim_load_bg_anim_data_ptr_into_a0(pc)
                move.w  #COLLISION_LAYER_SECONDARY,(collision_layer).l
                rts
; End of function lvl5_lab_level_init

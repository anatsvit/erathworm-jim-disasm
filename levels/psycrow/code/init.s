psy_level_init:                             ; DATA XREF: ROM:0025C2EC   o
                lea     (object_psyq_boss).l,a6
                lea     (obj_01).l,a5
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #$200,OBJ_X_OFFSET(a5)
                move.w  #$140,OBJ_Y_OFFSET(a5)
                movea.l (level_order_ptr).l,a6
                move.w  2(a6),d7
                lea     (psycrow_hp_by_next_level).l,a6
                move.b  (a6,d7.w),d0
                move.b  d0,OBJ_HEALTH_OFFSET(a5)
                move.w  #5,d7
                jsr     random_in_range(pc)
                move.b  d7,(psycrow_target_slot).l
                move.b  #PSYCROW_STATE_AIM_FIRST,(psycrow_state).l
                rts
; End of function psy_level_init

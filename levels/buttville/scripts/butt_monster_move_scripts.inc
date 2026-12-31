; Проверяем расстояние по X раз в два кадра. Выход при удалении Джима или после 60 проверок.
butt_monster_wait_near_jim:
                fm_step 0, 0
                fm_loop 59
                fm_step 0, 0
                fm_step 0, 0
                fm_if_jim_near_x 125, butt_monster_wait_next
                fm_goto butt_monster_resume_anim

butt_monster_wait_next:
                fm_next

butt_monster_resume_anim:
                fm_set_obj_l $20, anim_butt_monster_retract
                fm_end

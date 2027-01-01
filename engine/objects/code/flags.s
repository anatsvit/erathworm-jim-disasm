; Не найдено ссылок
obj_set_flag_bit4:
                bset    #OBJ_FLAG_BIT_INTERACTION,OBJ_FLAGS_OFFSET(a1)
                rts
; End of function obj_set_flag_bit4


obj_clear_flag_bit4:
                bclr    #OBJ_FLAG_BIT_INTERACTION,OBJ_FLAGS_OFFSET(a1)
                rts
; End of function obj_clear_flag_bit4

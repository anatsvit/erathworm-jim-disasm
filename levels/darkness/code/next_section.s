; Darkness: останавливает Джима, selectedLevelOption+1 и загрузка следующей секции (load_darkness_section)
darkness_next_section:                             ; CODE XREF: darkness_level_update+8   p
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                clr.b   (is_jim_jumping).l
                clr.b   (jump_hold_timer).l
                clr.b   (is_jim_fire).l
                clr.b   (jim_walking_direction).l
                st      (level_transition_active).l
                move.b  (selectedLevelOption).l,d7
                addq.b  #DARK_SECTION_STEP,d7
                move.b  d7,(selectedLevelOption).l
                jsr     load_darkness_section(pc)
                clr.b   (level_transition_active).l
                rts
; End of function darkness_next_section

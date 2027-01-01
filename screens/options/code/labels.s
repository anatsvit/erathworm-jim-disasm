draw_difficulty_label:                             ; CODE XREF: run_title_and_options_menu+420   p
                                        ; run_title_and_options_menu+500   p
                st      (frame_counter).l
                clr.w   (menu_selected_item).l
                move.b  (difficulty_level).l,d0
                addi.b  #FUNCHAR_DIFFICULTY_BASE,d0
                move.b  d0,(funchar_text_id).l
                jsr     (draw_funchar_text).l
                rts
; End of function draw_difficulty_label


draw_joypad_button_labels:                             ; CODE XREF: run_title_and_options_menu+3D0   p
                                        ; run_title_and_options_menu+538   p
                move.w  #FONT_ATTR_PAL2,(font_params).l
                move.w  #OPTIONS_LABEL_FIRST_X,d0
                move.w  #OPTIONS_LABEL_FIRST_Y,d1
                jsr     (write_text).l
                move.w  #FONT_ATTR_PAL2,(font_params).l
                move.w  #OPTIONS_LABEL_NEXT_X,d0
                move.w  #OPTIONS_LABEL_SECOND_Y,d1
                jsr     (write_text).l
                move.w  #FONT_ATTR_PAL2,(font_params).l
                move.w  #OPTIONS_LABEL_NEXT_X,d0
                move.w  #OPTIONS_LABEL_THIRD_Y,d1
                jsr     (write_text).l
                rts
; End of function draw_joypad_button_labels

object_psyq_boss:    dc.b OBJ_ID_PSYQ_BOSS   ; obj_id
                                        ; DATA XREF: psy_level_init   o
                dc.b PSYCROW_TEMPLATE_HP ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l psycrow_flight_script ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_psycrow_aim_neutral         ; anim_address
                dc.b $B                 ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_KEEP_OFFSCREEN_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_psycrow     ; update_proc

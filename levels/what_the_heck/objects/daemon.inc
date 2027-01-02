object_daemon:    dc.b OBJ_ID_DAEMON      ; obj_id
                                        ; DATA XREF: spawn_daemon   o
                                        ; whip_to_prize_faucet+96   o
                dc.b DAEMON_START_HP    ; health
                dc.b OBJ_FLAGS_RESTORE  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l daemon_hover        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_daemon         ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

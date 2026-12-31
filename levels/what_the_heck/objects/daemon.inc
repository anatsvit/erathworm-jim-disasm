object_daemon:    dc.b $44                ; obj_id
                                        ; DATA XREF: spawn_daemon   o
                                        ; whip_to_prize_faucet+96   o
                dc.b 3                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l daemon_hover        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_daemon         ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

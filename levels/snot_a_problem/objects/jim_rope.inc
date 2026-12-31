object_jim_bungee_rope:    dc.b $86                ; obj_id
                                        ; DATA XREF: snot_init_bungee_round+3E   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_rope          ; anim_address
                dc.b 8                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_jim_bungee_rope         ; update_proc

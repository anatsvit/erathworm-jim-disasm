object_sponge:    dc.b $43                ; obj_id
                                        ; DATA XREF: spawn_sponge   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l sponge_float        ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_sponge         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

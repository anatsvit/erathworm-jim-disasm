object_spacesuit:    dc.b $69                ; obj_id
                                        ; DATA XREF: spawn_spacesuit   o
                                        ; fan_spawn_jim_spacesuit+6   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l spacesuit_move_script ; move_script
                dc.w $6000              ; sprite_attr
                dc.l anim_spacesuit     ; anim_address
                dc.b 7                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

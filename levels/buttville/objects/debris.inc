object_buttville_debris:    dc.b $74                ; obj_id
                                        ; DATA XREF: anim_bee_generator_spawn_debris+2   o
                                        ; ROM:001B1776   o ...
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l debris_scatter_script        ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_buttville_debris    ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_explosion_debris:    dc.b $86                ; obj_id
                                        ; DATA XREF: queen_explosion_loop+12   o
                dc.b 0                  ; health
                dc.b $40                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_queen_explosion_debris    ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $80                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

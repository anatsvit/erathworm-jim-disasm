object_bee_home:    dc.b $32                ; obj_id
                                        ; DATA XREF: spawn_bee_home   o
                dc.b 5                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $2000              ; sprite_attr
                dc.l anim_bee_home      ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_bee:    dc.b $18                ; obj_id
                                        ; DATA XREF: ROM:001B1592   o
                                        ; ROM:001B15A4   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l bee_move_script      ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_bee_dir_01           ; anim_address
                dc.b 2                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b $82                ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l update_bee_direction_frame         ; update_proc

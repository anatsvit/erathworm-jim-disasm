object_queen_abscess:    dc.b $1E                ; obj_id
                                        ; DATA XREF: spawn_abscess_down+8   o
                                        ; spawn_abscess_left+8   o ...
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_bee_generator ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_boss:    dc.b $86                ; obj_id
                                        ; DATA XREF: spawn_queen_boss:spawn_queen_boss_object   o
                dc.b 0                  ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_queen_closed  ; anim_address
                dc.b $1C                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_tail:    dc.b $24                ; obj_id
                                        ; DATA XREF: spawn_queen_tail+8   o
                dc.b $32                ; health
                dc.b $20                ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_queen_tail    ; anim_address
                dc.b $1C                ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_buttville_egg:    dc.b $86                ; obj_id
                                        ; DATA XREF: ROM:001B14D4   o
                                        ; ROM:001B1764   o
                dc.b 0                  ; health
                dc.b 1                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_egg_move      ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 2                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_queen_abscess_effect:    dc.b $86                ; obj_id
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b 0                  ; flip_x
                dc.l off_0              ; move_script
                dc.w $4000              ; sprite_attr
                dc.l anim_queen_abscess ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b 0                  ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

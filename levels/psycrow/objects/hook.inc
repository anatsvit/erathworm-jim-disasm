object_psyq_hook:    dc.b OBJ_ID_PSYQ_HOOK   ; obj_id
                                        ; DATA XREF: ROM:001B473E   o
                                        ; ROM:001B476E   o ...
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l psycrow_hook_script ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_psycrow_hook_down         ; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b OBJ_BEHAVIOR_FIRST_PASS_MASK ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

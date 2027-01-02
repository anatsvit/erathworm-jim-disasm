object_prize_stars:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ROM:001A2DB8   o
                                        ; ROM:001A2DD2   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l prize_stars_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_prize_stars         ; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

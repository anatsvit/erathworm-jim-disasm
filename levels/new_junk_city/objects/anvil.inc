object_bucket_boss_anvil:    dc.b OBJ_ID_BUCKET_BOSS_ANVIL ; obj_id
                                        ; DATA XREF: ROM:001A2B7A   o
                dc.b 0                  ; health
                dc.b OBJ_GROUND_STOP_MASK ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l anvil_flight_script        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_anvil         ; anim_address
                dc.b 3                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

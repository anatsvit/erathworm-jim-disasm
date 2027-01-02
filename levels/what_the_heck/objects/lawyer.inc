object_lawyer:    dc.b OBJ_ID_LAWYER      ; obj_id
                                        ; DATA XREF: spawn_lawyer   o
                dc.b LAWYER_START_HP    ; health
                dc.b OBJ_FLAGS_RESTORE_GROUND_STOP ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l off_0              ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_lawyer        ; anim_address
                dc.b 9                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l set_lawyer_palette_index         ; update_proc
object_lawyer_papers:    dc.b OBJ_ID_LAWYER_PAPERS ; obj_id
                                        ; DATA XREF: ROM:001B0A46   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l lawyer_papers_move        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_lawyer_papers ; anim_address
                dc.b 5                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_lawyer_paper_debris:    dc.b OBJ_ID_GENERIC     ; obj_id
                                        ; DATA XREF: ROM:001B571C   o
                                        ; ROM:001B5738   o ...
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l lawyer_papers_fall        ; move_script
                dc.w SAT_PALETTE_3      ; sprite_attr
                dc.l anim_lawyer_papers_2; anim_address
                dc.b 0                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc
object_lawyer_suitcase:    dc.b OBJ_ID_LAWYER_SUITCASE ; obj_id
                                        ; DATA XREF: ROM:001B09E2   o
                                        ; fire_to_whipped_lawyer+4C   o
                dc.b 0                  ; health
                dc.b 0                  ; obj_flags
                dc.b 0                  ; draw_flags
                dc.b 0                  ; skipped_1
                dc.b OBJ_FLIP_OFF       ; flip_x
                dc.l lawyer_suitcase_arc        ; move_script
                dc.w SAT_PALETTE_2      ; sprite_attr
                dc.l anim_lawyer_suitcase; anim_address
                dc.b 1                  ; vram_blocks
                dc.b OBJ_FLIP_OFF       ; flip_y
                dc.b 0                  ; behavior_flags
                dc.b 0                  ; skipped_2
                dc.l off_0              ; update_proc

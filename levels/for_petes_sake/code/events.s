pete_level_events:                             ; DATA XREF: ROM:0025BDB0   o
                move.b  (frame_counter).l,d7
                andi.b  #7,d7
                bne.w   locret_24F642
                move.w  (rock_shower_intensity).l,d7
                tst.b   (rock_shower_active).l
                bne.s   pete_level_events_add_1_d7
                subq.w  #4,d7
                bpl.s   pete_level_events_write_rock_shower_intensity
                clr.w   (rock_shower_intensity).l
                bra.s   locret_24F642
; ---------------------------------------------------------------------------
pete_level_events_add_1_d7:             ; CODE XREF: pete_level_events+1A   j
                addq.w  #1,d7
pete_level_events_write_rock_shower_intensity:  ; CODE XREF: pete_level_events+1E   j
                move.w  d7,(rock_shower_intensity).l
                jsr     random_in_range(pc)
                add.w   (rock_shower_intensity).l,d7
                lea     (object_small_skyrock).l,a6
                cmpi.w  #$1E,d7
                bcs.s   locret_24F642
                jsr     find_free_obj_slot_ad66(pc)
                bne.w   locret_24F642
                lea     (object_small_skyrock).l,a6
                cmpi.w  #$3C,d7 ; '<'
                bcs.s   pete_level_events_call_load_sprite_struct
                lea     (object_pete_medium_rock).l,a6
                cmpi.w  #$5A,d7 ; 'Z'
                bcs.s   pete_level_events_call_load_sprite_struct
                lea     (object_big_skyrock).l,a6
                cmpi.w  #$B4,d7
                bcs.s   pete_level_events_call_load_sprite_struct
                clr.b   (rock_shower_active).l
pete_level_events_call_load_sprite_struct:  ; CODE XREF: pete_level_events+58   j
                                        ; pete_level_events+64   j ...
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  (camera_y).l,d7
                addi.w  #$100,d7
                move.w  d7,OBJ_Y_OFFSET(a5)
                jsr     random_function(pc)
                andi.w  #$FF,d7
                add.w   (camera_x).l,d7
                addi.w  #$80,d7
                move.w  d7,OBJ_X_OFFSET(a5)
locret_24F642:                          ; CODE XREF: pete_level_events+A   j
                                        ; pete_level_events+26   j ...
                rts
; End of function pete_level_events

; Процедура отвечает за загрузку спрайтов
load_sprites:                           ; CODE XREF: update_objects_anim+7C   p
                movea.l #0,a5
                move.l  OBJ_VRAM_ADDR_OFFSET(a1),d5
                move.w  (a0),d2
                adda.l  #FRAME_HEADER_BYTES,a0
load_sprites_add_1_fffbe3:              ; CODE XREF: load_sprites+50   j
                addq.b  #1,($FFFBE3).l
                movea.w (a0),a5
                move.w  (a5),(a3)+
                move.w  2(a5),(a3)+
                move.w  4(a0),(a3)+
                move.w  6(a0),(a3)+
                move.w  8(a0),(a3)+
                move.w  d5,d7
                andi.w  #$3FFF,d7
                addi.w  #$4000,d7
                move.w  d7,(a3)+
                move.w  d5,d7
                rol.w   #2,d7
                andi.w  #3,d7
                addi.b  #-$80,d7
                move.w  d7,(a3)+
                add.w   4(a5),d5
                adda.l  #FRAME_PART_BYTES,a0
                dbf     d2,load_sprites_add_1_fffbe3
                rts
; End of function load_sprites

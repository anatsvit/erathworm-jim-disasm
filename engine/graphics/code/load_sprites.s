; Процедура отвечает за загрузку спрайтов
load_sprites:                           ; CODE XREF: update_objects_anim+7C   p
                movea.l #NULL_PTR,a5
                move.l  OBJ_VRAM_ADDR_OFFSET(a1),d5
                move.w  (a0),d2
                adda.l  #FRAME_HEADER_BYTES,a0
load_sprites_add_1_fffbe3:              ; CODE XREF: load_sprites+50   j
                addq.b  #SPRITE_PART_COUNT_STEP,(SPRITE_PART_COUNT_ADDR).l
                movea.w (a0),a5
                move.w  (a5),(a3)+
                move.w  SPR_DESC_DMA_WORD2_OFFSET(a5),(a3)+
                move.w  FRAME_PART_DMA_WORD1(a0),(a3)+
                move.w  FRAME_PART_DMA_WORD2(a0),(a3)+
                move.w  FRAME_PART_DMA_WORD3(a0),(a3)+
                move.w  d5,d7
                andi.w  #VDP_ADDR_LOW_MASK,d7
                addi.w  #VDP_VRAM_WRITE_WORD,d7
                move.w  d7,(a3)+
                move.w  d5,d7
                rol.w   #VDP_ADDR_HIGH_BITS,d7
                andi.w  #VDP_ADDR_HIGH_MASK,d7
                addi.b  #VDP_DMA_BYTE_ADD,d7
                move.w  d7,(a3)+
                add.w   SPR_DESC_VRAM_STEP_OFFSET(a5),d5
                adda.l  #FRAME_PART_BYTES,a0
                dbf     d2,load_sprites_add_1_fffbe3
                rts
; End of function load_sprites

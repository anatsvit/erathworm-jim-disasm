spawn_counterpoise:                             ; DATA XREF: ROM:00005508   o
                move.w  #48,d4
                bra.s   spawn_counterpoise_pair
; ---------------------------------------------------------------------------
spawn_counterpoise_left:                             ; DATA XREF: ROM:00005548   o
                move.w  #-48,d4
spawn_counterpoise_pair:                             ; CODE XREF: spawn_counterpoise+4   j
                move.w  (spawn_offset_x).l,d1
                add.w   (spawn_block_x).l,d1
                add.w   d4,d1
                move.w  #$80,d5
                bsr.w   find_platform_by_id_and_x
                tst.w   d0
                bne.s   spawn_counterpoise_return
                jsr     find_free_obj_slot_ad1e(pc)
                bne.s   spawn_counterpoise_return
                lea     (object_pete_counterpoise_marker).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                movea.l a5,a1
                lea     (object_counterpoise).l,a6
                jsr     spawn_object(pc)
                add.w   d4,2(a5)
                move.w  2(a5),2(a1)
                move.w  4(a5),4(a1)
                move.l  a5,$48(a1)
spawn_counterpoise_return:                          ; CODE XREF: spawn_counterpoise+22   j
                                        ; spawn_counterpoise+28   j
                rts
; End of function spawn_counterpoise

spawn_spring_platform:                             ; DATA XREF: ROM:00005504   o
                move.w  #PETE_PLATFORM_OFFSET_RIGHT,d4
                bra.s   spawn_spring_platform_load_spawn_offset_x_into_d1
; ---------------------------------------------------------------------------
spawn_spring_platform_left:                             ; DATA XREF: ROM:00005544   o
                move.w  #PETE_PLATFORM_OFFSET_LEFT,d4
spawn_spring_platform_load_spawn_offset_x_into_d1:  ; CODE XREF: spawn_spring_platform+4   j
                move.w  (spawn_offset_x).l,d1
                add.w   (spawn_block_x).l,d1
                add.w   d4,d1
                move.w  #OBJ_ID_PETE_SPRING_MARKER,d5
                bsr.w   find_platform_by_id_and_x
                tst.w   d0
                bne.s   locret_250E00
                jsr     find_free_obj_slot_ad1e(pc)
                bne.s   locret_250E00
                lea     (object_pete_spring_platform_marker).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                movea.l a5,a1
                lea     (object_spring_platform).l,a6
                jsr     spawn_object(pc)
                add.w   d4,OBJ_X_OFFSET(a5)
                move.w  OBJ_X_OFFSET(a5),OBJ_X_OFFSET(a1)
                move.w  OBJ_Y_OFFSET(a5),OBJ_Y_OFFSET(a1)
                move.l  a5,PETE_PLATFORM_PTR_OFFSET(a1)
locret_250E00:                          ; CODE XREF: spawn_spring_platform+22   j
                                        ; spawn_spring_platform+28   j
                rts
; End of function spawn_spring_platform


find_platform_by_id_and_x:                             ; CODE XREF: spawn_counterpoise+1C   p
                                        ; spawn_spring_platform+1C   p ...
                lea     (obj_pool_ad1e).l,a5
                move.w  #PETE_PLATFORM_SCAN_DBF,d0
find_platform_by_id_and_x_compare_d5_with_a5_mem:  ; CODE XREF: find_platform_by_id_and_x+1E   j
                cmp.b   (a5),d5
                bne.s   find_platform_by_id_and_x_add_hex56_a5
                cmp.w   OBJ_X_OFFSET(a5),d1
                bne.s   find_platform_by_id_and_x_add_hex56_a5
                move.w  #PETE_PLATFORM_FOUND,d0
                rts
; ---------------------------------------------------------------------------
find_platform_by_id_and_x_add_hex56_a5:  ; CODE XREF: find_platform_by_id_and_x+C   j
                                        ; find_platform_by_id_and_x+12   j
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d0,find_platform_by_id_and_x_compare_d5_with_a5_mem
                clr.w   d0
                rts
; End of function find_platform_by_id_and_x


spawn_spring_platform_2:                             ; DATA XREF: ROM:00005510   o
                move.w  #PETE_PLATFORM_OFFSET_RIGHT,d4
                bra.s   spawn_spring_platform_2_load_spawn_offset_x_into_d1
; ---------------------------------------------------------------------------
spawn_spring_platform_2_left:                             ; DATA XREF: ROM:00005550   o
                move.w  #PETE_PLATFORM_OFFSET_LEFT,d4
spawn_spring_platform_2_load_spawn_offset_x_into_d1:  ; CODE XREF: spawn_spring_platform_2+4   j
                move.w  (spawn_offset_x).l,d1
                add.w   (spawn_block_x).l,d1
                add.w   d4,d1
                move.w  #OBJ_ID_PETE_SPRING_MARKER,d5
                bsr.s   find_platform_by_id_and_x
                tst.w   d0
                bne.s   locret_250E7E
                jsr     find_free_obj_slot_ad1e(pc)
                bne.s   locret_250E7E
                lea     (object_pete_spring_platform_marker).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                movea.l a5,a1
                lea     (object_spring_platform).l,a6
                jsr     spawn_object(pc)
                add.w   d4,OBJ_X_OFFSET(a5)
                move.b  #OBJ_ID_PETE_SPRING_ALT,(a5) ; 'X'
                move.w  OBJ_X_OFFSET(a5),OBJ_X_OFFSET(a1)
                move.w  OBJ_Y_OFFSET(a5),OBJ_Y_OFFSET(a1)
                move.l  a5,PETE_PLATFORM_PTR_OFFSET(a1)
locret_250E7E:                          ; CODE XREF: spawn_spring_platform_2+20   j
                                        ; spawn_spring_platform_2+26   j
                rts
; End of function spawn_spring_platform_2

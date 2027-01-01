spawn_bee:                             ; DATA XREF: ROM:001A3F0C   o
                                        ; ROM:001A3F12   o ...
                clr.b   d7
                lea     (obj_01).l,a5
                move.w  #OBJ_DISPATCH_DBF,d6
spawn_bee_compare_a5_mem_with_hex18:    ; CODE XREF: spawn_bee+18   j
                cmpi.b  #OBJ_ID_BEE,(a5)
                bne.s   spawn_bee_add_hex56_a5
                addq.b  #OBJ_MATCH_COUNT_STEP,d7
spawn_bee_add_hex56_a5:                 ; CODE XREF: spawn_bee+10   j
                adda.w  #OBJ_SLOT_SIZE,a5 ; 'V'
                dbf     d6,spawn_bee_compare_a5_mem_with_hex18
                cmpi.b  #BEE_SPAWN_LIMIT,d7
                bcc.s   locret_256B3E
                jsr     (find_free_obj_slot_ad06).l
                bne.s   locret_256B3E
                lea     (object_bee).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
locret_256B3E:                          ; CODE XREF: spawn_bee+20   j
                                        ; spawn_bee+28   j
                rts
; End of function spawn_bee

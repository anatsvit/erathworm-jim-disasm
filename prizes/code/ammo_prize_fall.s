ammo_prize_fall:                             ; CODE XREF: update_bucket_boss   p
                movem.w d0-d1,-(sp)
                cmpi.w  #$A,(ammo_adding_buffer).l
                bcc.s   ammo_prize_fall_restore_registers
                cmpi.l  #'0100',(bullets_count).l
                bcc.s   ammo_prize_fall_restore_registers
                move.b  #$53,d0 ; 'S'
                jsr     (find_obj_slot_by_id).l
                beq.s   ammo_prize_fall_restore_registers
                jsr     (find_free_obj_slot_ad06).l
                bne.s   ammo_prize_fall_restore_registers
                lea     (object_gun).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.l  #prize_landing_script,$A(a5)
                move.b  #1,6(a5)
                move.w  2(a1),d7
                addi.w  #$28,d7 ; '('
                cmpi.b  #0,9(a1)
                beq.s   ammo_prize_fall_write_2_a5_mem
                subi.w  #$50,d7 ; 'P'
ammo_prize_fall_write_2_a5_mem:         ; CODE XREF: ammo_prize_fall+56   j
                move.w  d7,2(a5)
                move.w  (camera_y).l,d7
                addi.w  #$100,d7
                move.w  d7,4(a5)
ammo_prize_fall_restore_registers:      ; CODE XREF: ammo_prize_fall+C   j
                                        ; ammo_prize_fall+18   j ...
                movem.w (sp)+,d0-d1
                rts
; End of function ammo_prize_fall

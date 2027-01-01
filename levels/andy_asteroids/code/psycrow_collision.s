psycrow_hit_object:                             ; CODE XREF: andy_check_tunnel_collisions+11C   p
                cmpi.b  #OBJ_ID_ANDY_ASTEROID,(a1)
                beq.s   psycrow_hit_object_test_hex52_a1_mem
                cmpi.b  #OBJ_ID_ANDY_SPEED_BUBBLE,(a1)
                beq.s   psycrow_hit_object_set_psycrow_speed_to_hex2c
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                rts
; ---------------------------------------------------------------------------
psycrow_hit_object_test_hex52_a1_mem:   ; CODE XREF: psycrow_hit_object+4   j
                tst.w   OBJ_TUNNEL_DIST_OFFSET(a1)
                bmi.s   locret_258AC2
                cmpi.w  #ANDY_ASTEROID_HIT_MIN_DIST,OBJ_TUNNEL_DIST_OFFSET(a1)
                bcs.s   locret_258AC2
                move.w  (psycrow_cruise_speed).l,d7
                cmp.w   (psycrow_speed).l,d7
                bne.w   locret_258AC2
                clr.w   (psycrow_speed).l
                movea.l a1,a2
                lea     (obj_01).l,a1
                jsr     (nullsub_4).l
                jsr     (nullsub_4).l
                jsr     (nullsub_4).l
                jsr     (nullsub_4).l
                movea.l a2,a1
locret_258AC2:                          ; CODE XREF: psycrow_hit_object+1A   j
                                        ; psycrow_hit_object+22   j ...
                rts
; ---------------------------------------------------------------------------
psycrow_hit_object_set_psycrow_speed_to_hex2c:  ; CODE XREF: psycrow_hit_object+A   j
                move.w  #ANDY_PSYCROW_HIT_SPEED,(psycrow_speed).l ; ','
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                rts
; End of function psycrow_hit_object

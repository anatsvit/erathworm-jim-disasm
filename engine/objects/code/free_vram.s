free_obj_vram_a1:                             ; CODE XREF: handle_jim_death_and_respawn+DA   p
                                        ; jim_fire+152   p ...
                move.l  a6,-(sp)
                move.w  d0,-(sp)
                movea.l $2A(a1),a6
                cmpa.l  #0,a6
                beq.s   free_obj_vram_a1_pop_d0
                clr.l   $2A(a1)
                clr.l   $2E(a1)
                clr.w   d0
                move.b  $29(a1),d0
                clr.b   $29(a1)
free_obj_vram_a1_loop_clear_a6_mem:     ; CODE XREF: free_obj_vram_a1+24   j
                clr.b   (a6)+
                dbf     d0,free_obj_vram_a1_loop_clear_a6_mem
free_obj_vram_a1_pop_d0:                ; CODE XREF: free_obj_vram_a1+E   j
                move.w  (sp)+,d0
                movea.l (sp)+,a6
                rts
; End of function free_obj_vram_a1


free_obj_vram_a0:
                move.l  a6,-(sp)
                move.w  d0,-(sp)
                movea.l $2A(a0),a6
                cmpa.l  #0,a6
                beq.s   free_obj_vram_a0_pop_d0
                clr.l   $2A(a0)
                clr.l   $2E(a0)
                clr.w   d0
                move.b  $29(a0),d0
                clr.b   $29(a0)
free_obj_vram_a0_loop_clear_a6_mem:     ; CODE XREF: free_obj_vram_a0+24   j
                clr.b   (a6)+
                dbf     d0,free_obj_vram_a0_loop_clear_a6_mem
free_obj_vram_a0_pop_d0:                ; CODE XREF: free_obj_vram_a0+E   j
                move.w  (sp)+,d0
                movea.l (sp)+,a6
                rts
; End of function free_obj_vram_a0


free_obj_vram_a2:                             ; CODE XREF: fire_to_frog_plasma_only+10   p
                                        ; fire_to_frog+10   p ...
                move.l  a6,-(sp)
                move.w  d0,-(sp)
                movea.l $2A(a2),a6
                cmpa.l  #0,a6
                beq.s   free_obj_vram_a2_pop_d0
                clr.l   $2A(a2)
                clr.l   $2E(a2)
                clr.w   d0
                move.b  $29(a2),d0
                clr.b   $29(a2)
free_obj_vram_a2_loop_clear_a6_mem:     ; CODE XREF: free_obj_vram_a2+24   j
                clr.b   (a6)+
                dbf     d0,free_obj_vram_a2_loop_clear_a6_mem
free_obj_vram_a2_pop_d0:                ; CODE XREF: free_obj_vram_a2+E   j
                move.w  (sp)+,d0
                movea.l (sp)+,a6
                rts
; End of function free_obj_vram_a2

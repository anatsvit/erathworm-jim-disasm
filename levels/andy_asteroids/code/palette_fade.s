; шаг плавной смены палитры: каждая компонента B/G/R цвета (a1) на одну ступень к цвету (a0), d0+1 цветов.
; Установка записи в CRAM в начале - остаток, в VDP_DATA ничего не пишется
andy_tunnel_pal_fade_step:                             ; CODE XREF: andy_level_update+1C6   p
                move.l  #VDP_CRAM_WRITE_BYTE_02,(VDP_CTRL).l
andy_tunnel_pal_fade_step_load_a0_mem_into_d2:  ; CODE XREF: andy_tunnel_pal_fade_step+60   j
                move.w  (a0),d2
                move.w  (a1),d3
                andi.w  #CRAM_RED_MASK,d2
                andi.w  #CRAM_RED_MASK,d3
                cmp.w   d2,d3
                beq.s   andy_tunnel_pal_fade_step_load_a0_mem_into_d2_2
                bcs.s   andy_tunnel_pal_fade_step_add_2_a1_mem
                subi.w  #CRAM_RED_STEP,(a1)
                bra.s   andy_tunnel_pal_fade_step_load_a0_mem_into_d2_2
; ---------------------------------------------------------------------------
andy_tunnel_pal_fade_step_add_2_a1_mem:  ; CODE XREF: andy_tunnel_pal_fade_step+1A   j
                addi.w  #CRAM_RED_STEP,(a1)
andy_tunnel_pal_fade_step_load_a0_mem_into_d2_2:  ; CODE XREF: andy_tunnel_pal_fade_step+18   j
                                        ; andy_tunnel_pal_fade_step+20   j
                move.w  (a0),d2
                move.w  (a1),d3
                andi.w  #CRAM_GREEN_MASK,d2
                andi.w  #CRAM_GREEN_MASK,d3
                cmp.w   d2,d3
                beq.s   andy_tunnel_pal_fade_step_load_a0_mem_into_d2_3
                bcs.s   andy_tunnel_pal_fade_step_add_hex20_a1_mem
                subi.w  #CRAM_GREEN_STEP,(a1) ; ' '
                bra.s   andy_tunnel_pal_fade_step_load_a0_mem_into_d2_3
; ---------------------------------------------------------------------------
andy_tunnel_pal_fade_step_add_hex20_a1_mem:  ; CODE XREF: andy_tunnel_pal_fade_step+36   j
                addi.w  #CRAM_GREEN_STEP,(a1) ; ' '
andy_tunnel_pal_fade_step_load_a0_mem_into_d2_3:  ; CODE XREF: andy_tunnel_pal_fade_step+34   j
                                        ; andy_tunnel_pal_fade_step+3C   j
                move.w  (a0)+,d2
                move.w  (a1),d3
                andi.w  #CRAM_BLUE_MASK,d2
                andi.w  #CRAM_BLUE_MASK,d3
                cmp.w   d2,d3
                beq.s   andy_tunnel_pal_fade_step_add_2_a1
                bcs.s   andy_tunnel_pal_fade_step_add_hex200_a1_mem
                subi.w  #CRAM_BLUE_STEP,(a1)
                bra.s   andy_tunnel_pal_fade_step_add_2_a1
; ---------------------------------------------------------------------------
andy_tunnel_pal_fade_step_add_hex200_a1_mem:  ; CODE XREF: andy_tunnel_pal_fade_step+52   j
                addi.w  #CRAM_BLUE_STEP,(a1)
andy_tunnel_pal_fade_step_add_2_a1:     ; CODE XREF: andy_tunnel_pal_fade_step+50   j
                                        ; andy_tunnel_pal_fade_step+58   j
                addq.w  #PALETTE_COLOR_BYTES,a1
                dbf     d0,andy_tunnel_pal_fade_step_load_a0_mem_into_d2
                rts
; End of function andy_tunnel_pal_fade_step

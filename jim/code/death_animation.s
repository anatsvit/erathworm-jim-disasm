run_jim_death_anim:                             ; CODE XREF: handle_jim_death_and_respawn+B4   p
                movem.l d0-d7/a0-a6,-(sp)
                bsr.w   clear_plane_a
jim_death_anim_wait_loop:                             ; CODE XREF: jim_death_anim_wait_loop+A   j
                bsr.w   run_one_frame
                tst.b   (jim_death_anim_done).l
                beq.s   jim_death_anim_wait_loop
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function run_jim_death_anim

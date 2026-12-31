activity_falling:                             ; DATA XREF: ROM:00005650   o
                tst.b   (dark_monster_triggered).l
                bne.s   locret_24E1B6
                st      (is_jim_blocked_by_enemy).l
                move.l  #anim_jim_eyes_appear,(obj_01_anim_ptr).l
                clr.b   (obj_01_anim_delay).l
                st      (dark_monster_triggered).l
locret_24E1B6:                          ; CODE XREF: activity_tire_4+7C   j
                rts

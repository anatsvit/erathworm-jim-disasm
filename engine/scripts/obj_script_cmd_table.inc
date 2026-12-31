obj_script_cmd_table:       dc.l scmd_00_goto         ; DATA XREF: update_objects_anim+32   o
                                        ; update_objects_motion+20   o
                                        ; $EA/$80 - goto addr.l
                dc.l scmd_01_toggle_flip     ; $EB/$81 - 0: инвертировать отражение X ($9), иначе Y ($35)
                dc.l scmd_02_end             ; $EC/$82 - конец скрипта: !0 - clr $20 (анимация), 0 - clr $A (движение)
                dc.l scmd_03_set_var         ; $ED/$83 - записать b/w/l в RAM или поле объекта (бит 4)
                dc.l scmd_04_loop_or_hold    ; $EE/$84 - бит 7: пауза n кадров, иначе начало цикла на n+1 раз
                dc.l scmd_05_next            ; $EF/$85 - конец тела цикла
                dc.l scmd_06_rand_goto       ; $F0/$86 - goto с вероятностью p/256
                dc.l scmd_07_add_pos         ; $F1/$87 - 0: x += w, иначе y += w (с учётом отражения)
                dc.l scmd_08_if_bit          ; $F2/$88 - goto, если бит n в RAM/поле объекта = 0 (бит 6: = 1)
                dc.l scmd_09_sound           ; $F3/$89 - запустить звук/песню n (бит 7: остановить)
                dc.l scmd_0A_if_cmp          ; $F4/$8A - if [addr] <cond> val goto (см. fm_if_*)
                dc.l scmd_0B_spawn_obj       ; $F5/$8B - создать объект со смещением dx,dy, скриптами анимации и движения
                dc.l scmd_0C_delete          ; $F6/$8C - удалить объект
                dc.l scmd_0D_face_jim        ; $F7/$8D - повернуться к Джиму по X
                dc.l scmd_0E_jim_default_anim ; $F8/$8E - a2 = анимация Джима по умолчанию для его состояния
                dc.l scmd_0F_chase_jim       ; $F9/$8F - разгон скорости $18/$1A в сторону Джима
                dc.l scmd_10_add_var         ; $FA/$90 - прибавить/вычесть (бит 7) b/w/l в RAM или поле объекта (бит 6)
                dc.l scmd_11_call            ; $FB/$91 - вызвать процедуру addr.l
                dc.l scmd_12_gosub_return    ; $FC/$92 - gosub addr.l / бит 7: return (адрес возврата $38 или $4C)
                dc.l scmd_13_if_jim_near_x   ; $FD/$93 - goto, если |jim_x - x| <= n ($FF = $140)
                dc.l scmd_14_if_jim_near_y   ; $FE/$94 - goto, если |jim_y - y| <= n

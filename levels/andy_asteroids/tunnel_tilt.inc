; Andy Asteroids, тоннель: наклон картинки трубы сдвигом строк/колонок (имитация поворота) по jim_tunnel_angle.
; 39 пар (vscr, hscr), idx = (jim_tunnel_angle-$1C00)/$1E5. idx 18-19 ($4000) = p00, ровно; к idx 0 растёт p, к idx 38 растёт m.
andy_tunnel_tilt_tbl:      dc.l andy_tilt_vscr_p16          ; field_0
                                        ; DATA XREF: andy_asteroids_tunnel_bg+7E   o
                dc.l andy_tilt_hscr_p16          ; field_4
                dc.l andy_tilt_vscr_p15          ; field_0
                dc.l andy_tilt_hscr_p15          ; field_4
                dc.l andy_tilt_vscr_p14          ; field_0
                dc.l andy_tilt_hscr_p14          ; field_4
                dc.l andy_tilt_vscr_p13          ; field_0
                dc.l andy_tilt_hscr_p13          ; field_4
                dc.l andy_tilt_vscr_p12          ; field_0
                dc.l andy_tilt_hscr_p12          ; field_4
                dc.l andy_tilt_vscr_p11          ; field_0
                dc.l andy_tilt_hscr_p11          ; field_4
                dc.l andy_tilt_vscr_p10          ; field_0
                dc.l andy_tilt_hscr_p10          ; field_4
                dc.l andy_tilt_vscr_p09          ; field_0
                dc.l andy_tilt_hscr_p09          ; field_4
                dc.l andy_tilt_vscr_p08          ; field_0
                dc.l andy_tilt_hscr_p08          ; field_4
                dc.l andy_tilt_vscr_p07          ; field_0
                dc.l andy_tilt_hscr_p07          ; field_4
                dc.l andy_tilt_vscr_p06          ; field_0
                dc.l andy_tilt_hscr_p06          ; field_4
                dc.l andy_tilt_vscr_p05          ; field_0
                dc.l andy_tilt_hscr_p05          ; field_4
                dc.l andy_tilt_vscr_p04          ; field_0
                dc.l andy_tilt_hscr_p04          ; field_4
                dc.l andy_tilt_vscr_p03          ; field_0
                dc.l andy_tilt_hscr_p03          ; field_4
                dc.l andy_tilt_vscr_p02          ; field_0
                dc.l andy_tilt_hscr_p02          ; field_4
                dc.l andy_tilt_vscr_p02          ; field_0
                dc.l andy_tilt_hscr_p02          ; field_4
                dc.l andy_tilt_vscr_p01          ; field_0
                dc.l andy_tilt_hscr_p01          ; field_4
                dc.l andy_tilt_vscr_p01          ; field_0
                dc.l andy_tilt_hscr_p01          ; field_4
                dc.l andy_tilt_vscr_p00          ; field_0
                dc.l andy_tilt_hscr_p00          ; field_4
                dc.l andy_tilt_vscr_p00          ; field_0
                dc.l andy_tilt_hscr_p00          ; field_4
                dc.l andy_tilt_vscr_m01          ; field_0
                dc.l andy_tilt_hscr_m01          ; field_4
                dc.l andy_tilt_vscr_m01          ; field_0
                dc.l andy_tilt_hscr_m01          ; field_4
                dc.l andy_tilt_vscr_m02          ; field_0
                dc.l andy_tilt_hscr_m02          ; field_4
                dc.l andy_tilt_vscr_m02          ; field_0
                dc.l andy_tilt_hscr_m02          ; field_4
                dc.l andy_tilt_vscr_m03          ; field_0
                dc.l andy_tilt_hscr_m03          ; field_4
                dc.l andy_tilt_vscr_m03          ; field_0
                dc.l andy_tilt_hscr_m03          ; field_4
                dc.l andy_tilt_vscr_m04          ; field_0
                dc.l andy_tilt_hscr_m04          ; field_4
                dc.l andy_tilt_vscr_m05          ; field_0
                dc.l andy_tilt_hscr_m05          ; field_4
                dc.l andy_tilt_vscr_m06          ; field_0
                dc.l andy_tilt_hscr_m06          ; field_4
                dc.l andy_tilt_vscr_m07          ; field_0
                dc.l andy_tilt_hscr_m07          ; field_4
                dc.l andy_tilt_vscr_m08          ; field_0
                dc.l andy_tilt_hscr_m08          ; field_4
                dc.l andy_tilt_vscr_m09          ; field_0
                dc.l andy_tilt_hscr_m09          ; field_4
                dc.l andy_tilt_vscr_m10          ; field_0
                dc.l andy_tilt_hscr_m10          ; field_4
                dc.l andy_tilt_vscr_m11          ; field_0
                dc.l andy_tilt_hscr_m11          ; field_4
                dc.l andy_tilt_vscr_m12          ; field_0
                dc.l andy_tilt_hscr_m12          ; field_4
                dc.l andy_tilt_vscr_m13          ; field_0
                dc.l andy_tilt_hscr_m13          ; field_4
                dc.l andy_tilt_vscr_m14          ; field_0
                dc.l andy_tilt_hscr_m14          ; field_4
                dc.l andy_tilt_vscr_m15          ; field_0
                dc.l andy_tilt_hscr_m15          ; field_4
                dc.l andy_tilt_vscr_m16          ; field_0
                dc.l andy_tilt_hscr_m16          ; field_4
; vscr: +0.l шаг (A:B, прибавляется дважды), +4.l старт vscroll (hi = plane A, lo = plane B, из lo вычитается andy_tunnel_vscroll), +8.l маска 20 колонок
andy_tilt_vscr_p00:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C88   o
                                        ; ROM:00005C90   o
                dc.l $1B0000            ; field_4
                dc.l andy_tilt_mask_00          ; field_8
andy_tilt_vscr_p01:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C78   o
                                        ; ROM:00005C80   o
                dc.l $1B0000            ; field_4
                dc.l andy_tilt_vmask_01          ; field_8
andy_tilt_vscr_p02:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C68   o
                                        ; ROM:00005C70   o
                dc.l $1B0000            ; field_4
                dc.l andy_tilt_vmask_02          ; field_8
andy_tilt_vscr_p03:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C60   o
                dc.l $19FFFF            ; field_4
                dc.l andy_tilt_vmask_03          ; field_8
andy_tilt_vscr_p04:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C58   o
                dc.l $19FFFF            ; field_4
                dc.l andy_tilt_vmask_04          ; field_8
andy_tilt_vscr_p05:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C50   o
                dc.l $18FFFE            ; field_4
                dc.l andy_tilt_vmask_05          ; field_8
andy_tilt_vscr_p06:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C48   o
                dc.l $18FFFE            ; field_4
                dc.l andy_tilt_vmask_06          ; field_8
andy_tilt_vscr_p07:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C40   o
                dc.l $17FFFD            ; field_4
                dc.l andy_tilt_vmask_07          ; field_8
andy_tilt_vscr_p08:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C38   o
                dc.l $17FFFD            ; field_4
                dc.l andy_tilt_vmask_08          ; field_8
andy_tilt_vscr_p09:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C30   o
                dc.l $16FFFC            ; field_4
                dc.l andy_tilt_vmask_09          ; field_8
andy_tilt_vscr_p10:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C28   o
                dc.l $16FFFC            ; field_4
                dc.l andy_tilt_vmask_10          ; field_8
andy_tilt_vscr_p11:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C20   o
                dc.l $15FFFB            ; field_4
                dc.l andy_tilt_vmask_11          ; field_8
andy_tilt_vscr_p12:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C18   o
                dc.l $15FFFB            ; field_4
                dc.l andy_tilt_vmask_12          ; field_8
andy_tilt_vscr_p13:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C10   o
                dc.l $14FFFA            ; field_4
                dc.l andy_tilt_vmask_13          ; field_8
andy_tilt_vscr_p14:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C08   o
                dc.l $14FFFA            ; field_4
                dc.l andy_tilt_vmask_14          ; field_8
andy_tilt_vscr_p15:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:00005C00   o
                dc.l $13FFF9            ; field_4
                dc.l andy_tilt_vmask_15          ; field_8
andy_tilt_vscr_p16:      dc.l $10001             ; field_0
                                        ; DATA XREF: ROM:andy_tunnel_tilt_tbl   o
                dc.l $13FFF9            ; field_4
                dc.l andy_tilt_vmask_16          ; field_8
andy_tilt_vscr_m01:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005C98   o
                                        ; ROM:00005CA0   o
                dc.l $1B0000            ; field_4
                dc.l andy_tilt_vmask_01          ; field_8
andy_tilt_vscr_m02:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005CA8   o
                                        ; ROM:00005CB0   o
                dc.l $1B0000            ; field_4
                dc.l andy_tilt_vmask_02          ; field_8
andy_tilt_vscr_m03:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005CB8   o
                                        ; ROM:00005CC0   o
                dc.l $1C0001            ; field_4
                dc.l andy_tilt_vmask_03          ; field_8
andy_tilt_vscr_m04:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005CC8   o
                dc.l $1C0001            ; field_4
                dc.l andy_tilt_vmask_04          ; field_8
andy_tilt_vscr_m05:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005CD0   o
                dc.l $1D0002            ; field_4
                dc.l andy_tilt_vmask_05          ; field_8
andy_tilt_vscr_m06:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005CD8   o
                dc.l $1D0002            ; field_4
                dc.l andy_tilt_vmask_06          ; field_8
andy_tilt_vscr_m07:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005CE0   o
                dc.l $1E0003            ; field_4
                dc.l andy_tilt_vmask_07          ; field_8
andy_tilt_vscr_m08:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005CE8   o
                dc.l $1E0003            ; field_4
                dc.l andy_tilt_vmask_08          ; field_8
andy_tilt_vscr_m09:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005CF0   o
                dc.l $1F0004            ; field_4
                dc.l andy_tilt_vmask_09          ; field_8
andy_tilt_vscr_m10:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005CF8   o
                dc.l $1F0004            ; field_4
                dc.l andy_tilt_vmask_10          ; field_8
andy_tilt_vscr_m11:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005D00   o
                dc.l $200005            ; field_4
                dc.l andy_tilt_vmask_11          ; field_8
andy_tilt_vscr_m12:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005D08   o
                dc.l $200005            ; field_4
                dc.l andy_tilt_vmask_12          ; field_8
andy_tilt_vscr_m13:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005D10   o
                dc.l $210006            ; field_4
                dc.l andy_tilt_vmask_13          ; field_8
andy_tilt_vscr_m14:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005D18   o
                dc.l $210006            ; field_4
                dc.l andy_tilt_vmask_14          ; field_8
andy_tilt_vscr_m15:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005D20   o
                dc.l $220007            ; field_4
                dc.l andy_tilt_vmask_15          ; field_8
andy_tilt_vscr_m16:      dc.l $FFFEFFFF          ; field_0
                                        ; DATA XREF: ROM:00005D28   o
                dc.l $220007            ; field_4
                dc.l andy_tilt_vmask_16          ; field_8
; маски: 1 = сдвинуть на шаг перед этой строкой/колонкой; mask_00 общая нулевая (28 байт), vmask 20 байт, hmask 28 байт; номер = плотность
andy_tilt_mask_00:      dc.b   0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p00   o
                                        ; ROM:andy_tilt_hscr_p00   o
andy_tilt_vmask_01:      dc.b   0,  0,  0,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p01   o
                                        ; ROM:andy_tilt_vscr_m01   o
andy_tilt_vmask_02:      dc.b   0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p02   o
                                        ; ROM:andy_tilt_vscr_m02   o
andy_tilt_vmask_03:      dc.b   0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  1,  0,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p03   o
                                        ; ROM:andy_tilt_vscr_m03   o
andy_tilt_vmask_04:      dc.b   0,  0,  1,  0,  0,  0,  0,  1,  0,  0,  0,  0,  1,  0,  0,  0,  0,  1,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p04   o
                                        ; ROM:andy_tilt_vscr_m04   o
andy_tilt_vmask_05:      dc.b   0,  1,  0,  0,  0,  1,  0,  0,  0,  1,  0,  0,  0,  1,  0,  0,  0,  1,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p05   o
                                        ; ROM:andy_tilt_vscr_m05   o
andy_tilt_vmask_06:      dc.b   0,  1,  0,  0,  1,  0,  0,  0,  1,  0,  0,  1,  0,  0,  1,  0,  0,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p06   o
                                        ; ROM:andy_tilt_vscr_m06   o
andy_tilt_vmask_07:      dc.b   0,  1,  0,  0,  1,  0,  0,  1,  0,  0,  1,  0,  1,  0,  0,  1,  0,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p07   o
                                        ; ROM:andy_tilt_vscr_m07   o
andy_tilt_vmask_08:      dc.b   0,  1,  0,  1,  0,  0,  1,  0,  1,  0,  0,  1,  0,  1,  0,  0,  1,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p08   o
                                        ; ROM:andy_tilt_vscr_m08   o
andy_tilt_vmask_09:      dc.b   0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  0,  1,  0,  1,  0,  1,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p09   o
                                        ; ROM:andy_tilt_vscr_m09   o
andy_tilt_vmask_10:      dc.b   1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_vscr_p10   o
                                        ; ROM:andy_tilt_vscr_m10   o
andy_tilt_vmask_11:      dc.b   1,  0,  1,  0,  1,  0,  1,  0,  1,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1
                                        ; DATA XREF: ROM:andy_tilt_vscr_p11   o
                                        ; ROM:andy_tilt_vscr_m11   o
andy_tilt_vmask_12:      dc.b   1,  0,  1,  0,  1,  1,  0,  1,  0,  1,  1,  0,  1,  0,  1,  1,  0,  1,  0,  1
                                        ; DATA XREF: ROM:andy_tilt_vscr_p12   o
                                        ; ROM:andy_tilt_vscr_m12   o
andy_tilt_vmask_13:      dc.b   1,  0,  1,  1,  0,  1,  1,  0,  1,  1,  0,  1,  0,  1,  1,  0,  1,  1,  0,  1
                                        ; DATA XREF: ROM:andy_tilt_vscr_p13   o
                                        ; ROM:andy_tilt_vscr_m13   o
andy_tilt_vmask_14:      dc.b   1,  0,  1,  1,  1,  0,  1,  1,  0,  1,  1,  0,  1,  1,  0,  1,  1,  1,  0,  1
                                        ; DATA XREF: ROM:andy_tilt_vscr_p14   o
                                        ; ROM:andy_tilt_vscr_m14   o
andy_tilt_vmask_15:      dc.b   1,  1,  0,  1,  1,  1,  0,  1,  1,  1,  0,  1,  1,  1,  0,  1,  1,  1,  0,  1
                                        ; DATA XREF: ROM:andy_tilt_vscr_p15   o
                                        ; ROM:andy_tilt_vscr_m15   o
andy_tilt_vmask_16:      dc.b   1,  1,  0,  1,  1,  1,  1,  0,  1,  1,  1,  1,  0,  1,  1,  1,  1,  0,  1,  1
                                        ; DATA XREF: ROM:andy_tilt_vscr_p16   o
                                        ; ROM:andy_tilt_vscr_m16   o
; hscr: +0.w шаг, +2.l старт hscroll (hi = plane A, lo = plane B, к lo добавляется bg_b_auto_scroll), +6.l маска 28 строк по 8 px
andy_tilt_hscr_p00:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C88   o
                                        ; ROM:00005C90   o
                dc.l $FFE40000          ; field_2
                dc.l andy_tilt_mask_00          ; field_6
andy_tilt_hscr_p01:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C78   o
                                        ; ROM:00005C80   o
                dc.l $FFE40000          ; field_2
                dc.l andy_tilt_hmask_01          ; field_6
andy_tilt_hscr_p02:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C68   o
                                        ; ROM:00005C70   o
                dc.l $FFE40000          ; field_2
                dc.l andy_tilt_hmask_02          ; field_6
andy_tilt_hscr_p03:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C60   o
                dc.l $FFE1FFFE          ; field_2
                dc.l andy_tilt_hmask_03          ; field_6
andy_tilt_hscr_p04:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C58   o
                dc.l $FFE1FFFE          ; field_2
                dc.l andy_tilt_hmask_04          ; field_6
andy_tilt_hscr_p05:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C50   o
                dc.l $FFDFFFFC          ; field_2
                dc.l andy_tilt_hmask_05          ; field_6
andy_tilt_hscr_p06:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C48   o
                dc.l $FFDFFFFC          ; field_2
                dc.l andy_tilt_hmask_06          ; field_6
andy_tilt_hscr_p07:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C40   o
                dc.l $FFDDFFFA          ; field_2
                dc.l andy_tilt_hmask_07          ; field_6
andy_tilt_hscr_p08:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C38   o
                dc.l $FFDDFFFA          ; field_2
                dc.l andy_tilt_hmask_08          ; field_6
andy_tilt_hscr_p09:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C30   o
                dc.l $FFDBFFF8          ; field_2
                dc.l andy_tilt_hmask_09          ; field_6
andy_tilt_hscr_p10:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C28   o
                dc.l $FFDBFFF8          ; field_2
                dc.l andy_tilt_hmask_10          ; field_6
andy_tilt_hscr_p11:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C20   o
                dc.l $FFD9FFF6          ; field_2
                dc.l andy_tilt_hmask_11          ; field_6
andy_tilt_hscr_p12:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C18   o
                dc.l $FFD9FFF6          ; field_2
                dc.l andy_tilt_hmask_12          ; field_6
andy_tilt_hscr_p13:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C10   o
                dc.l $FFD7FFF4          ; field_2
                dc.l andy_tilt_hmask_13          ; field_6
andy_tilt_hscr_p14:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C08   o
                dc.l $FFD7FFF4          ; field_2
                dc.l andy_tilt_hmask_14          ; field_6
andy_tilt_hscr_p15:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:00005C00   o
                dc.l $FFD5FFF2          ; field_2
                dc.l andy_tilt_hmask_15          ; field_6
andy_tilt_hscr_p16:      dc.w 2                  ; field_0
                                        ; DATA XREF: ROM:andy_tunnel_tilt_tbl   o
                dc.l $FFD5FFF2          ; field_2
                dc.l andy_tilt_hmask_16          ; field_6
andy_tilt_hscr_m01:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005C98   o
                                        ; ROM:00005CA0   o
                dc.l $FFE40000          ; field_2
                dc.l andy_tilt_hmask_01          ; field_6
andy_tilt_hscr_m02:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005CA8   o
                                        ; ROM:00005CB0   o
                dc.l $FFE40000          ; field_2
                dc.l andy_tilt_hmask_02          ; field_6
andy_tilt_hscr_m03:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005CB8   o
                                        ; ROM:00005CC0   o
                dc.l $FFE60002          ; field_2
                dc.l andy_tilt_hmask_03          ; field_6
andy_tilt_hscr_m04:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005CC8   o
                dc.l $FFE60002          ; field_2
                dc.l andy_tilt_hmask_04          ; field_6
andy_tilt_hscr_m05:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005CD0   o
                dc.l $FFE80004          ; field_2
                dc.l andy_tilt_hmask_05          ; field_6
andy_tilt_hscr_m06:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005CD8   o
                dc.l $FFE80004          ; field_2
                dc.l andy_tilt_hmask_06          ; field_6
andy_tilt_hscr_m07:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005CE0   o
                dc.l $FFEA0006          ; field_2
                dc.l andy_tilt_hmask_07          ; field_6
andy_tilt_hscr_m08:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005CE8   o
                dc.l $FFEA0006          ; field_2
                dc.l andy_tilt_hmask_08          ; field_6
andy_tilt_hscr_m09:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005CF0   o
                dc.l $FFEC0008          ; field_2
                dc.l andy_tilt_hmask_09          ; field_6
andy_tilt_hscr_m10:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005CF8   o
                dc.l $FFEC0008          ; field_2
                dc.l andy_tilt_hmask_10          ; field_6
andy_tilt_hscr_m11:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005D00   o
                dc.l $FFEE000A          ; field_2
                dc.l andy_tilt_hmask_11          ; field_6
andy_tilt_hscr_m12:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005D08   o
                dc.l $FFEE000A          ; field_2
                dc.l andy_tilt_hmask_12          ; field_6
andy_tilt_hscr_m13:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005D10   o
                dc.l $FFF0000C          ; field_2
                dc.l andy_tilt_hmask_13          ; field_6
andy_tilt_hscr_m14:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005D18   o
                dc.l $FFF0000C          ; field_2
                dc.l andy_tilt_hmask_14          ; field_6
andy_tilt_hscr_m15:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005D20   o
                dc.l $FFF2000E          ; field_2
                dc.l andy_tilt_hmask_15          ; field_6
andy_tilt_hscr_m16:      dc.w $FFFE              ; field_0
                                        ; DATA XREF: ROM:00005D28   o
                dc.l $FFF2000E          ; field_2
                dc.l andy_tilt_hmask_16          ; field_6
andy_tilt_hmask_01:      dc.b   0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p01   o
                                        ; ROM:andy_tilt_hscr_m01   o
andy_tilt_hmask_02:      dc.b   0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p02   o
                                        ; ROM:andy_tilt_hscr_m02   o
andy_tilt_hmask_03:      dc.b   0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p03   o
                                        ; ROM:andy_tilt_hscr_m03   o
andy_tilt_hmask_04:      dc.b   0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  0,  1,  0,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p04   o
                                        ; ROM:andy_tilt_hscr_m04   o
andy_tilt_hmask_05:      dc.b   0,  0,  1,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  1,  0,  0,  0,  0,  0,  1,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p05   o
                                        ; ROM:andy_tilt_hscr_m05   o
andy_tilt_hmask_06:      dc.b   0,  0,  1,  0,  0,  0,  1,  0,  0,  0,  0,  1,  0,  0,  0,  0,  1,  0,  0,  0,  0,  1,  0,  0,  0,  1,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p06   o
                                        ; ROM:andy_tilt_hscr_m06   o
andy_tilt_hmask_07:      dc.b   0,  1,  0,  0,  0,  1,  0,  0,  0,  1,  0,  0,  0,  1,  0,  0,  0,  1,  0,  0,  0,  1,  0,  0,  0,  1,  0,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p07   o
                                        ; ROM:andy_tilt_hscr_m07   o
andy_tilt_hmask_08:      dc.b   0,  1,  0,  0,  0,  1,  0,  0,  1,  0,  0,  0,  1,  0,  0,  1,  0,  0,  0,  1,  0,  0,  1,  0,  0,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p08   o
                                        ; ROM:andy_tilt_hscr_m08   o
andy_tilt_hmask_09:      dc.b   0,  1,  0,  0,  1,  0,  0,  1,  0,  0,  1,  0,  0,  1,  0,  0,  0,  1,  0,  0,  1,  0,  0,  1,  0,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p09   o
                                        ; ROM:andy_tilt_hscr_m09   o
andy_tilt_hmask_10:      dc.b   0,  1,  0,  0,  1,  0,  1,  0,  0,  1,  0,  0,  1,  0,  0,  1,  0,  0,  1,  0,  1,  0,  0,  1,  0,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p10   o
                                        ; ROM:andy_tilt_hscr_m10   o
andy_tilt_hmask_11:      dc.b   0,  1,  0,  1,  0,  0,  1,  0,  1,  0,  0,  1,  0,  0,  1,  0,  1,  0,  0,  1,  0,  1,  0,  0,  1,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p11   o
                                        ; ROM:andy_tilt_hscr_m11   o
andy_tilt_hmask_12:      dc.b   0,  1,  0,  1,  0,  1,  0,  0,  1,  0,  1,  0,  1,  0,  0,  1,  0,  1,  0,  1,  0,  0,  1,  0,  1,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p12   o
                                        ; ROM:andy_tilt_hscr_m12   o
andy_tilt_hmask_13:      dc.b   0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p13   o
                                        ; ROM:andy_tilt_hscr_m13   o
andy_tilt_hmask_14:      dc.b   1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0
                                        ; DATA XREF: ROM:andy_tilt_hscr_p14   o
                                        ; ROM:andy_tilt_hscr_m14   o
andy_tilt_hmask_15:      dc.b   1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1,  0,  1
                                        ; DATA XREF: ROM:andy_tilt_hscr_p15   o
                                        ; ROM:andy_tilt_hscr_m15   o
andy_tilt_hmask_16:      dc.b   1,  0,  1,  0,  1,  0,  1,  1,  0,  1,  0,  1,  0,  1,  1,  0,  1,  0,  1,  0,  1,  1,  0,  1,  0,  1,  0,  1
                                        ; DATA XREF: ROM:andy_tilt_hscr_p16   o
                                        ; ROM:andy_tilt_hscr_m16   o

andy_level_init:                             ; DATA XREF: ROM:0025BFEC   o
                lea     (andy_track_1).w,a0
                jsr     (andy_race_init).l
                bra.s   andy_level_init_set_vanish_point_x_to_hexb0
; ---------------------------------------------------------------------------
andy_level_init_2:                             ; DATA XREF: ROM:0025C02C   o
                lea     (andy_track_2).w,a0
                jsr     (andy_race_init).l
                bra.s   andy_level_init_set_vanish_point_x_to_hexb0
; ---------------------------------------------------------------------------
andy_level_init_3:                             ; DATA XREF: ROM:0025C06C   o
                lea     (andy_track_3).w,a0
                jsr     (andy_race_init).l
                bra.s   andy_level_init_set_vanish_point_x_to_hexb0
; ---------------------------------------------------------------------------
andy_level_init_4:                             ; DATA XREF: ROM:0025C0AC   o
                lea     (andy_track_4).w,a0
                jsr     (andy_race_init).l
                bra.s   andy_level_init_set_vanish_point_x_to_hexb0
; ---------------------------------------------------------------------------
andy_level_init_5:                             ; DATA XREF: ROM:0025C0EC   o
                lea     (andy_track_5).l,a0
                jsr     (andy_race_init).l
                bra.s   andy_level_init_set_vanish_point_x_to_hexb0
; ---------------------------------------------------------------------------
andy_level_init_7:                             ; DATA XREF: ROM:0025C16C   o
                lea     (andy_track_7).l,a0
                jsr     (andy_race_init).l
                bra.s   andy_level_init_set_vanish_point_x_to_hexb0
; ---------------------------------------------------------------------------
andy_level_init_6:                             ; DATA XREF: ROM:0025C12C   o
                lea     (andy_track_6).l,a0
                jsr     (andy_race_init).l
andy_level_init_set_vanish_point_x_to_hexb0:  ; CODE XREF: andy_level_init+A   j
                                        ; andy_level_init+16   j ...
                move.w  #ANDY_START_VP_X,(vanish_point_x).l
                move.w  #ANDY_START_VP_Y,(vanish_point_y).l
                move.w  (camera_x).l,(camera_target_x).l
                move.w  (camera_y).l,(camera_target_y).l
                st      (camera_disable_value).l
                clr.b   (bubble_count).l
                move.w  #VDP_SCROLL_ROWS_COLUMNS,(VDP_CTRL).l
                lea     (andy_tunnel_palettes).l,a0
                lea     (andy_tunnel_pal_src).l,a1
                move.w  #ANDY_PALETTE_LONGS_DBF,d4
andy_level_init_loop_write_a1_mem:      ; CODE XREF: andy_level_init+A2   j
                move.l  (a0)+,(a1)+
                dbf     d4,andy_level_init_loop_write_a1_mem
                lea     ((andy_palette+ANDY_PALETTE_OFFSET)).l,a0
                lea     (unk_FFB4A4).l,a1
                move.w  #ANDY_PALETTE_LONGS_DBF,d0
andy_level_init_loop_write_a1_mem_2:    ; CODE XREF: andy_level_init+B8   j
                move.w  (a0)+,(a1)+
                dbf     d0,andy_level_init_loop_write_a1_mem_2
                move.l  #andy_tilt_vscr_p00,(dword_FFA6AC).l
                move.l  #andy_tilt_hscr_p00,(dword_FFA6B0).l
                rts
; End of function andy_level_init


andy_race_init:                             ; CODE XREF: andy_level_init+4   p
                                        ; andy_level_init+10   p ...
                move.l  a0,(andy_track_ptr).l
                move.w  (camera_x).l,(camera_target_x).l
                move.w  (camera_y).l,(camera_target_y).l
                st      (camera_disable_value).l
                st      (is_jim_on_rocket).l
                move.w  #ANDY_JIM_RACE_DIST,(jim_tunnel_dist).l
                move.l  #anim_jim_on_rocket,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.w  #ANDY_JIM_START_ANGLE,(jim_tunnel_angle).l
                clr.b   (andy_track_subpos).l
                clr.b   (andy_flight_speed).l
                jsr     find_free_obj_slot_ad36(pc)  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   andy_race_init_clear_andy_track_stack_pos
                lea     (object_psycrow).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.w  #2,(word_FFFE94).l
                move.w  #ANDY_RIVAL_START_DIST,OBJ_TUNNEL_DIST_OFFSET(a5)
                move.w  #ANDY_PSYCROW_START_SPEED,(psycrow_speed).l ; ' '
                move.w  #ANDY_RIVAL_START_ANGLE,d0
                move.w  d0,OBJ_TUNNEL_ANGLE_OFFSET(a5)
                move.w  d0,(psycrow_path_angle).l
                move.w  d0,(psycrow_target_angle).l
                lea     (psycrow_path_buf).l,a0
                move.w  #ANDY_PATH_INIT_DBF,d1 ; '?'
andy_race_init_loop_write_a0_mem:       ; CODE XREF: andy_race_init+98   j
                move.w  d0,(a0)+
                dbf     d1,andy_race_init_loop_write_a0_mem
andy_race_init_clear_andy_track_stack_pos:  ; CODE XREF: andy_race_init+56   j
                clr.w   (andy_track_stack_pos).l
                clr.b   (super_bubble_count).l
                jsr     (andy_count_track_segs).l
                clr.w   (andy_track_seg_passed).l
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   andy_race_init_call_find_free_obj_slot_ad06
                lea     (object_rocket_flame).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
                move.b  #ATTACH_JIM_XY_FLAGS,OBJ_ATTACH_FLAGS_OFFSET(a5)
andy_race_init_call_find_free_obj_slot_ad06:  ; CODE XREF: andy_race_init+B8   j
                jsr     find_free_obj_slot_ad06(pc)
                bne.s   locret_250434
                lea     (object_psycrow_rocket_flame).l,a6
                jsr     load_sprite_struct(pc) ; При отключении нет спрайтов и объектов на уровнях
locret_250434:                          ; CODE XREF: andy_race_init+CE   j
                rts
; End of function andy_race_init

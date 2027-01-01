; полная загрузка уровня по selectedLevelOption из level_config (запись $40 байт): сброс переменных и объектов, спавн Джима,
; стартовые камера/Джим, распаковка RNC (объекты $08, тайлы $0C, plane $1C, карта $10), указатели и флаги уровня, размеры карты;
; в конце переход на init-процедуру уровня из поля $28
load_level:                             ; CODE XREF: game_main:game_main_call_load_level   p
                jsr     (clear_plane_b).l
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l ; SET_HSCROLL_TYPE_AS_FULLSCREEN
                                        ; FULLSCREEN_VSCROLL_MODE
                                        ; DISABLE_EXT_INTERRUPT
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   clear_level_vars
                bsr.w   clear_vram_alloc_and_vars
                bsr.w   clear_obj_array
                bsr.w   spawn_jim_object
                clr.l   d1
                move.b  (selectedLevelOption).l,d1
                mulu.w  #LEVEL_CFG_SIZE,d1 ; '@'
                lea     (level_config).l,a6 ; Jim start X
                adda.l  d1,a6
                nop
                move.w  LEVEL_CFG_CAMERA_X(a6),(camera_x).l
                nop
                move.w  LEVEL_CFG_CAMERA_X(a6),(view_map_x).l
                move.w  LEVEL_CFG_JIM_X(a6),(jim_collider_x).l
                move.w  #CAMERA_DEFAULT_ANCHOR_X,(camera_anchor_x).l
                move.b  LEVEL_CFG_PSYCROW_SPEED(a6),d0
                andi.w  #PSYCROW_SPEED_BYTE_MASK,d0
                move.w  d0,d1
                addq.w  #PSYCROW_SPEED_ROUND_BIAS,d1
                lsr.w   #PSYCROW_SPEED_SPLIT_SHIFT,d1
                move.w  d1,(psycrow_base_speeds).l
                move.w  d1,(psycrow_base_speed_1).l
                move.w  d1,(psycrow_base_speed_2).l
                move.w  d1,(psycrow_cruise_speed).l
                lsl.w   #PSYCROW_SPEED_SPLIT_SHIFT,d1
                sub.w   d0,d1
                beq.s   load_level_write_camera_y
                subq.w  #PSYCROW_SPEED_CORRECTION,(psycrow_base_speeds).l
                subq.w  #PSYCROW_SPEED_CORRECTION,d1
                beq.s   load_level_write_camera_y
                subq.w  #PSYCROW_SPEED_CORRECTION,(psycrow_base_speed_1).l
                subq.w  #PSYCROW_SPEED_CORRECTION,d1
                beq.s   load_level_write_camera_y
                subq.w  #PSYCROW_SPEED_CORRECTION,(psycrow_base_speed_2).l
load_level_write_camera_y:              ; CODE XREF: load_level+8A   j
                                        ; load_level+94   j ...
                move.w  LEVEL_CFG_CAMERA_Y(a6),(camera_y).l
                move.w  LEVEL_CFG_CAMERA_Y(a6),(view_map_y).l
                move.w  LEVEL_CFG_JIM_Y(a6),(jim_collider_y).l
                move.w  #CAMERA_DEFAULT_ANCHOR_Y,(camera_anchor_y).l
                movea.l LEVEL_CFG_OBJECTS_RNC(a6),a0        ; Zadampil
                beq.s   load_level_address_of_0_mem
                lea     (objects_map_memory).l,a1
                jsr     (unpack_rnc_v2).l
load_level_address_of_0_mem:            ; CODE XREF: load_level+CA   j
                lea     (VRAM_PATTERN_START).w,a1
                move.l  a1,d1
                rol.l   #VDP_ADDR_HIGH_BITS,d1
                lsr.w   #VDP_ADDR_HIGH_BITS,d1
                ori.w   #VDP_VRAM_WRITE_WORD,d1       ; VRAM_OR_VSRAM_WRITE_MODE
                                        ; DO_OPERATION_WITHOUT_DMA
                swap    d1
                move.l  d1,(VDP_CTRL).l
                movea.l LEVEL_CFG_TILES_RNC(a6),a0       ; Zadampil
                lea     (M68K_RAM).l,a1
                jsr     (unpack_rnc).l
                move.b  LEVEL_CFG_PLANE_B(a6),(level_map_on_plane_b).l
                tst.l   LEVEL_CFG_BACKMAP_RNC(a6)
                beq.s   load_level_test_hex10_a6_mem
                movea.l LEVEL_CFG_BACKMAP_RNC(a6),a0      ; Zadampil
                lea     (VRAM_PLANE_B_BASE).l,a1
                tst.b   (level_map_on_plane_b).l
                beq.s   load_level_call_pre_unpack_rnc
                lea     (VRAM_PLANE_A_BASE).l,a1
load_level_call_pre_unpack_rnc:         ; CODE XREF: load_level+11C   j
                bsr.w   pre_unpack_rnc
load_level_test_hex10_a6_mem:           ; CODE XREF: load_level+10A   j
                tst.l   LEVEL_CFG_MAP_RNC(a6)
                beq.s   load_level_write_bg_anim_data_ptr
                movea.l LEVEL_CFG_MAP_RNC(a6),a0
                lea     (M68K_RAM).l,a1
                jsr     (unpack_rnc_v2).l
load_level_write_bg_anim_data_ptr:      ; CODE XREF: load_level+12C   j
                move.l  LEVEL_CFG_BG_ANIM_PTR(a6),(bg_anim_data_ptr).l
                move.w  LEVEL_CFG_BG_ANIM_SIZE(a6),(bg_anim_data_size).l
                move.l  LEVEL_CFG_TILEMAP(a6),(level_pointer).l ; Level structures pointer 24+a6
                move.l  LEVEL_CFG_EVENTS_PROC(a6),(level_events_proc).l
                move.l  LEVEL_CFG_SCROLL_PROC(a6),(level_scroll_proc).l
                move.b  LEVEL_CFG_FLAGS(a6),d0
                move.b  d0,d1
                andi.b  #LVL_NO_ATTACK,d1
                eori.b  #LVL_NO_ATTACK,d1
                move.b  d1,(level_attack_enabled).l
                move.b  d0,d1
                andi.b  #LVL_FLAG_B1,d1
                eori.b  #LVL_FLAG_B1,d1
                move.b  d1,(level_flag_bit1_off).l
                move.b  d0,d1
                andi.b  #LVL_FLAG_B2,d1
                eori.b  #LVL_FLAG_B2,d1
                move.b  d1,(level_flag_bit2_off).l
                move.b  d0,d1
                andi.b  #LVL_FLAG_B3,d1
                eori.b  #LVL_FLAG_B3,d1
                move.b  d1,(level_flag_bit3_off).l
                move.b  d0,d1
                andi.b  #LVL_NO_JUMP,d1 ; ' '
                eori.b  #LVL_NO_JUMP,d1 ; ' '
                move.b  d1,(level_jump_enabled).l
                move.b  d0,d1
                andi.b  #LVL_TUNNEL,d1
                move.b  d1,(is_tunnel_level).l
                move.b  LEVEL_CFG_LEFT_MASK(a6),(left_edge_mask_enabled).l
                move.w  LEVEL_CFG_WIDTH(a6),d0
                move.w  d0,(map_width).l
                lsl.w   #MAP_BLOCK_WORD_SHIFT,d0
                move.w  d0,(map_width_x2).l
                lsl.w   #MAP_ROW_BYTES_TO_PIXELS_SHIFT,d0
                move.w  d0,(map_width_x16).l
                move.w  LEVEL_CFG_HEIGHT(a6),d0
                move.w  d0,(map_height).l
                lsl.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                move.w  d0,(map_height_x16).l
                move.w  (map_width_x2).l,d0
                mulu.w  (map_height).l,d0
                move.w  d0,(map_size_x2).l
                bsr.w   build_map_row_pointers
                st      (jump_hold_timer).l
                move.l  LEVEL_CFG_INIT_PROC(a6),-(sp)
                rts
; End of function load_level

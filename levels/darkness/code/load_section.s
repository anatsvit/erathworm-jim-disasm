load_darkness_section:                             ; CODE XREF: darkness_next_section+38   p
                jsr     fill_palettes_black(pc)
                move.w  #$8B00,(VDP_CTRL).l
                lea     (obj_02).l,a1
                move.w  #$23,d4 ; '#'
                jsr     destroy_objects_except_jim_test_a1_mem(pc)
                clr.w   (scroll_debt_x).l
                clr.w   (scroll_debt_y).l
                clr.l   d1
                move.b  (selectedLevelOption).l,d1
                mulu.w  #$40,d1 ; '@'
                lea     (level_config).l,a6 ; Jim start X
                adda.l  d1,a6
                nop
                move.w  0(a6),(camera_x).l
                nop
                move.w  0(a6),(view_map_x).l
                move.w  4(a6),(jim_collider_x).l
                move.w  #$B0,(camera_anchor_x).l
                move.w  2(a6),(camera_y).l
                move.w  2(a6),(view_map_y).l
                move.w  6(a6),(jim_collider_y).l
                move.w  #$190,(camera_anchor_y).l
                jsr     (update_jim_world_pos).l
                move.b  $3C(a6),(level_map_on_plane_b).l
                tst.l   $10(a6)
                beq.s   load_darkness_section_write_bg_anim_data_ptr
                movea.l $10(a6),a0
                lea     (M68K_RAM).l,a1
                jsr     (unpack_rnc_v2).l
load_darkness_section_write_bg_anim_data_ptr:  ; CODE XREF: load_darkness_section+8C   j
                move.l  $14(a6),(bg_anim_data_ptr).l
                move.w  $18(a6),(bg_anim_data_size).l
                move.l  $2C(a6),(level_events_proc).l
                move.l  $34(a6),(level_scroll_proc).l
                move.b  $1B(a6),(left_edge_mask_enabled).l
                move.w  $30(a6),d0
                move.w  d0,(map_width).l
                lsl.w   #1,d0
                move.w  d0,(map_width_x2).l
                lsl.w   #3,d0
                move.w  d0,(map_width_x16).l
                move.w  $32(a6),d0
                move.w  d0,(map_height).l
                lsl.w   #4,d0
                move.w  d0,(map_height_x16).l
                move.w  (map_width_x2).l,d0
                mulu.w  (map_height).l,d0
                move.w  d0,(map_size_x2).l
                jsr     build_map_row_pointers(pc)
                st      (is_jim_fire).l
                st      (jump_hold_timer).l
                movea.l $28(a6),a0
                jsr     (a0)
                jsr     save_respawn_point(pc)
                jsr     prefill_level_view(pc)
                jsr     draw_map_column_right(pc)
                jsr     draw_map_row_top(pc)
                st      (frame_counter).l
                jsr     (update_jim_world_pos).l
                jsr     update_objects_anim(pc)
                jsr     build_sprite_table(pc)
                jsr     load_sprites_dma(pc)
                jsr     flush_sprite_table(pc)
                jsr     update_level_scroll(pc)
                jsr     load_level_palette(pc)
                rts
; End of function load_darkness_section

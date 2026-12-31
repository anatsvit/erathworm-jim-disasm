; ---------- ram names -------------
M68K_RAM equ $FFFF0000
unk_FF00F8 equ $FFFF00F8
unk_FF0258 equ $FFFF0258
unk_FF0640 equ $FFFF0640
unk_FF5770 equ $FFFF5770
unk_FF70D8 equ $FFFF70D8
unk_FF783A equ $FFFF783A
map_size_x2 equ $FFFF9920
dword_FF9922 equ $FFFF9922
palette_line0_src equ $FFFF9926
palette_line1_src equ $FFFF992A
palette_line2_src equ $FFFF992E
palette_line3_src equ $FFFF9932
settings_init_signature equ $FFFF9936
cheat_cursor_position equ $FFFF993C
map_view_mode equ $FFFF993D
byte_FF993E equ $FFFF993E
joypad_poll_disabled equ $FFFF993F
cheat_input_timer equ $FFFF9940 ; ввод чит-кода: кадров до сброса ввода, $B4 (3 с) после каждого нажатия/шага, на 0 - cheat_input_reset
cheat_input_pos equ $FFFF9941 ; ввод чит-кода: номер шага 0..7, на 8-м буфер сверяется с cheat_codes_buttons; $FF - ждать, пока отпустят все кнопки
cheat_input_buf equ $FFFF9942 ; ввод чит-кода: 8 байт, кнопки каждого шага (OR всех нажатых, пока шаг держат)
vram_block_addr_table equ $FFFF994A
title_palette_cycle_offset equ $FFFF9B4A
cur_joy_cfg_ptr equ $FFFF9B4C ; указатель на текущую раскладку кнопок в joy_cfgs (запись $1C байт: 3 указателя is_joypad_button_* + 3 строки названий). Холодный старт (game_init, нет сигнатуры $294C в settings_init_signature) - default_joy_cfg; в опциях (run_title_and_options_menu) +$1C, при 0 - снова joy_cfgs; применяется через joypad_reconfig
sprite_table_buf equ $FFFF9B52
sprite_dma_cmd_buf equ $FFFF9F52
script_yield_addr equ $FFFFA65A ; адрес возврата для команд скрипта "остановиться на этот кадр": сохраняет указатель скрипта a2 в объект (update_objects_anim_save_script для анимации, movement_save_script для движения). Используют подменой (sp) перед rts
script_abort_addr equ $FFFFA65E ; адрес возврата для команд скрипта "закончить с объектом": переход к следующему объекту без сохранения указателя (update_objects_anim_finish_script для анимации, movement_finish_script для движения)
is_move_script equ $FFFFA662
level_scroll_proc equ $FFFFA664
teleport_data_offset equ $FFFFA668
map_width_x2 equ $FFFFA66C
map_width equ $FFFFA66E
map_width_x16 equ $FFFFA670
map_height equ $FFFFA672
map_height_x16 equ $FFFFA674
camera_x equ $FFFFA676
camera_y equ $FFFFA678
jim_collider_x equ $FFFFA67A
jim_collider_y equ $FFFFA67C
camera_anchor_x equ $FFFFA67E
camera_anchor_y equ $FFFFA680
jim_x equ $FFFFA682
jim_y equ $FFFFA684
view_map_x equ $FFFFA686
view_map_y equ $FFFFA688
respawn_jim_x equ $FFFFA68A ; X Джима относительно выровненной по тайлу камеры при возрождении
respawn_jim_y equ $FFFFA68C ; Y Джима относительно выровненной по тайлу камеры при возрождении
respawn_camera_x equ $FFFFA68E
respawn_camera_y equ $FFFFA690
selectedLevelOption equ $FFFFA692
scroll_edge_map_ptr equ $FFFFA694 ; указатель в карту уровня на первый блок только что открывшейся при скролле колонки/строки; пишут процедуры дорисовки края (draw_map_column_left, draw_map_column_right, draw_map_row_bottom, draw_map_row_top), читают спавнеры spawn_column_left/right, spawn_row_top/bottom
spawn_block_x equ $FFFFA698 ; X блока карты (кратно 16), для которого вызван спавнер из object_spawners; к нему прибавляется spawn_offset_x
spawn_block_y equ $FFFFA69A ; Y блока карты (кратно 16), для которого вызван спавнер из object_spawners; к нему прибавляется spawn_offset_y
whip_button_proc equ $FFFFA69C
fire_button_proc equ $FFFFA6A0
jump_button_proc equ $FFFFA6A4
freezeability equ $FFFFA6A8
cheat_mode equ $FFFFA6AA
difficulty_level equ $FFFFA6AB
dword_FFA6AC equ $FFFFA6AC
dword_FFA6B0 equ $FFFFA6B0
level_events_proc equ $FFFFA6B4 ; поле $2C level_config: процедура скриптовых событий уровня, вызывается каждый кадр из главного цикла через call_level_events_proc (New Junk City - njc_level_events)
level_pointer equ $FFFFA6B8
random_seed equ $FFFFA6BC ; зерно ЛКГ seed = 13*seed + 7, общее для random_function и random_in_range. Инициализируется константой $BC614E (12345678)
fade_target_palette_ptr equ $FFFFA6C0
pete_screen_shake_ptr equ $FFFFA6C4
jim_lives_count equ $FFFFA6C8
byte_FFA6C9 equ $FFFFA6C9
vblank_flag equ $FFFFA6CA ; флаг "кадровое прерывание произошло": взводится в VBLANK, wait_for_vblank сбрасывает и ждёт в цикле
skip_enabled equ $FFFFA6CC
skip_requested equ $FFFFA6CD
video_refresh_hz equ $FFFFA6CE
frame_counter equ $FFFFA6CF
continues_count equ $FFFFA6D0
jim_obj_id equ $FFFFA6D2
jim_obj_x equ $FFFFA6D4
jim_obj_y equ $FFFFA6D6
jim_obj_flags equ $FFFFA6D8
jim_obj_draw_flags equ $FFFFA6D9
jim_slope_under equ $FFFFA6DA
is_jim_left_direction equ $FFFFA6DB
jim_move_script_ptr equ $FFFFA6DC
jim_current_sprite_offset equ $FFFFA6E6
jim_delta_x_speed equ $FFFFA6EA
jim_y_speed equ $FFFFA6EC
jim_ropejumper_obj_delta_y equ $FFFFA6EF ; смещение Джима по Y за кадр (obj+$1D), уровень с соплей/верёвкой
jim_obj_sprite_attr equ $FFFFA6F0 ; атрибуты спрайта Джима (obj+$1E): бит 15 - приоритет, 13-14 - строка палитры
jim_anim_offset equ $FFFFA6F2
jim_obj_script_delay equ $FFFFA708
jim_idle_anim_delay equ $FFFFA709
jim_tunnel_angle equ $FFFFA722
jim_tunnel_dist equ $FFFFA724
obj_01 equ $FFFFA728
obj_01_x equ $FFFFA72A
obj_01_y equ $FFFFA72C
obj_01_draw_flags equ $FFFFA72F
obj_01_flip_h equ $FFFFA731
obj_01_script_ptr equ $FFFFA732
obj_01_anim_ptr equ $FFFFA748
obj_01_anim_delay equ $FFFFA75F
obj_01_handler_ptr equ $FFFFA76A
obj_01_tunnel_angle equ $FFFFA778
obj_01_tunnel_dist equ $FFFFA77A
obj_02 equ $FFFFA77E
obj_02_anim_ptr equ $FFFFA79E
obj_pool_ad06 equ $FFFFA7D4
ending_rock_slot equ $FFFFA82A ; object_ending_rock_break in ure_the_best_screen
ending_princess_rock_slot equ $FFFFA880
unk_FFA8D6 equ $FFFFA8D6
unk_FFAC32 equ $FFFFAC32
obj_pool_ad66 equ $FFFFAE36
unk_FFAF38 equ $FFFFAF38
obj_pool_ad4e equ $FFFFAF8E
byte_FFAF8F equ $FFFFAF8F
obj_pool_ad96 equ $FFFFAFE4
obj_pool_ad1e equ $FFFFB23E
unk_FFB2EA equ $FFFFB2EA
unk_FFB340 equ $FFFFB340
map_row_vram_cmd equ $FFFFB396 ; 32 swap-команды VDP VRAM-write на начало каждой строки тайлов plane с картой уровня ($C000 или $E000 при level_map_on_plane_b, шаг $80/$40 по ширине planes); строит build_row_addr_table, читают отрисовка карты prefill_level_view и вывод символа write_char
map_row_vram_cmd_copy equ $FFFFB416 ; копия map_row_vram_cmd (32 long), пишется в build_row_addr_table, нигде не читается
palette_cycle_buf equ $FFFFB496
unk_FFB4A4 equ $FFFFB4A4
cram_work_buf equ $FFFFB4C4 ; рабочая копия 64 цветов CRAM для плавных затемнений/переходов палитры (fade_cram_step и др.)
vdp_dma_cmd_temp equ $FFFFB544
level_map_pointers equ $FFFFB548
unk_FFB54C equ $FFFFB54C
objects_map_memory equ $FFFFB868
tile_activity_table equ $FFFFB86A
block_spawner_ids equ $FFFFB86B ; номер спавнера (индекс object_spawners) по номеру блока карты (слово карты/2), 0 - без объекта
stack_top equ $FFFFFBD8
level_palette_ptr equ $FFFFFBDC ; указатель на палитру текущего уровня (4 линии, 64 цвета) из level_config+$20; пишет load_level_palette, обнуляет clear_game_vars
sprite_table_last_index equ $FFFFFBE0 ; Последний индекс для dbf в flush_sprite_table. Ноль пропускает вывод.
vdp_ctrl_counter equ $FFFFFBE2
font_params equ $FFFFFBE4
palette_fade_last_index equ $FFFFFBE6
pause_screen_active equ $FFFFFBE8 ; ставится на время цикла паузы в pause_handler, по имени нигде не читается
text_typewriter_enable equ $FFFFFBEB ; посимвольный вывод текста (печатная машинка): draw_funchar_text ждёт 1 кадр (wait_frames_skippable) перед каждым символом, write_text вызывает nullsub_3 (задержка вырезана). Ставится только вокруг write_text (write_text_with_typewriter_flag без xrefs, cheat_menu_splash_text в show_cheat_menu_splash), поэтому фактически ни на что не влияет
is_jim_fire equ $FFFFFBEC
menu_wait_release equ $FFFFFBED ; меню в run_title_and_options_menu: ждём, пока отпустят все кнопки. Ставится при входе на основной экран, сбрасывается когда is_joypad_button_any не нажата; пока стоит - выбор пункта и выход игнорируются (кнопка с прошлого экрана не срабатывает повторно)
timer_whip_blocking equ $FFFFFBEE
cow_scene_state equ $FFFFFBEF
bucket_boss_cleared equ $FFFFFBF0
andy_asteroids_race_result equ $FFFFFBF1
is_current_gun_plasma equ $FFFFFBF2
unk_FFFBF3 equ $FFFFFBF3
bullets_count equ $FFFFFBF4
unk_FFFBFB equ $FFFFFBFB
jim_health equ $FFFFFBFC
darkroom_return_used equ $FFFFFC01
vram_alloc_table equ $FFFFFC02 ; занятость VRAM под графику объектов, байт на блок (0/$FF), $80 блоков; выделяет alloc_obj_vram по obj+$29, адрес из vram_block_addr_table; чистит clear_vram_alloc_and_vars (вместе с переменными до $FFFD9F)
is_jim_move_right equ $FFFFFC82
is_jim_move_left equ $FFFFFC83
is_jim_upping equ $FFFFFC84 ; Когда нажата вверх - true
is_jim_downing equ $FFFFFC85 ; Когда нажата вниз - true
submarine_obj_ptr equ $FFFFFC86 ; указатель на объект подводной лодки (id $40); ставит spawn_submarine, при удалении лодки в update_objects_motion удаляются и все её части
submarine_turbine_left_ptr equ $FFFFFC8A ; левая турбина лодки (id $96, obj_submarine_turbine), смещение -$2A,+$1B; кадр по submarine_turbines_angle (submarine_turbine_anims) в submarine_update_turbines
submarine_turbine_right_ptr equ $FFFFFC8E ; правая турбина лодки (id $97, отзеркалена), смещение +$2A,+$1B
submarine_air_left_ptr equ $FFFFFC92 ; левый выход воздуха с пузырями (obj_submarine_air, anim_submarine_air_00): скрывается каждый кадр в submarine_hide_air, показывается в submarine_show_air при нажатии whip/fire/jump; кадр по углу (submarine_air_anims)
submarine_air_right_ptr equ $FFFFFC96 ; правый выход воздуха с пузырями (отзеркален), см. submarine_air_left_ptr
pal_flash_offset equ $FFFFFC9A
butt_bg_hscroll_base equ $FFFFFC9C
andy_asteroid_hit_active equ $FFFFFC9E
submarine_air_seconds_left equ $FFFFFCA0 ; запас воздуха в подлодке (Down the Tubes), старт 30, тик по submarine_air_tick_timer=$41 кадров, потолок заправки air_refiller_seconds
screen_shake_sprite_offset equ $FFFFFCA2
sprite_x_offset equ $FFFFFCA4 ; Вычитается из X при записи спрайтов в build_sprite_table
bg_b_auto_scroll equ $FFFFFCA6 ; авто-прокрутка фона plane B: в тоннеле Andy Asteroids = andy_tunnel_hscroll_acc>>2 (добавка к hscroll), в darkness_level_scroll +1 за кадр (к hscroll и против camera_y во vscroll)
andy_tunnel_vscroll equ $FFFFFCA8 ; Andy Asteroids, тоннель: вертикальный сдвиг plane B, вычитается из vscroll колонок в VSRAM в andy_asteroids_tunnel_bg
pete_bg_hscroll_fast equ $FFFFFCAE
pete_bg_hscroll_medium equ $FFFFFCB0
pete_bg_hscroll_slow equ $FFFFFCB2
pete_bg_hscroll_slowest equ $FFFFFCB4
jim_hitbox_left equ $FFFFFCB8
jim_hitbox_right equ $FFFFFCBA
obj_prev_x equ $FFFFFCBC ; X объекта (2(a1)) до выполнения скрипта движения в update_objects_motion; в конце dX = X - obj_prev_x пишется в $1C(a1)
obj_prev_y equ $FFFFFCBE ; Y объекта (4(a1)) до выполнения скрипта движения в update_objects_motion; в конце dY = Y - obj_prev_y пишется в $1D(a1)
wth_bg_drift_x equ $FFFFFCC4 ; What The Heck: автосдвиг фона, +1 каждый кадр в wth_level_scroll (hscroll), прибавляется к camera_x для части слоёв параллакса - фон плывёт сам
collision_layer equ $FFFFFCC6 ; слой карты коллизий 0/1: в jim_platform_collision прибавляется к objects_map_memory (чётный/нечётный байт). 0 - activity_set_collision_layer_0 (ROM:5680), activity_teleport_return_to_darkroom; 1 - activity_set_collision_layer_1 (ROM:5684), lvl5_lab_level_init (Level 5); переключает activity_toggle_collision_layer (ROM:5688) один раз через защёлку collision_layer_toggle_latch
frog_anim_pos equ $FFFFFCC8 ; Buttville: общая фаза анимации лягушек object_frog, btv_sfb_level_events раз в 2 кадра +4, до $108; update_frog_anim берёт анимацию из frog_phase_anims - все лягушки синхронны
frog2_anim_pos equ $FFFFFCCA ; Buttville: то же для лягушек spawn_frog_2, до $F8; update_frog2_anim, таблица frog2_phase_anims
jim_walking_speed equ $FFFFFCCE
scroll_debt_x equ $FFFFFCD0
scroll_debt_y equ $FFFFFCD2
snowman_death_x equ $FFFFFCD4
snowman_death_y equ $FFFFFCD6
snowman_death_timer equ $FFFFFCD8
dword_FFFCDA equ $FFFFFCDA
ropejump_swing_pos equ $FFFFFCDE ; Snot a Problem: смещение в скрипте рывка на тарзанке (word_BF08), $FFFF - рывка нет. Старт по нажатию кнопки (sub_25757E) из word_BEE6 по |jim_ropejumper_obj_delta_y| - чем сильнее растянута тарзанка, тем сильнее рывок. sub_2574F8 раз в кадр: $100-$102 - анимация из off_BECE/off_BEDA, <$100 - сдвиг jim_collider_x в сторону взгляда, $80 - конец. Пока идёт - ropejump_handle_horizontal_input не даёт раскачиваться влево-вправо. Сбрасывается ударом о край экрана (ropejump_check_wall_collisions) и столкновением со Снотом
water_monster_speed_x equ $FFFFFCE0 ; шаг по X за кадр, с которым водяной монстр преследует Джима на банджи-уровне (1/1/2 по раундам)
snot_knockback_speed_x equ $FFFFFCE2 ; импульс сопли по X при столкновении с Джимом, задаётся на раунд банджи-уровня ($700/$600/$580)
snot_obj_ptr equ $FFFFFCE4
word_FFFCE8 equ $FFFFFCE8
snot_spring_base_y equ $FFFFFCEA
word_FFFCEC equ $FFFFFCEC
word_FFFCEE equ $FFFFFCEE
ropejump_impact_x equ $FFFFFCF0
scroll_redraw_left equ $FFFFFCF3 ; камера сдвинулась влево (camera_x уменьшен), redraw_scroll_edges вызывает draw_map_column_left и сбрасывает
scroll_redraw_right equ $FFFFFCF4 ; камера сдвинулась вправо (camera_x увеличен), redraw_scroll_edges вызывает draw_map_column_right и сбрасывает
scroll_redraw_up equ $FFFFFCF5 ; камера сдвинулась вверх (camera_y уменьшен), redraw_scroll_edges вызывает draw_map_row_top и сбрасывает
scroll_redraw_down equ $FFFFFCF6 ; камера сдвинулась вниз (camera_y увеличен), redraw_scroll_edges вызывает draw_map_row_bottom и сбрасывает
jim_platforms_disabled equ $FFFFFCF7 ; Джим проваливается сквозь платформы: jim_platform_collision не приземляет. Ставит activity_disable_platforms (ROM:578C), сбрасывает activity_enable_platforms (ROM:5790); блокирует переключение collision_layer в activity_toggle_collision_layer
is_jim_jumping equ $FFFFFCF8
jump_hold_timer equ $FFFFFCF9
is_jump_apex_reached equ $FFFFFCFA ; восходящая фаза прыжка закончена: |jim_y_speed| упала ниже $3C либо удар головой о потолок. Пока сброшен, гравитация к Джиму не применяется и за цепь не зацепиться
heli_hover_frames equ $FFFFFCFB ; зависание в падении (sub_246860): старт 8, пока >0 каждый кадр jim_y_speed=$200, jim_timer_in_air=$34, -1
heli_hover_used equ $FFFFFCFC ; зависание уже использовано (sub_246860), взводится и при обычном прыжке; сбрасывается по is_jump_pressed
conveyor_stop_timer equ $FFFFFCFD ; конвейер/фон остановлен: background_anim не анимирует, activity_conveyor_left/activity_conveyor_right не двигают Джима; -1 в lvl5_nkd_level_events; читает скрипт скафандра (spacesuit_check_surface)
submarine_air_tick_timer equ $FFFFFCFE ; делитель воздуха в подлодке: -1 каждый кадр в collision_with_submarine, на 0 = $41 и submarine_air_seconds_left -1 (если не cheat_mode)
platform_type_under_jim equ $FFFFFCFF
collision_layer_toggle_latch equ $FFFFFD00
activity_id_under_jim equ $FFFFFD01 ; тип спецтайла под Джимом: байт из tile_activity_table по тайлу карты, индекс в таблицу обработчиков activity_handler_table. 0 - обычный тайл
is_wall_left equ $FFFFFD03 ;Флаг: слева от Джима стена/препятствие. Ставит jim_wall_collision (тайлы карты) и коллизии с объектами-барьерами (ворота ада, морские ворота, алмаз, подлодка). Блокирует движение влево
is_wall_left_near equ $FFFFFD04 ;Стена на 1 тайл левее основной точки проверки. При ненулевом флаге fa_if_b пропускает создание эффекта пыли с этой стороны.
is_wall_left_far equ $FFFFFD05 ;Доп. проба слева, только пишется, нигде не читается
is_wall_right equ $FFFFFD06 ;Флаг: справа от Джима стена/препятствие. Пары к is_wall_left, блокирует движение вправо
is_wall_right_near equ $FFFFFD07 ;Стена на 1 тайл правее основной точки проверки. При ненулевом флаге fa_if_b пропускает создание эффекта пыли с этой стороны.
is_wall_right_far equ $FFFFFD08 ;Доп. проба справа, только пишется, нигде не читается
is_wall_up equ $FFFFFD09 ;Флаг: над Джимом стена/потолок
is_wall_down equ $FFFFFD0A ;Флаг: под Джимом стена/пол
jim_walking_direction equ $FFFFFD0B ;0 - никуда, -1 - движение влево, 1 - движение вправо
is_jim_hanging equ $FFFFFD0D
is_jim_sliding equ $FFFFFD0E ;Jim на крутой поверхности лезет вверх или скользит вниз
submarine_turbines_angle equ $FFFFFD0F ; угол двух турбин подлодки 0..$3F (влево +1, вправо -1), задаёт кадры турбин/пламени и вектор тяги из dword_253686
submarine_turbines_angle_prev equ $FFFFFD10
jim_ride_obj_id equ $FFFFFD11 ;ID объекта, на котором Джим едет/стоит в текущем кадре (тандем-ролик зиплайна $5E/$5F, подлодка $40, изумрудные лифты $56/$5A/$5B, движущаяся платформа $61 - флаг bit4 в байте 6 объекта). 0 - ни на чём. Обычная земля/тайлы сюда НЕ пишутся, для них platform_type_under_jim
jim_ride_obj_id_prev equ $FFFFFD12 ;Значение jim_ride_obj_id за прошлый кадр
is_chain_activity_under_jim equ $FFFFFD13 ;Джим пересёкся с активностью цепи в этом кадре (ставит activity_chain, сбрасывает jim_activities_collision каждый кадр)
is_jim_on_chain equ $FFFFFD14 ;Джим реально висит/лезет по цепи (ставит и сбрасывает chain_main). Отключает гравитацию и удар хлыстом, разрешает стрельбу и прыжок без земли под ногами, включает анимацию висения. Не путать с is_jim_hanging (подтягивание на уступе)
is_jim_on_rocket equ $FFFFFD15
health_icon_anim_offset equ $FFFFFD16
plasma_icon_anim_offset equ $FFFFFD17
submarine_x_frac equ $FFFFFD18 ; дробная часть X подлодки: в update_objects_motion младший байт скорости $18(a1) (8.8) копится сюда, при переносе X (2(a1)) ±1 пиксель
submarine_y_frac equ $FFFFFD1A ; дробная часть Y подлодки: то же для скорости $1A(a1) и Y (4(a1))
jim_skip_idle_reset equ $FFFFFD1C
is_jim_crouching equ $FFFFFD1E ;Джим сидит: ставится в jim_enter_crouch при нажатом «вниз» на земле (jim_state=$23, анимация anim_jim_crouch/anim_naked_worm_crouch), сбрасывается при отпускании «вниз» и при прыжке. Пока стоит - анимация сидения зациклена, после сброса - вставание. Удар хлыстом сидя (anim_jim_whip_crouching). Не путать с is_jim_downing (кнопка «вниз»)
jim_dead_enable equ $FFFFFD21
is_ufo_holding_jim equ $FFFFFD22
is_jim_blocked_by_enemy equ $FFFFFD23
level_end_timer equ $FFFFFD24
jim_timer_in_air equ $FFFFFD25
jim_walk_left_override equ $FFFFFD26 ; При движении влево выбирает jim_walking_direction = $FD
jim_walk_right_override equ $FFFFFD27 ; При движении вправо выбирает jim_walking_direction = 3
invincibility_timer equ $FFFFFD28
skip_platform_landing equ $FFFFFD29
jim_contact_obj_id equ $FFFFFD2A
byte_FFFD2E equ $FFFFFD2E
skip_title_music_restart equ $FFFFFD2F
frog_sound_timer equ $FFFFFD30
run_frame_during_fade equ $FFFFFD31
is_new_shot_started equ $FFFFFD33
is_escalator_lever_activated equ $FFFFFD34
magnet_move_state equ $FFFFFD35
magnet_cargo_type equ $FFFFFD36
magnet_box_spawned equ $FFFFFD37
hell_gate_motion equ $FFFFFD38 ; Ворота ада. $FF закрываются, 1 и 2 задают шаг подъёма, 0 останавливает
jim_death_anim_done equ $FFFFFD39
screen_shake_phase equ $FFFFFD3A
active_objects_count equ $FFFFFD3D ; число занятых слотов объектов, считается в update_objects_motion; скрипты проверяют $F441,$FD3D,$10 (лимит выстрелов)
eyes_generator_valve_state equ $FFFFFD3E ; состояние вентиля Monkey Head / генератора глаз: spawn_eyes_generator_closed ставит 1, anim_monkey_head_2 пишет 1/5/6 через $ED01
pal_flash_delay equ $FFFFFD3F ; счётчик кадров 0..2 между шагами вспышки палитры (btv_sfb_level_events)
pal_flash_active equ $FFFFFD40 ; вспышка палитры активна: построчная загрузка btv_sfb_flash_palette/btv_sfb_defeated_flash_palette в CRAM, запуск случайный (шанс растёт с jim_x)
bucket_boss_started equ $FFFFFD41 ; бой с bucket boss запущен (activity_start_bucket_boss), повторно не спавнить
chuck_boss_started equ $FFFFFD42 ; бой с Chuck (уровень 1) запущен (activity_start_chuck_boss), повторно не спавнить
chicken_boss_started equ $FFFFFD43 ; арена chicken boss запущена (activity_start_chicken_boss), повторно не спавнить
intestinal_boss_started equ $FFFFFD44 ; intestinal boss заспавнен (activity_start_intestinal_boss), повторно не спавнить
chicken_fly_boss_invul_timer equ $FFFFFD45 ; неуязвимость летающего chicken boss после попадания, $3C кадров, уменьшается в lvl5_chi_level_events
fall_long_wrap_flag equ $FFFFFD46 ; уровень с падением: следующий перескок камеры по порогу $8AF вместо $6CF, взводится случайно 1/9 (lvl5_chi_level_events)
chicken_fly_boss_death_timer equ $FFFFFD47 ; после победы над летающим chicken boss = $25, -1 каждые 8 кадров, на 0 -> level_end_timer; пока !=0 collision_with_flying_bomb игнорируется
teleport_request_to_snowman equ $FFFFFD48 ; флаг от объекта $5B, обрабатывается в wth_level_events (teleport_wth_to_snowman_data)
teleport_request_from_snowman equ $FFFFFD49 ; флаг от объекта $5C, обрабатывается в wth_snw_level_events (teleport_snowman_to_wth_data)
teleport_request_to_evilcat equ $FFFFFD4A ; флаг от объекта $5D, обрабатывается в wth_level_events (teleport_wth_to_evilcat_data)
naked_worm_enable equ $FFFFFD4B
rock_shower_active equ $FFFFFD4C ; For Pete's Sake: каменный дождь идёт (растёт rock_shower_intensity). Ставит activity_start_rock_shower (ROM:58B8) при pete_state<9 и intensity=0; сбрасывают pete_level_events при intensity>=$B4 и collision_with_puppy_evil
ufo_bump_cooldown equ $FFFFFD4D ; пауза после столкновения с НЛО: анимация anim_ufo_holding_jim (после удара) ставит $14, collision_with_ufo уменьшает и выходит, пока не 0
jim_at_air_refiller equ $FFFFFD4E ; Джим у станции подкачки воздуха: сбрасывается каждый кадр в sub_248C3A, ставит refill_submarine_air (ROM:38CC) - примагничивает Джима, перезапускает submarine_air_tick_timer, раз в 8 кадров +1 submarine_air_seconds_left. Пока стоит - анимации подлодки не выпускают пузыри object_air_bubble
submarine_hud_spawned equ $FFFFFD4F ; объекты табло подлодки созданы: collision_with_submarine при посадке создаёт два obj_submarine_air_digit (цифры anim_submarine_air_digit_0, update_submarine_air_tens/update_submarine_air_units) в $1D7/$D3 и $1FA/$D3 - видимо счётчик воздуха; цифры при jim_ride_obj_id != $40 сбрасывают флаг и удаляются
chicken_lever_cooldown equ $FFFFFD50 ; пауза после удара по рычагу у босса-курицы: whip_to_chicken_boss_lever ставит $12 (звук $32, анимация anim_chicken_boss_lever_whipped, патроны), пока не 0 - удар игнорируется; уменьшается каждый кадр в lvl5_lab_level_events (ROM:25BE70)
butt_boss_counterattack equ $FFFFFD51 ; запрос контратаки саб-босса задницы: fire_to_butt_sub_boss ставит при попадании обычным оружием под углом (shot_angle_current != 0, раз в 8 кадров). Анимация босса ждёт флаг, затем поворот к Джиму, снаряды object_buttville_egg/object_buttville_debris (звук $43) и сброс
monkey_head_variant equ $FFFFFD52 ; вариант головы Monkey-for-a-Head 0/1/2: ставят activity_monkey_head_variant_0/1/2 (ROM:56C4/56C8/56CC); spawn_monkey_head/_2/_3 срабатывает только свой - голова появляется в точке последнего триггера
rock_shower_intensity equ $FFFFFD54 ; For Pete's Sake: интенсивность каменного дождя. pete_level_events раз в 8 кадров: +1 пока стоит rock_shower_active, иначе -4 до 0; random_in_range+intensity >= $1E - камень снизу экрана (<$3C object_small_skyrock, <$5A object_pete_medium_rock, иначе object_big_skyrock), >= $B4 - дождь выключается. activity_start_rock_shower (ROM:58B8) включает дождь только при 0; collision_with_puppy_evil сбрасывает
camera_target_x equ $FFFFFD56
camera_target_y equ $FFFFFD58
camera_disable_value equ $FFFFFD5A
camera_lock_y equ $FFFFFD5C
incubator_right_egg_chance equ $FFFFFD5E
incubator_left_egg_chance equ $FFFFFD5F
incubator_down_egg_chance equ $FFFFFD60
incubator_up_egg_chance equ $FFFFFD61
incubator_right_down_egg_chance equ $FFFFFD62
incubator_left_down_egg_chance equ $FFFFFD63
incubator_right_up_egg_chance equ $FFFFFD64
incubator_left_up_egg_chance equ $FFFFFD65
snot_level_intro_delay equ $FFFFFD66 ; Snot a Problem: счётчик 1..$1E в начале раунда, блокирует ropejump_control и snot_on_rope, по истечении запускает move-скрипт jim_bungee_move_script
ropejump_button_latch equ $FFFFFD67 ;Snot a Problem: защёлка кнопок на тарзанке (ropejump_handle_swing_button). 0 когда отпущены кнут, огонь и прыжок; $FF при первом нажатии, тогда при ropejump_swing_pos<0 вызывается sub_25757E - срабатывание один раз на нажатие
snot_frame_70_latch equ $FFFFFD68 ; snt_level_events ставит флаг при frame_counter = $70
ropejump_impact_timer equ $FFFFFD69 ;Snot a Problem: таймер удара. 2 при ударе о стену каньона (ropejump_record_impact) и при столкновении с соплёй (collision_with_snot), вместе с X точки удара в ropejump_impact_x. В snt_level_events -1 раз в 16 кадров (~32 кадра). Кроме этого декремента в коде не читается
is_jim_bungee_snapped equ $FFFFFD6A ;Snot a Problem: Джим сорвался с тарзанки. 0 при старте (snot_init_bungee_round), $FF в update_jim_bungee_health когда jim_bungee_health_shown дошло до 0 (Джим падает, звук $3D). В коде не читается
byte_FFFD6B equ $FFFFFD6B
snot_intro_bungee_phase equ $FFFFFD6C ;Snot a Problem: фаза спуска на тарзанке во вступлении. 2 при старте (snot_init_bungee_round), move-скрипт jim_bungee_move_script по ходу спуска пишет 1 -> 0 -> 1 -> 2 (команда $83,1). Читатель не найден
snot_hits_count equ $FFFFFD6D ; счётчик столкновений Джима с соплёй, на 12-м обнуляется и включает snot_rage_timer
is_snot_defeated equ $FFFFFD6E
byte_FFFD6F equ $FFFFFD6F
jim_bungee_health_shown equ $FFFFFD70 ;Snot a Problem: последнее отображённое здоровье Джима (две ASCII-цифры jim_health+1/+2) для индикатора object_jim_bungee_health_bar (update_jim_bungee_health). $A при старте (snot_init_bungee_round). При изменении анимация из jim_bungee_health_anims, при 0 Джим срывается (is_jim_bungee_snapped=$FF)
snot_bungee_health_shown equ $FFFFFD71 ;Snot a Problem: последнее отображённое здоровье сопли (младший полубайт байта 1 объекта snot_obj_ptr) для индикатора object_snot_bungee_health_bar (update_snot_bungee_health). $A при старте (snot_init_bungee_round). При изменении анимация из snot_bungee_health_anims
rope_anim_index equ $FFFFFD72 ;Snot a Problem: анимация верёвки object_jim_bungee_rope (anim_rope), читается в update_jim_bungee_rope. Бит 7 - зеркалирование (байт 9 объекта), биты 0-6 - индекс в jim_bungee_rope_anims. Скрипты анимации Джима задают индекс через fa_set_b, при обрыве используются $A-$D.
camera_y_prev equ $FFFFFD74
butt_boss_debris_timer equ $FFFFFD76 ;Таймер обломков после победы над саб-боссом Buttville. $1E в whip_to_butt_sub_boss, в btv_sfb_level_events -1 за кадр, раз в 4 кадра спавнит обломок object_buttville_debris около X=$17CC
ure_the_best_state equ $FFFFFD77 ;Фаза финального экрана ure_the_best_screen. Обнуляется при входе, промежуточные значения пишут анимационные скрипты. 7 + Start -> 8 (белая палитра, очистка plane A), $D - выход
evil_cat_phase1_active equ $FFFFFD78 ;Evil the Cat: 1 при старте первой фазы (wth_evl_level_init), 0 при переходе во вторую (wth_evl_level_events, wth_evl_level_init_set_camera_target_x_to_hex1a0). В коде не читается, видимо читается скриптами
evil_cat_phase2_state equ $FFFFFD79 ;Evil the Cat, начало второй фазы (wth_evl_level_events): 0 - ещё не было реплики (funchar_text_id=$27), 1 - после реплики, 2 - после таймера evil_cat_soul_spawn_timer (palette2_index=4), дальше спавн огня
evil_cat_souls_killed equ $FFFFFD7A ;Evil the Cat: число убитых кошачьих душ во второй фазе, 0..9. +1 в whip_to_evil_cat_soul, индекс в evilcat_soul_digit_anims. При 9 - конец боя (wth_evl_level_events)
evil_cat_invul_timer equ $FFFFFD7B ;Evil the Cat: кулдаун после попадания, $1E кадров. Пока не 0, evil_cat_hit_pending обнуляется (wth_evl_level_events)
evil_cat_hit_pending equ $FFFFFD7C ;Evil the Cat: попадание. +1 делает скрипт evil_cat_flame_move объекта object_evilcat_moving_flame (anim_fireburn_5) командой $90 (scmd_10_add_var/scmd_10_add_var_load_a2_mem_into_d0_2). Если не 0 и нет кулдауна - evil_cat_hp -1
evil_cat_hp equ $FFFFFD7D ;Evil the Cat: здоровье первой фазы, $14 в wth_evl_level_init. -1 за попадание в wth_evl_level_events. При 0 - вторая фаза (update_evil_cat_health)
evil_cat_hp_shown equ $FFFFFD7E ;Evil the Cat: последнее отображённое evil_cat_hp. update_evil_cat_health при изменении выбирает анимацию evilcat_pillar_damage_anims[hp/4], при 0 ставит is_evil_cat_defeated/evil_cat_map_update_pending/camera_lock_y
stalactite_spawn_vel_y equ $FFFFFD80 ;Сталактиты: начальная скорость Y (8.8) для следующего сталактита, пишется в $1A объекта в spawn_stalactite. Старт серии $FE00 (подскок вверх), каждый спавн +$80; в режиме 2 сброс в 0 при смене направления. Дальше падение гравитацией ($3C/кадр)
stalactite_spawn_x equ $FFFFFD82 ;Сталактиты: X следующего сталактита. В начале серии camera_x+$140 (режим 0, правый край) или camera_x-$14 (режим 1, левый край), затем каждый спавн -/+ stalactite_spawn_step_x
stalactite_rain_cooldown equ $FFFFFD84 ;Сталактиты: пауза перед следующей бомбой Evil the Cat. update_evil_cat_bomber (бомбардировщик object_evilcat_bomber) уменьшает раз в 2 кадра; при 0 и бомбардировщике в окне экрана ставит $F0 и включает анимацию off_1B3A30, которая сбрасывает бомбу object_evilcat_bomb. Каждый спавн сталактита (spawn_stalactite) снова ставит $F0 - пока сыплются сталактиты, новой бомбы нет
stalactite_rain_pattern equ $FFFFFD85 ;Сталактиты: режим серии, пишет анимация бомбы anim_bomb командой $ED01 после взрыва - по очереди 0, 1, 2. 0 - 15 штук справа налево, 1 - 15 штук слева направо, 2 - зигзаг: 10 справа налево, затем 10 слева направо, по кругу
stalactite_spawn_index equ $FFFFFD86 ;Сталактиты: номер сталактита в серии, +1 за спавн, обнуляется анимацией anim_bomb ($ED01). 0 - взять стартовый X от камеры. В режиме 2: $0A - смена направления, $14 - сброс в $FF (-> 0)
stalactite_spawn_step_x equ $FFFFFD87 ;Сталактиты: шаг по X между соседними сталактитами. $1E в режимах 0/1, $1D в режиме 2
psycrow_state equ $FFFFFD88 ;Состояние босса Psy-Crow (объект obj_01, ИИ update_psycrow): 0-3 - поза прицеливания (индекс в psycrow_aim_anims), 4 - разворот, 6 - атака, 7 - сбит выстрелом, 8 - удар хлыстом (только из 7), 9 - смерть. Значение 5 не используется, это порог: при >= 5 ИИ вороны отключён. Значения 0-3 и 9 записываются анимационными скриптами через опкод $ED01
psycrow_target_slot equ $FFFFFD89 ;Слот цели/высоты Psy-Crow, 0..5. Индекс в psycrow_attack_targets (координаты точки полёта) и в psycrow_attack_anims (анимация атаки). При спавне выбирается случайно, после атаки меняется на +-1 в пределах 0..5
psycrow_invul_timer equ $FFFFFD8A ;Таймер неуязвимости Psy-Crow, $3C после попадания. Пока не 0, выстрелы по вороне игнорируются
psycrow_anim_lock_timer equ $FFFFFD8B ;Таймер блокировки смены анимации Psy-Crow, $1E. Пока не 0, ИИ не переключает позу прицеливания
psycrow_facing equ $FFFFFD8D ;Направление взгляда Psy-Crow: 0 - вправо, $FF - влево. При изменении запускается разворот (psycrow_state = 4)
word_FFFD8E equ $FFFFFD8E
evil_cat_bg_anchor_y equ $FFFFFD90
evil_cat_soul_spawn_timer equ $FFFFFD92
secret_continue_enabled equ $FFFFFD94 ;Флаг тайника континью. Ставится один раз в activity_enable_secret_continue (вызов из скрипта объекта): звук $3C + объект object_secret_continue_stars у Джима. Пока не 0, spawn_continue_conditionally создаёт континью
secret_life_enabled equ $FFFFFD95 ;Флаг тайника жизни. Ставится один раз в activity_enable_secret_life (вызов из скрипта объекта). Пока не 0, spawn_live_conditionally создаёт жизнь
secret_hp_atom_enabled equ $FFFFFD96 ;Флаг тайника атома здоровья. Ставится один раз в activity_enable_secret_hp_atom (вызов из скрипта объекта). Пока не 0, spawn_hp_atom_conditionally создаёт атом
secret_hp_molecule_enabled equ $FFFFFD97 ;Флаг тайника молекулы здоровья. Ставится один раз в activity_enable_secret_hp_molecule (вызов из скрипта объекта). Пока не 0, spawn_hp_molecule_conditionally создаёт молекулу
secret_gun_enabled equ $FFFFFD98 ;Флаг тайника патронов. Ставится один раз в activity_enable_secret_gun (вызов из скрипта объекта). Пока не 0, spawn_gun_conditionally создаёт патроны
secret_plasma_enabled equ $FFFFFD99 ;Флаг тайника плазмы. Ставится один раз в activity_enable_secret_plasma (вызов из скрипта объекта). Пока не 0, spawn_plasma_gun_conditionally создаёт плазму (если plasma_count_ammo < 9)
is_continue_screen equ $FFFFFD9A ;Флаг экрана континью (show_continue_screen). $FF на время экрана, сбрасывается при выходе. Пока не 0, scmd_0E_jim_default_anim держит Джима в anim_jim_idle (jim_state = 4)
queen_boss_damage equ $FFFFFD9B ;Урон боссу-королеве, 0..$3C. Плазма +5, обычный выстрел +1 (раз в 8 кадров), whip_to_queen_boss +3. При $3C - победа (start_queen_defeat)
palette2_index equ $FFFFFD9C
palette2_index_loaded equ $FFFFFD9D
psycrow_intro_text_shown equ $FFFFFD9E
dark_monster_triggered equ $FFFFFD9F
hamster_obj_ptr equ $FFFFFDA0
butt_sub_boss_platform_ptr equ $FFFFFDA8
menu_selected_item equ $FFFFFDAC
queen_butt_platform_base_y equ $FFFFFDAE
andy_jim_progress_y equ $FFFFFDB0 ; Andy Asteroids: оставшийся путь Джима 0..$A0, Y-смещение значка Джима на HUD-индикаторе гонки (Y=$9C+знач, X=$A0), andy_update_jim_progress
andy_psycrow_progress_y equ $FFFFFDB2 ; Andy Asteroids: оставшийся путь Psy-Crow 0..$A0 (с поправкой на obj_01_tunnel_dist), Y-смещение его значка на HUD-индикаторе (X=$89), andy_update_psycrow_progress
menu_idle_timer equ $FFFFFDB4
chain_climb_anim_offset equ $FFFFFDB6 ; фаза лазания по цепи: смещение в jim_chain_climb_table (24 записи по 6 байт - анимация + шаг по X), шаг +6, сброс на $90
bg_anim_data_ptr equ $FFFFFDB8 ; поле $14 level_config: кадры фоновой анимации для background_anim (конвейер NJC, кот, эскалатор), 0 - нет анимации
bg_anim_data_size equ $FFFFFDC0 ; поле $18 level_config: размер данных bg_anim_data_ptr (кадр 14 байт), при достижении bg_anim_offset сбрасывается в 0
bg_anim_offset equ $FFFFFDC4 ; смещение текущего кадра в bg_anim_data_ptr, +14 каждый 2-й кадр в background_anim
ammo_adding_buffer equ $FFFFFDC6
health_buffer equ $FFFFFDC8
lvl5_chi_bg_vscroll equ $FFFFFDCA
spawn_offset_x equ $FFFFFDCC ; смещение точки спавна по X от ячейки карты spawn_block_x: $FFF0 - левый край экрана, $150 - правый
spawn_offset_y equ $FFFFFDCE ; смещение точки спавна по Y от ячейки карты spawn_block_y: $F0 - верх экрана, $1E0 - низ
bucket_boss_pose equ $FFFFFDD4 ; поза босса-ведра: в фазе 1 скрипт пишет номер в младший байт, в фазах 2–6 записывает слово, update_bucket_boss раскладывает 21 часть по bucket_boss_pose_tbl[поза] и обнуляет
chicken_boss_pose equ $FFFFFDD6 ; поза курицы-босса: скрипты движения пишут номер в младший байт ($83,1,$FD,$D7,0,N), update_chicken_boss раскладывает 17 частей по chicken_boss_pose_tbl[поза] и обнуляет
shot_angle_target equ $FFFFFDD8
shot_angle_current equ $FFFFFDDA
air_refiller_seconds equ $FFFFFDDC
level_attack_enabled equ $FFFFFDDD ; инвертированный бит 0 поля $3D level_config: 0 - на уровне нельзя стрелять (jim_fire) и бить хлыстом (oksub_2464C8)
left_edge_mask_enabled equ $FFFFFDDE ; поле $1B level_config (For Pete's Sake): != 0 - build_sprite_table ставит колонку из 7 priority-спрайтов 16x32 (тайл $E6BC) на x=0, маска левых 16 px экрана
is_jim_ropejumper equ $FFFFFDDF
continue_picked equ $FFFFFDE0 ; подобран continue: ставит pickup_continue (вместе с save_respawn_point, звук $6A), нигде не читается
is_evil_cat_defeated equ $FFFFFDE1 ; Evil the Cat побеждён: ставит update_evil_cat_health при evil_cat_hp=0 (анимация anim_evilcat_pillar_break, evil_cat_map_update_pending, camera_lock_y). wth_evl_level_events перестаёт считать попадания, wth_evl_level_init не создаёт босса, update_evil_cat_gun/update_evil_cat_spacesuit/start_evil_cat_fall_on_defeat гасят объекты боя
options_page equ $FFFFFDE2 ; страница меню опций в run_title_and_options_menu: 0 - основной экран, 1 - настройка кнопок джойстика; нигде не читается
game_paused equ $FFFFFDE3 ; != 0 - идёт цикл паузы в pause_handler; обнуление (чит карты в cheat_code, сброс уровня) выводит из паузы
funchar_text_id equ $FFFFFDE4
level_map_on_plane_b equ $FFFFFDE5 ; из поля $3C описания уровня: != 0 - карта уровня на plane B ($E000), backmap на plane A ($C000); обычно наоборот
camera_freeze_timer equ $FFFFFDE6 ; != 0 - update_camera_position пропускает обновление камеры и уменьшает счётчик на 1 за кадр; обнуляет prefill_level_view
start_btn_latch equ $FFFFFDE7 ; Start держат с последнего переключения паузы - новое нажатие не засчитывается; ставит pause_handler при входе и выходе, сбрасывается при отпускании Start
is_map_prescrolling equ $FFFFFDE9 ; != 0 - идёт предпрокрутка карты в prefill_level_view; чтений в коде не найдено
jim_state equ $FFFFFDEA
byte_FFFDEB equ $FFFFFDEB
song_replay_enabled equ $FFFFFDEC ; Ветка ожидания кнопки и повтора песни byte_FFFDEB
plasma_count_ammo equ $FFFFFDED
whip_hitbox_active equ $FFFFFDEE ; Активное окно удара хлыстом. Скрипт анимации ставит 1 для проверки столкновений
level_transition_active equ $FFFFFDF0 ; ставится на время телепорта (activity_teleport_toilet) и перехода секции Level 5 (darkness_next_section), нигде не читается
teleport_anim_sync equ $FFFFFDF1 ; телепорт: анимация anim_jim_teleport ставит 1 в конце дематериализации и ждёт, пока код загрузит точку назначения и обнулит; в конце материализации снова 1 - код ждёт её, чтобы вернуть управление
exit_door_entered equ $FFFFFDF2 ; Level 5: anim_jim_exit_door в конце ставит 1, процедура уровня darkness_level_update переходит в следующую секцию (darkness_next_section, selectedLevelOption+1) и сбрасывает
bucket_boss_phase equ $FFFFFDF3 ;Фаза босса-ведра на NJC (объект object_bucket_boss, проц update_bucket_boss). 0 - бой не начался, 1 - просто стоит и ждёт (HP $A), 2 - прикрывает голову, на Джима сверху падают саксофоны (HP $96), 5 - трансформация в ведро-мобиль, стоит (HP $FA, неуязвим), 4 - ведро-мобиль стреляет наковальнями стоя на месте, 3 - ведро-мобиль ездит туда-сюда, попадания засчитываются только с той стороны, куда он смотрит (HP $FA), 6 - босс дотронулся до Джима, по концу скрипта откат в фазу 1. Цепочка при расстреле: 1 -> 2 -> 5 -> 4 -> 3 -> уничтожен (is_bucket_boss_destroyed). Номер фазы пишут сами move-скрипты объекта командой $83,1,$FD,$F3,0,N
chicken_boss_anim_id equ $FFFFFDF4
is_bucket_boss_destroyed equ $FFFFFDF5 ;Босс-ведро на NJC добит (ставится в fire_to_bucket_boss, когда в фазе 3 кончился HP). Пока флаг взведён, njc_level_events каждые 8 кадров подрывает объекты сцены (звук $4A), а когда взрывать больше нечего - снимает флаг, ставит bucket_boss_cleared, отпускает камеру и запускает реплику $23. Cм. bucket_boss_phase
teleport_request_after_chicken_boss equ $FFFFFDF6
byte_FFFDF7 equ $FFFFFDF7
is_whip_attack equ $FFFFFDF8
is_chicken_boss_fight equ $FFFFFDF9
lab_map_update_pending equ $FFFFFDFA
evil_cat_map_update_pending equ $FFFFFDFB
flag_FDFC equ $FFFFFDFC
flag_FDFD equ $FFFFFDFD
flag_FDFE equ $FFFFFDFE
flag_FDFF equ $FFFFFDFF
queen_butt_map_update_pending equ $FFFFFE00
flag_FE01 equ $FFFFFE01
level_finish_enable equ $FFFFFE02
is_sea_gate_open equ $FFFFFE03
is_sea_gate_2_open equ $FFFFFE04
pete_return_x equ $FFFFFE06
pete_state equ $FFFFFE08
minicow_spawned equ $FFFFFE09
andy_track_ptr equ $FFFFFE0A ; Andy Asteroids: указатель на текущую команду трассы (andy_track_7 / andy_track_6), двигается по мере полёта
psycrow_path_buf equ $FFFFFE0E ; Andy Asteroids: кольцевой буфер 64 слова ($80 байт) углов пути Psy-Crow по сегментам трассы (из psycrow_path_angle), голова psycrow_path_buf_head; update_andy_psycrow берёт угол по дистанции ворона в psycrow_target_angle
andy_side_speed equ $FFFFFE8E
super_bubble_timer equ $FFFFFE90
psycrow_bubble_hit_timer equ $FFFFFE92
word_FFFE94 equ $FFFFFE94
psycrow_speed equ $FFFFFE96 ; текущая скорость Псай-Ворона в гонке Andy Asteroids, плавно подтягивается к цели psycrow_cruise_speed
psycrow_target_angle equ $FFFFFE98 ; Andy Asteroids: угол, к которому ворон доворачивает obj_01_tunnel_angle. Берётся из буфера psycrow_path_buf (символы 'P' в andy_map), при таране - текущий угол +-$1000
psycrow_path_angle equ $FFFFFE9A ; Andy Asteroids: угол пути Psy-Crow в текущем сегменте трассы (символ 'P' в andy_map, (столбец+8)*$400), пишется в кольцевой буфер psycrow_path_buf
andy_track_seg_passed equ $FFFFFE9C ; Andy Asteroids: число пройденных Джимом сегментов трассы (из andy_track_seg_total всего), для значков прогресса andy_jim_progress_y/andy_psycrow_progress_y
psycrow_base_speeds equ $FFFFFE9E ; Andy Asteroids: таблица 4 слова (FE9E..FEA4) скоростей Psy-Crow по фазе frame_counter&3, сумма = байт $3E level_config; последнее слово = psycrow_cruise_speed
psycrow_base_speed_1 equ $FFFFFEA0 ; 2-й элемент таблицы psycrow_base_speeds
psycrow_base_speed_2 equ $FFFFFEA2 ; 3-й элемент таблицы psycrow_base_speeds
psycrow_cruise_speed equ $FFFFFEA4 ; Andy Asteroids: крейсерская скорость Psy-Crow, к ней раз в 4 кадра возвращается psycrow_speed; 4-й (наибольший) элемент таблицы psycrow_base_speeds (байт $3E level_config, разбитый на 4 слова)
psycrow_target_angle_lock_timer equ $FFFFFEA6
psycrow_path_buf_head equ $FFFFFEA8 ; Andy Asteroids: смещение головы буфера psycrow_path_buf, -2 (маска $7F) на каждый новый сегмент трассы
andy_track_subpos equ $FFFFFEAA ; Andy Asteroids: дробная позиция внутри шага трассы, +andy_flight_speed за кадр, на $80 читается следующая команда andy_track_ptr
andy_tunnel_pal_target equ $FFFFFEAC ; Andy Asteroids, тоннель: смещение (n*32) целевой палитры в andy_tunnel_palettes, ставит команда 6 трека (atr_pal), к ней за tunnel_pal_fade_timer кадров плавно сводится andy_tunnel_pal_src
andy_tunnel_pal_phase equ $FFFFFEAE ; Andy Asteroids, тоннель: фаза бегущей палитры, каждый кадр += max(andy_flight_speed,4), по модулю $F0; >>3 (чётное) = сдвиг в байтах по цветам 0-14 andy_tunnel_pal_src при заполнении andy_tunnel_pal_buf (8 единиц на цвет)
andy_track_stack equ $FFFFFEB0 ; Andy Asteroids: стек адресов возврата для подпрограмм трассы (команды 2/3), $40 байт = 16 long, вершина в andy_track_stack_pos
andy_track_stack_pos equ $FFFFFEF0 ; Andy Asteroids: смещение вершины стека возвратов трассы andy_track_stack (16 адресов), +4 на команде 2 (вызов), -4 на команде 3 (возврат)
jim_hitbox_angle_min equ $FFFFFEF2 ; Andy Asteroids: хитбокс Джима в туннеле, jim_tunnel_angle-$280 (andy_check_tunnel_collisions). Пересечение с объектами obj_02.. (тип < $7A) - обработчик из off_35E4 по типу; с psycrow_hitbox_* (dist расширен на +-$58) - ворон догнал Джима
jim_hitbox_angle_max equ $FFFFFEF4 ; Andy Asteroids: хитбокс Джима, jim_tunnel_angle+$280
jim_hitbox_dist_min equ $FFFFFEF6 ; Andy Asteroids: хитбокс Джима, jim_tunnel_dist-$1C
jim_hitbox_dist_max equ $FFFFFEF8 ; Andy Asteroids: хитбокс Джима, jim_tunnel_dist+$1C
andy_tunnel_pal_src equ $FFFFFEFA ; Andy Asteroids, тоннель: 16 цветов исходной палитры трубы; на старте копия палитры 0 из andy_tunnel_palettes (andy_level_init), при atr_pal плавно сводится к andy_tunnel_pal_target (andy_tunnel_pal_fade_step); из неё бегущей лентой заполняется andy_tunnel_pal_buf
andy_tunnel_pal_buf equ $FFFFFF1A ; Andy Asteroids, тоннель: 15 цветов бегущей палитры (циклический сдвиг andy_tunnel_pal_src на andy_tunnel_pal_phase в andy_level_update), andy_asteroids_tunnel_bg грузит их в CRAM цвета 1-15 палитры 0
andy_track_seg_total equ $FFFFFF3A ; Andy Asteroids: общее число сегментов трассы, считается заранее в andy_count_track_segs проходом по трассе от andy_track_ptr
andy_tunnel_hscroll_acc equ $FFFFFF3C ; Andy Asteroids, тоннель: накопитель += andy_flight_speed каждый кадр (фикс. точка, 2 дробных бита), >>2 даёт bg_b_auto_scroll
andy_tunnel_vscroll_acc equ $FFFFFF3E ; Andy Asteroids, тоннель: накопитель += andy_flight_speed каждый кадр (фикс. точка, 3 дробных бита), >>3 даёт andy_tunnel_vscroll
vanish_point_x equ $FFFFFF40
vanish_point_y equ $FFFFFF42
jim_bungee_going_up equ $FFFFFF44 ; Snot a Problem: направление полёта Джима на тарзанке, 0 - падает вниз, 1 - тянется вверх; пишет move-скрипт jim_bungee_move_script ($83,2,$FF44) в нижней и верхней точке, выбирает анимации Джима и сдвиг цели Y сопли ±$10
word_FFFF46 equ $FFFFFF46
snot_state_request equ $FFFFFF48 ; заявка на состояние сопли: 3 внизу и 1 вверху из move-скрипта jim_bungee_move_script (команда $83,$02), 2 и 0 из скриптов анимаций-трансформаций
snot_state equ $FFFFFF4A ; применённое состояние сопли: 0 - вверх ногами (тянет вниз), 2 - ногами вниз (тянет вверх), 1 и 3 - трансформации в 0 и 2, 4 - rage, $FF - сброс
snot_rage_timer equ $FFFFFF4C ; Snot a Problem: 360 кадров бешеного режима сопли (состояние snot_state=4) после 12 таранов, хаотичная цель и тройной шаг, урона о стены не получает
snot_target_x equ $FFFFFF52 ; Snot a Problem: X-цель сопли на верёвке, snot_step_to_target_x тянет к ней X сопли на 1 за вызов; раунд 1 - $180, раунды 2-3 - jim_obj_x раз в 128 кадров, в бешенстве - случайная $F2..$1C3 раз в 32 кадра
snot_bump_cooldown equ $FFFFFF54 ; Snot a Problem: пауза после столкновения Джима со Снотом. collision_with_snot взводит в 8 (звук $38, удар, snot_hits_count++, отбрасывание, урон), пока не ноль - повторные столкновения игнорируются; уменьшается каждый кадр в update_snot_boss; пока не ноль ropejump_control не вызывает ropejump_handle_horizontal_input/ropejump_adjust_vertical_position (управление тарзанкой)
psycrow_hitbox_angle_min equ $FFFFFF56 ; Andy Asteroids: хитбокс Psy-Crow в туннеле, obj_01_tunnel_angle-$280 (andy_check_tunnel_collisions). Пересечение с объектами - psycrow_hit_object, с хитбоксом Джима jim_hitbox_* - ворон догнал Джима
psycrow_hitbox_angle_max equ $FFFFFF58 ; Andy Asteroids: хитбокс Psy-Crow, obj_01_tunnel_angle+$280
psycrow_hitbox_dist_min equ $FFFFFF5A ; Andy Asteroids: хитбокс Psy-Crow, obj_01_tunnel_dist-$1C
psycrow_hitbox_dist_max equ $FFFFFF5C ; Andy Asteroids: хитбокс Psy-Crow, obj_01_tunnel_dist+$1C
ropejump_anim_locked equ $FFFFFF5E ; Snot a Problem: особая анимация Джима, пока взведён sub_2574F8/collision_with_snot не меняют jim_anim_offset. Ставит jim_bungee_set_bottom_anim (anim off_1AFAA8), сбрасывает anim-скрипт anim_jim_bungee_hit_rope_6_forward ($ED01,$FF5E,0)
andy_boost_active equ $FFFFFF5F ; Andy Asteroids: ускорение по кнопке огня (andy_control_rocket, раз в 8 кадров), целевая andy_flight_speed $10 вместо 4; по нему update_jim_rocket_flame показывает пламя ракеты
andy_flight_speed equ $FFFFFF60
super_bubble_count equ $FFFFFF61
psycrow_scale_index equ $FFFFFF62 ; индекс масштаба Psy-Crow по расстоянию (set_scale_anim_by_dist в update_andy_psycrow), update_psycrow_rocket_flame берёт по нему кадр из psycrow_flame_scale_anims_side/psycrow_flame_scale_anims_front
psycrow_facing_front equ $FFFFFF63 ; Psy-Crow в угловой секции Джима (abs(jim_tunnel_angle-$50(a1))<$800): таблицы psycrow_scale_anims_front/psycrow_flame_scale_anims_front вместо psycrow_scale_anims_side/psycrow_flame_scale_anims_side
bubble_count equ $FFFFFF64
tunnel_pal_fade_timer equ $FFFFFF65 ; смена палитры туннеля: команда 6 трека (andy_level_update) ставит $1F, пока >0 andy_tunnel_pal_fade_step смешивает andy_tunnel_palettes+andy_tunnel_pal_target в andy_tunnel_pal_src
rocket_flame_anim_frame equ $FFFFFF66 ; кадр пламени ракеты 5..0 по кругу (update_jim_rocket_flame), /2 -> rocket_flame_angle_anims
frame_mod6_counter equ $FFFFFF67 ; счётчик 5..0 по кругу каждый кадр в главном цикле game_main; update_psycrow_rocket_flame по нему мигает пламенем Psy-Crow
level_flag_bit1_off equ $FFFFFF68 ; инвертированный бит 1 байта $3D описателя уровня (load_level); в коде не читается
level_flag_bit2_off equ $FFFFFF69 ; инвертированный бит 2 байта $3D описателя уровня (load_level); в коде не читается
level_flag_bit3_off equ $FFFFFF6A ; инвертированный бит 3 байта $3D описателя уровня (load_level); в коде не читается
level_jump_enabled equ $FFFFFF6B ; инвертированный бит 5 байта $3D описателя уровня (load_level); при 0 sub_24669E (прыжок) и sub_246860 (зависание) не работают
is_tunnel_level equ $FFFFFF6C ; бит 4 байта $3D описателя уровня (load_level); при !=0 sub_248C3A уходит в andy_check_tunnel_collisions (логика Andy Asteroids)
psycrow_dodge_timer equ $FFFFFF6D ; Psy-Crow уходит вбок: andy_check_tunnel_collisions ставит $5A вместе с andy_side_speed +-$1C0 и psycrow_target_angle; update_andy_psycrow -1 и копирует в psycrow_target_angle_lock_timer
is_queen_butt_defeated equ $FFFFFF6E ; Buttville: подбосс-зад добит - меняются спавны (нарывы, платформы вместо хвоста) и палитра фона
bucket_boss_warning_shown equ $FFFFFF6F ; надпись WARNING (funchar $24, warning_txt) перед bucket boss на уровне 1 уже показана (activity_bucket_boss_warning, activity ROM:5750)
cheat_extra_life_used equ $FFFFFF72 ; чит add_live уже использован (cheat_code), повтор заблокирован
cheat_full_health_used equ $FFFFFF73 ; чит set_100_health уже использован (cheat_code), повтор заблокирован
cheat_ammo_used equ $FFFFFF74 ; чит bullets_count='1000' уже использован (cheat_code), повтор заблокирован
cheat_plasma_used equ $FFFFFF75 ; чит plasma_count_ammo=9 уже использован (cheat_code), повтор заблокирован
cheat_continue_used equ $FFFFFF76 ; чит continues_count+1 уже использован (cheat_code), повтор заблокирован
prize_faucet_attempts equ $FFFFFF77
is_jim_off_gravity equ $FFFFFF78
joypad_state equ $FFFFFF7A
joypad_device_id equ $FFFFFF7C
saved_joypad_state equ $FFFFFF80
level_order_ptr equ $FFFFFF82 ; указатель на следующую пару (тип, уровень) в level_order_table; сбрасывает reset_game_state при новой игре, двигает oksub_2459F0 после уровня, ставит cheat_menu, читает босс Psy-Crow (psy_level_init)
demo_stream_ptr equ $FFFFFF86
demo_index equ $FFFFFF8A
demo_record_frame_count equ $FFFFFF8C
demo_record_size equ $FFFFFF8E
demo_start_jim_x equ $FFFFFF90
demo_start_jim_y equ $FFFFFF92
demo_start_camera_x equ $FFFFFF94
demo_start_camera_y equ $FFFFFF96
demo_mode equ $FFFFFF98
demo_pad_state equ $FFFFFF99
demo_repeat_count equ $FFFFFF9A
sound_fx_enable equ $FFFFFF9C
saved_sound_fx_enable equ $FFFFFF9E ; копия sound_fx_enable на время предпрокрутки карты в prefill_level_view (звуки объектов глушатся)
music_enable equ $FFFFFF9F
Z80_RAM equ $A00000
CMDWPTR_Z80 equ $A00036
Z80_DMA_BLOCK equ $A01B20 ; GEMS Z80DMABLOCK: пока установлен, Z80 не читает 68k-память
Z80_DMA_UNSAFE equ $A01B21 ; GEMS Z80DMAUNSAFE: Z80 может сейчас читать 68k-память
Z80_MBOX_BASE equ $A01B22 ; GEMS Z80MBOXBASE: почтовые ящики 0..29
CMD_FIFO_Z80 equ $A01B40
Z80_YM2612 equ $A04000
; ----------------------------------




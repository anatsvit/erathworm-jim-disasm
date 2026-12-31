; шаг горизонтального скролла камеры за кадр, индекс = |jim_collider_x - camera_anchor_x| (320 байт = ширина экрана);
; кривая мягче, чем у camera_step_y_table: шаг 1 px держится до ~26 px отклонения.
; также используется update_pete для плавного возврата Пита к pete_return_x (индекс ограничен 100)
camera_step_x_table:
    binclude "engine/camera/assets/camera_step_x.bin"
; шаг вертикального скролла камеры за кадр (0..16 px), индекс = |jim_collider_y - camera_anchor_y|;
; чем дальше Джим от точки привязки, тем быстрее камера его догоняет, вблизи — плавно доезжает по 1 px
camera_step_y_table:
    binclude "engine/camera/assets/camera_step_y.bin"

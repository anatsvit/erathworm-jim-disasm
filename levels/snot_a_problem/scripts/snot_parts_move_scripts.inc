; Начальная скорость частиц сопли. Два скрипта движения вниз вызывают одну процедуру.
snot_part_up_slow:
                fm_step 0, 0
                fm_call launch_snot_part_up_slow
                fm_end

snot_part_up_fast:
                fm_step 0, 0
                fm_call launch_snot_part_up_fast
                fm_end

snot_part_down_slot_2:
                fm_step 0, 0
                fm_call launch_snot_part_down
                fm_end

snot_part_down_slot_0:
                fm_step 0, 0
                fm_call launch_snot_part_down
                fm_end

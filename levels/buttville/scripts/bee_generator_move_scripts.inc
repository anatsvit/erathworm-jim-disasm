; При разрушении генератора появляются три взрыва и четыре пчелы.
bee_generator_break:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, bee_generator_break
                fm_spawn 0, object_small_explode, 12, 12, 0, 0
                fm_spawn 0, object_small_explode, -12, 12, 0, 0
                fm_spawn 0, object_small_explode, 0, -12, 0, 0
                fm_call spawn_bee
                fm_call spawn_bee
                fm_call spawn_bee
                fm_call spawn_bee
                fm_delete

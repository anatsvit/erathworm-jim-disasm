chemical_flask_fall:
                fm_step 4, 0
                fm_if_obj_bit_clr 7, 4, chemical_flask_fall
                fm_sound $1E
                fm_spawn 0, object_chemical_flask_explosion, 0, 86, 0, 0
                fm_delete

; После первого оборота атом меняет анимацию и получает ID $51.
health_atom_move:
                fm_step 0, 0
                fm_gosub health_atom_orbit
                fm_set_obj_l $20, anim_health_atom_chase_jim
                fm_set_obj_b 0, $51

health_atom_orbit_loop:
                fm_gosub health_atom_orbit
                fm_goto health_atom_orbit_loop

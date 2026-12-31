; Демон чередует преследование и паузы.
daemon_chase:
                fm_step 0, 0

daemon_chase_loop:
                fm_loop 15
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_chase_jim 1, -40, 0
                fm_next
                fm_loop 31
                fm_step 0, 0
                fm_next
                fm_goto daemon_chase_loop

daemon_hover:
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 0
                fm_goto daemon_hover

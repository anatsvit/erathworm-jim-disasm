; object_green_goose
green_goose_hover:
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

green_goose_pause_top:
                fm_step 0, 0
                fm_step 0, 0
                fm_rand_goto $9A, green_goose_pause_top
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

green_goose_pause_bottom:
                fm_step 0, 0
                fm_step 0, 0
                fm_rand_goto $9A, green_goose_pause_bottom
                fm_goto green_goose_hover


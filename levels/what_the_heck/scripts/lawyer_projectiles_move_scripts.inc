; Бумаги и чемодан адвоката.
lawyer_papers_move:
                fm_step 8, 0
                fm_hold 5
                fm_step 8, 0
                fm_hold 5
                fm_step 7, 0
                fm_hold 5
                fm_step 6, 0
                fm_hold 5
                fm_step 5, 0
                fm_hold 5
                fm_step 4, 0

lawyer_papers_glide:
                fm_step 3, 0
                fm_goto lawyer_papers_glide

lawyer_papers_fall:
                fm_step 3, 0
                fm_step 3, 0
                fm_loop 3
                fm_step 2, 0
                fm_step 2, 1
                fm_next
                fm_loop 3
                fm_step 1, 0
                fm_step 1, 1
                fm_next
                fm_hold 15
                fm_step 0, 1
                fm_loop 15
                fm_step 0, 2
                fm_step 0, 1
                fm_next
                fm_loop 15
                fm_step 0, 2
                fm_step 0, 2
                fm_next

lawyer_papers_fall_loop:
                fm_step 0, 3
                fm_goto lawyer_papers_fall_loop

lawyer_suitcase_arc:
                fm_step 1, -8
                fm_step 1, -8
                fm_step 1, -7
                fm_step 1, -7
                fm_step 1, -7
                fm_step 1, -6
                fm_step 1, -6
                fm_step 1, -6
                fm_step 1, -5
                fm_step 1, -5
                fm_step 1, -5
                fm_step 1, -4
                fm_step 1, -4
                fm_step 1, -4
                fm_step 1, -3
                fm_step 1, -3
                fm_step 1, -3
                fm_step 1, -2
                fm_step 0, -2
                fm_step 1, -2
                fm_step 0, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_step 1, 0
                fm_step 0, 0
                fm_step 1, 0
                fm_step 0, 1
                fm_step 1, 1
                fm_step 0, 1
                fm_step 1, 2
                fm_step 0, 2
                fm_step 1, 2
                fm_step 0, 3
                fm_step 1, 3
                fm_step 0, 3
                fm_step 1, 4
                fm_step 0, 4
                fm_step 1, 4
                fm_step 0, 5
                fm_step 1, 5
                fm_step 0, 5
                fm_step 1, 6
                fm_step 0, 6
                fm_step 1, 6
                fm_step 0, 7
                fm_step 1, 7
                fm_step 0, 7
                fm_step 1, 8
                fm_step 0, 8
                fm_step 1, 8
                fm_step 0, 9
                fm_step 1, 9
                fm_step 0, 9
                fm_delete

anim_lawyer_papers:dc.w frame_lawyer_papers_0        ; DATA XREF: ROM:001B5732   o
                                        ; ROM:001B5748   o ...
                dc.w frame_lawyer_papers_1
                fa_rand_goto 94, anim_lawyer_papers_loop
                fa_spawn 0, object_lawyer_paper_debris, 8, 8, 0, 0
anim_lawyer_papers_loop:     dc.w frame_lawyer_papers_2           ; DATA XREF: ROM:001B5716   o
                dc.w frame_lawyer_papers_3
                dc.w frame_lawyer_papers_4
                fa_rand_goto 94, anim_lawyer_papers
                fa_spawn 0, object_lawyer_paper_debris, 0, -16, 0, 0
                fa_goto anim_lawyer_papers
anim_lawyer_papers_2:dc.w frame_lawyer_papers_2_0      ; DATA XREF: ROM:object_lawyer_paper_debris   o
                fa_spawn 0, object_lawyer_paper_debris, 0, 0, anim_lawyer_paper_debris_launch, 0
anim_lawyer_paper_debris_launch:     dc.w frame_lawyer_papers_2_1           ; DATA XREF: ROM:001B5756   o
                fa_call launch_lawyer_papers_randomly
                fa_rand_goto 154, anim_lawyer_paper_debris_alt_loop
anim_lawyer_paper_debris_loop:     dc.w frame_lawyer_papers_2_1           ; DATA XREF: ROM:001B578A   o
                dc.w frame_lawyer_papers_2_1
                dc.w frame_lawyer_papers_2_1
                dc.w frame_lawyer_papers_2_0
                dc.w frame_lawyer_papers_2_0
                dc.w frame_lawyer_papers_2_2
                dc.w frame_lawyer_papers_2_2
                dc.w frame_lawyer_papers_2_3
                dc.w frame_lawyer_papers_2_3
                dc.w frame_lawyer_papers_2_3
                dc.w frame_lawyer_papers_2_2
                dc.w frame_lawyer_papers_2_2
                dc.w frame_lawyer_papers_2_0
                dc.w frame_lawyer_papers_2_0
                fa_goto anim_lawyer_paper_debris_loop
anim_lawyer_paper_debris_alt_loop:     dc.w frame_lawyer_papers_2_4           ; DATA XREF: ROM:001B5768   o
                                        ; ROM:001B57A0   o
                dc.w frame_lawyer_papers_2_4
                dc.w frame_lawyer_papers_2_4
                dc.w frame_lawyer_papers_2_5
                dc.w frame_lawyer_papers_2_5
                dc.w frame_lawyer_papers_2_6
                dc.w frame_lawyer_papers_2_7
                dc.w frame_lawyer_papers_2_7
                fa_goto anim_lawyer_paper_debris_alt_loop
anim_lawyer_suitcase:dc.w frame_lawyer_suitcase_0      ; DATA XREF: ROM:001B57BE   o
                                        ; ROM:object_lawyer_suitcase   o
                dc.w frame_lawyer_suitcase_0
                dc.w frame_lawyer_suitcase_1
                dc.w frame_lawyer_suitcase_1
                dc.w frame_lawyer_suitcase_2
                dc.w frame_lawyer_suitcase_2
                dc.w frame_lawyer_suitcase_3
                dc.w frame_lawyer_suitcase_3
                dc.w frame_lawyer_suitcase_4
                dc.w frame_lawyer_suitcase_4
                dc.w frame_lawyer_suitcase_5
                dc.w frame_lawyer_suitcase_5
                fa_goto anim_lawyer_suitcase

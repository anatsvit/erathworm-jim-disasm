DIGITAL_TBL_Z80:                        ; DATA XREF: game_init   o
                                        ; digital sample table: 12 байт на сэмпл, номер сэмпла = (нота - $30) mod $60
SMP_DRUM_00:    gems_sample $05, SMP_DRUM_00_DAT, SMP_DRUM_00_END       ;   0 $00
SMP_DRUM_01:    gems_sample $05, SMP_DRUM_01_DAT, SMP_DRUM_01_END       ;   1 $01
SMP_DRUM_02:    gems_sample $05, SMP_DRUM_02_DAT, SMP_DRUM_02_END       ;   2 $02
SMP_DRUM_03:    gems_sample $06, SMP_DRUM_03_DAT, SMP_DRUM_03_END       ;   3 $03
SMP_DRUM_04:    gems_sample $05, SMP_DRUM_04_DAT, SMP_DRUM_04_END       ;   4 $04
SMP_DRUM_05:    gems_sample $05, SMP_DRUM_05_DAT, SMP_DRUM_05_END       ;   5 $05
SMP_DRUM_06:    gems_sample $05, SMP_DRUM_06_DAT, SMP_DRUM_06_END       ;   6 $06
SMP_DRUM_07:    gems_sample $05, SMP_DRUM_07_DAT, SMP_DRUM_07_END       ;   7 $07
SMP_DRUM_08:    gems_sample $05, SMP_DRUM_08_DAT, SMP_DRUM_08_END       ;   8 $08
SMP_HOUL:       gems_sample $09, SMP_HOUL_DAT, SMP_HOUL_END             ;   9 $09
SMP_DRUM_0A:    gems_sample $08, SMP_DRUM_0A_DAT, SMP_DRUM_0A_END       ;  10 $0A
SMP_CAT_MEOW:   gems_sample $07, SMP_CAT_MEOW_DAT, SMP_CAT_MEOW_END     ;  11 $0B
SMP_THORNS:     gems_sample $07, SMP_THORNS_DAT, SMP_THORNS_END         ;  12 $0C
SMP_PRINCESS:   gems_sample $06, SMP_PRINCESS_DAT, SMP_PRINCESS_END     ;  13 $0D
SMP_WHIP:       gems_sample $05, SMP_WHIP_DAT, SMP_WHIP_END             ;  14 $0E
SMP_CROW:       gems_sample $07, SMP_CROW_DAT, SMP_CROW_END             ;  15 $0F
SMP_COW:        gems_sample $0A, SMP_COW_DAT, SMP_COW_END               ;  16 $10
SMP_DOG:        gems_sample $0A, SMP_DOG_DAT, SMP_DOG_END               ;  17 $11
SMP_HAMSTER:    gems_sample $08, SMP_HAMSTER_DAT, SMP_HAMSTER_END       ;  18 $12
SMP_JIM_HIT:    gems_sample $0A, SMP_JIM_HIT_DAT, SMP_JIM_HIT_END       ;  19 $13
SMP_GLASS:      gems_sample $05, SMP_GLASS_DAT, SMP_GLASS_END           ;  20 $14
SMP_SPRING:     gems_sample $07, SMP_SPRING_DAT, SMP_SPRING_END         ;  21 $15
SMP_PETE_WOOF:  gems_sample $09, SMP_PETE_WOOF_DAT, SMP_PETE_WOOF_END   ;  22 $16
SMP_EFFECT:     gems_sample $05, SMP_EFFECT_DAT, SMP_EFFECT_END         ;  23 $17
SMP_MONKEY:     gems_sample $06, SMP_MONKEY_DAT, SMP_MONKEY_END         ;  24 $18
SMP_SNOT:       gems_sample $0A, SMP_SNOT_DAT, SMP_SNOT_END             ;  25 $19
SMP_RUMBLE:     gems_sample $08, SMP_RUMBLE_DAT, SMP_RUMBLE_END         ;  26 $1A
SMP_CHEATER:    gems_sample $05, SMP_CHEATER_DAT, SMP_CHEATER_END       ;  27 $1B
SMP_DOOR:       gems_sample $0A, SMP_DOOR_DAT, SMP_DOOR_END             ;  28 $1C
SMP_DOOR_CREAK: gems_sample $0A, SMP_DOOR_CREAK_DAT, SMP_DOOR_CREAK_END ;  29 $1D
SMP_HEADGUN:    gems_sample $08, SMP_HEADGUN_DAT, SMP_HEADGUN_END       ;  30 $1E
SMP_BURST:      gems_sample $08, SMP_BURST_DAT, SMP_BURST_END           ;  31 $1F
SMP_REFREGER:   gems_sample $09, SMP_REFREGER_DAT, SMP_REFREGER_END     ;  32 $20
SMP_RUMBLE_2:   gems_sample $08, SMP_RUMBLE_2_DAT, SMP_RUMBLE_2_END     ;  33 $21
SMP_LEVER:      gems_sample $07, SMP_LEVER_DAT, SMP_LEVER_END           ;  34 $22
SMP_CHICKEN:    gems_sample $08, SMP_CHICKEN_DAT, SMP_CHICKEN_END       ;  35 $23
SMP_MONSTER:    gems_sample $09, SMP_MONSTER_DAT, SMP_MONSTER_END       ;  36 $24
SMP_CHICKEN_2:  gems_sample $08, SMP_CHICKEN_2_DAT, SMP_CHICKEN_2_END   ;  37 $25
SMP_CHUCK:      gems_sample $08, SMP_CHUCK_DAT, SMP_CHUCK_END           ;  38 $26
SMP_CHUCK_2:    gems_sample $07, SMP_CHUCK_2_DAT, SMP_CHUCK_2_END       ;  39 $27
SMP_TIRE_JUMP:  gems_sample $09, SMP_TIRE_JUMP_DAT, SMP_TIRE_JUMP_END   ;  40 $28
SMP_LIVEUP:     gems_sample $05, SMP_LIVEUP_DAT, SMP_LIVEUP_END         ;  41 $29
SMP_JIM_GROUND: gems_sample $07, SMP_JIM_GROUND_DAT, SMP_JIM_GROUND_END ;  42 $2A
                gems_sample_none                                        ;  43 $2B
SMP_DOG_2:      gems_sample $09, SMP_DOG_2_DAT, SMP_DOG_2_END           ;  44 $2C
SMP_WTR_PLOP:   gems_sample $05, SMP_WTR_PLOP_DAT, SMP_WTR_PLOP_END     ;  45 $2D
                gems_sample_none                                        ;  46 $2E
SMP_SNOT_2:     gems_sample $08, SMP_SNOT_2_DAT, SMP_SNOT_2_END         ;  47 $2F
SMP_UFO:        gems_sample $07, SMP_UFO_DAT, SMP_UFO_END               ;  48 $30
SMP_EJIM_TITLE: gems_sample $05, SMP_EJIM_TITLE_DAT, SMP_EJIM_TITLE_END ;  49 $31
                gems_sample_none                                        ;  50 $32
SMP_BONUS:      gems_sample $0A, SMP_BONUS_DAT, SMP_BONUS_END           ;  51 $33
SMP_QUEEN:      gems_sample $06, SMP_QUEEN_DAT, SMP_QUEEN_END           ;  52 $34
SMP_DOG_3:      gems_sample $09, SMP_DOG_3_DAT, SMP_DOG_3_END           ;  53 $35
SMP_RICOCHET:   gems_sample $08, SMP_RICOCHET_DAT, SMP_RICOCHET_END     ;  54 $36
SMP_DOG_4:      gems_sample $07, SMP_DOG_4_DAT, SMP_DOG_4_END           ;  55 $37
SMP_CHUCK_3:    gems_sample $07, SMP_CHUCK_3_DAT, SMP_CHUCK_3_END       ;  56 $38
                gems_sample_none                                        ;  57 $39
SMP_GROOVY:     gems_sample $05, SMP_GROOVY_DAT, SMP_GROOVY_END         ;  58 $3A
                gems_sample_none                                        ;  59 $3B
SMP_SCREAM:     gems_sample $07, SMP_SCREAM_DAT, SMP_SCREAM_END         ;  60 $3C
SMP_SCREAM_4:   gems_sample $08, SMP_SCREAM_4_DAT, SMP_SCREAM_4_END     ;  61 $3D
SMP_SCRATCH:    gems_sample $08, SMP_SCRATCH_DAT, SMP_SCRATCH_END       ;  62 $3E
SMP_JIM_MUSCLE: gems_sample $06, SMP_JIM_MUSCLE_DAT, SMP_JIM_MUSCLE_END ;  63 $3F
SMP_JIM_HEY:    gems_sample $05, SMP_JIM_HEY_DAT, SMP_JIM_HEY_END       ;  64 $40
                gems_sample_none                                        ;  65 $41
                gems_sample_none                                        ;  66 $42
SMP_JIM_SWEARS: gems_sample_ex $16, SMP_JIM_SWEARS_DAT, SMP_JIM_SWEARS_END, 0, SMP_JIM_SWEARS_END-SMP_JIM_SWEARS_DAT, 0;  67 $43
SMP_SCREAM_7:   gems_sample $05, SMP_SCREAM_7_DAT, SMP_SCREAM_7_END     ;  68 $44
                gems_sample_none                                        ;  69 $45
SMP_JIM_HIT_2:  gems_sample $05, SMP_JIM_HIT_2_DAT, SMP_JIM_HIT_2_END   ;  70 $46
                gems_sample_none                                        ;  71 $47
SMP_JIM_SPEED:  gems_sample $05, SMP_JIM_SPEED_DAT, SMP_JIM_SPEED_END   ;  72 $48
SMP_JIM_YEHOO:  gems_sample $05, SMP_JIM_YEHOO_DAT, SMP_JIM_YEHOO_END   ;  73 $49
SMP_JIM_WUUH:   gems_sample $05, SMP_JIM_WUUH_DAT, SMP_JIM_WUUH_END     ;  74 $4A
SMP_JIM_AMMO:   gems_sample $05, SMP_JIM_AMMO_DAT, SMP_JIM_AMMO_END     ;  75 $4B
                gems_sample_none                                        ;  76 $4C
SMP_JIM_LALALA: gems_sample $05, SMP_JIM_LALALA_DAT, SMP_JIM_LALALA_END ;  77 $4D
                gems_sample_none                                        ;  78 $4E
SMP_COW_2:      gems_sample $05, SMP_COW_2_DAT, SMP_COW_2_END           ;  79 $4F
                gems_sample_none                                        ;  80 $50
SMP_JIM_HOUYEAH:gems_sample $05, SMP_JIM_HOUYEAH_DAT, SMP_JIM_HOUYEAH_END;  81 $51
SMP_JIM_OUCH:   gems_sample $05, SMP_JIM_OUCH_DAT, SMP_JIM_OUCH_END     ;  82 $52
SMP_JIM_AYAU:   gems_sample $05, SMP_JIM_AYAU_DAT, SMP_JIM_AYAU_END     ;  83 $53
SMP_JIM_DAU:    gems_sample $06, SMP_JIM_DAU_DAT, SMP_JIM_DAU_END       ;  84 $54
SMP_JIM_PLASMA: gems_sample $05, SMP_JIM_PLASMA_DAT, SMP_JIM_PLASMA_END ;  85 $55
SMP_JIM_AAAH:   gems_sample $06, SMP_JIM_AAAH_DAT, SMP_JIM_AAAH_END     ;  86 $56
SMP_JIM_AAAH_2: gems_sample $06, SMP_JIM_AAAH_2_DAT, SMP_JIM_AAAH_2_END ;  87 $57
                gems_sample_none                                        ;  88 $58
                gems_sample_none                                        ;  89 $59
SMP_PRISONER:   gems_sample $07, SMP_PRISONER_DAT, SMP_PRISONER_END     ;  90 $5A
SMP_DRUM_00_DAT:
    binclude "sound/wave/assets/snd_26B1AC.bin"
SMP_DRUM_00_END:
    
SMP_DRUM_01_DAT:
    binclude "sound/wave/assets/snd_26BD2A.bin"
SMP_DRUM_01_END:
    
SMP_DRUM_02_DAT:
    binclude "sound/wave/assets/snd_26C793.bin"
SMP_DRUM_02_END:
    
SMP_DRUM_03_DAT:
    binclude "sound/wave/assets/snd_26D2E5.bin"
SMP_DRUM_03_END:
    
SMP_DRUM_04_DAT:
    binclude "sound/wave/assets/snd_26E5C0.bin"
SMP_DRUM_04_END:
    
SMP_DRUM_05_DAT:
    binclude "sound/wave/assets/snd_26ED6B.bin"
SMP_DRUM_05_END:
    
SMP_DRUM_06_DAT:
    binclude "sound/wave/assets/snd_26F5D4.bin"
SMP_DRUM_06_END:
    
SMP_DRUM_07_DAT:
    binclude "sound/wave/assets/snd_26F848.bin"
SMP_DRUM_07_END:
    
SMP_DRUM_08_DAT:
    binclude "sound/wave/assets/snd_27015C.bin"
SMP_DRUM_08_END:
    
SMP_HOUL_DAT:
    binclude "sound/wave/assets/snd_270EFB.bin"
SMP_HOUL_END:
    
SMP_DRUM_0A_DAT:
    binclude "sound/wave/assets/snd_27194A.bin"
SMP_DRUM_0A_END:
    
SMP_CAT_MEOW_DAT:
    binclude "sound/wave/assets/snd_2721CD.bin"
SMP_CAT_MEOW_END:
    
SMP_THORNS_DAT:
    binclude "sound/wave/assets/snd_2738C4.bin"
SMP_THORNS_END:
    
SMP_PRINCESS_DAT:
    binclude "sound/wave/assets/snd_274BB1.bin"
SMP_PRINCESS_END:
    
SMP_WHIP_DAT:
    binclude "sound/wave/assets/snd_27663B.bin"
SMP_WHIP_END:
    
SMP_CROW_DAT:
    binclude "sound/wave/assets/snd_277B90.bin"
SMP_CROW_END:
    
SMP_COW_DAT:
    binclude "sound/wave/assets/snd_27927F.bin"
SMP_COW_END:
    
SMP_DOG_DAT:
    binclude "sound/wave/assets/snd_27B638.bin"
SMP_DOG_END:
    
SMP_HAMSTER_DAT:
    binclude "sound/wave/assets/snd_27C35F.bin"
SMP_HAMSTER_END:
    
SMP_JIM_HIT_DAT:
    binclude "sound/wave/assets/snd_27C9A6.bin"
SMP_JIM_HIT_END:
    
SMP_GLASS_DAT:
    binclude "sound/wave/assets/snd_27CE63.bin"
SMP_GLASS_END:
    
SMP_SPRING_DAT:
    binclude "sound/wave/assets/snd_27E16D.bin"
SMP_SPRING_END:
    
SMP_PETE_WOOF_DAT:
    binclude "sound/wave/assets/snd_27E83C.bin"
SMP_PETE_WOOF_END:
    
SMP_EFFECT_DAT:
    binclude "sound/wave/assets/snd_27EDA9.bin"
SMP_EFFECT_END:
    
SMP_MONKEY_DAT:
    binclude "sound/wave/assets/snd_27F147.bin"
SMP_MONKEY_END:
    
SMP_SNOT_DAT:
    binclude "sound/wave/assets/snd_280AE0.bin"
SMP_SNOT_END:
    
SMP_RUMBLE_DAT:
    binclude "sound/wave/assets/snd_281432.bin"
SMP_RUMBLE_END:
    
SMP_CHEATER_DAT:
    binclude "sound/wave/assets/snd_282D46.bin"
SMP_CHEATER_END:
    
SMP_DOOR_DAT:
    binclude "sound/wave/assets/snd_28431A.bin"
SMP_DOOR_END:
    
SMP_DOOR_CREAK_DAT:
    binclude "sound/wave/assets/snd_284AC8.bin"
SMP_DOOR_CREAK_END:
    
SMP_HEADGUN_DAT:
    binclude "sound/wave/assets/snd_285A70.bin"
SMP_HEADGUN_END:
    
SMP_BURST_DAT:
    binclude "sound/wave/assets/snd_28662E.bin"
SMP_BURST_END:
    
SMP_REFREGER_DAT:
    binclude "sound/wave/assets/snd_286F1F.bin"
SMP_REFREGER_END:
    
SMP_RUMBLE_2_DAT:
    binclude "sound/wave/assets/snd_287F5A.bin"
SMP_RUMBLE_2_END:
    
SMP_LEVER_DAT:
    binclude "sound/wave/assets/snd_289341.bin"
SMP_LEVER_END:
    
SMP_CHICKEN_DAT:
    binclude "sound/wave/assets/snd_28A333.bin"
SMP_CHICKEN_END:
    
SMP_MONSTER_DAT:
    binclude "sound/wave/assets/snd_28B4CD.bin"
SMP_MONSTER_END:
    
SMP_CHICKEN_2_DAT:
    binclude "sound/wave/assets/snd_28C932.bin"
SMP_CHICKEN_2_END:
    
SMP_CHUCK_DAT:
    binclude "sound/wave/assets/snd_28D48D.bin"
SMP_CHUCK_END:
    
SMP_CHUCK_2_DAT:
    binclude "sound/wave/assets/snd_28E243.bin"
SMP_CHUCK_2_END:
    
SMP_TIRE_JUMP_DAT:
    binclude "sound/wave/assets/snd_28F5A2.bin"
SMP_TIRE_JUMP_END:
    
SMP_LIVEUP_DAT:
    binclude "sound/wave/assets/snd_28FD22.bin"
SMP_LIVEUP_END:
    
SMP_JIM_GROUND_DAT:
    binclude "sound/wave/assets/snd_293071.bin"
SMP_JIM_GROUND_END:
    
SMP_DOG_2_DAT:
    binclude "sound/wave/assets/snd_293BBA.bin"
SMP_DOG_2_END:
    
SMP_WTR_PLOP_DAT:
    binclude "sound/wave/assets/snd_2956AB.bin"
SMP_WTR_PLOP_END:
    
SMP_SNOT_2_DAT:
    binclude "sound/wave/assets/snd_295A59.bin"
SMP_SNOT_2_END:
    
SMP_UFO_DAT:
    binclude "sound/wave/assets/snd_2961B5.bin"
SMP_UFO_END:
    
SMP_EJIM_TITLE_DAT:
    binclude "sound/wave/assets/snd_296D3B.bin"
SMP_EJIM_TITLE_END:
    
SMP_BONUS_DAT:
    binclude "sound/wave/assets/snd_29B4DA.bin"
SMP_BONUS_END:
    
SMP_QUEEN_DAT:
    binclude "sound/wave/assets/snd_29C355.bin"
SMP_QUEEN_END:
    
SMP_DOG_3_DAT:
    binclude "sound/wave/assets/snd_29CAA1.bin"
SMP_DOG_3_END:
    
SMP_RICOCHET_DAT:
    binclude "sound/wave/assets/snd_29F4B0.bin"
SMP_RICOCHET_END:
    
SMP_DOG_4_DAT:
    binclude "sound/wave/assets/snd_2A04AB.bin"
SMP_DOG_4_END:
    
SMP_CHUCK_3_DAT:
    binclude "sound/wave/assets/snd_2A1501.bin"
SMP_CHUCK_3_END:
    
SMP_GROOVY_DAT:
    binclude "sound/wave/assets/snd_2A2A36.bin"
SMP_GROOVY_END:
    
SMP_SCREAM_DAT:
    binclude "sound/wave/assets/snd_2A4774.bin"
SMP_SCREAM_END:
    
SMP_SCREAM_4_DAT:
    binclude "sound/wave/assets/snd_2A6833.bin"
SMP_SCREAM_4_END:
    
SMP_SCRATCH_DAT:
    binclude "sound/wave/assets/snd_2A7954.bin"
SMP_SCRATCH_END:
    
SMP_JIM_MUSCLE_DAT:
    binclude "sound/wave/assets/snd_2A8349.bin"
SMP_JIM_MUSCLE_END:
    
SMP_JIM_HEY_DAT:
    binclude "sound/wave/assets/snd_2A9ADC.bin"
SMP_JIM_HEY_END:
    
SMP_JIM_SWEARS_DAT:
    binclude "sound/wave/assets/snd_2AAAC7.bin"
SMP_JIM_SWEARS_END:
    
SMP_SCREAM_7_DAT:
    binclude "sound/wave/assets/snd_2AD592.bin"
SMP_SCREAM_7_END:
    
SMP_JIM_HIT_2_DAT:
    binclude "sound/wave/assets/snd_2AF51E.bin"
SMP_JIM_HIT_2_END:
    
SMP_JIM_SPEED_DAT:
    binclude "sound/wave/assets/snd_2AFF17.bin"
SMP_JIM_SPEED_END:
    
SMP_JIM_YEHOO_DAT:
    binclude "sound/wave/assets/snd_2B3EC3.bin"
SMP_JIM_YEHOO_END:
    
SMP_JIM_WUUH_DAT:
    binclude "sound/wave/assets/snd_2B6E29.bin"
SMP_JIM_WUUH_END:
    
SMP_JIM_AMMO_DAT:
    binclude "sound/wave/assets/snd_2B7ABE.bin"
SMP_JIM_AMMO_END:
    
SMP_JIM_LALALA_DAT:
    binclude "sound/wave/assets/snd_2B93A6.bin"
SMP_JIM_LALALA_END:
    
SMP_COW_2_DAT:
    binclude "sound/wave/assets/snd_2BC2B2.bin"
SMP_COW_2_END:
    
SMP_JIM_HOUYEAH_DAT:
    binclude "sound/wave/assets/snd_2BD4DA.bin"
SMP_JIM_HOUYEAH_END:
    
SMP_JIM_OUCH_DAT:
    binclude "sound/wave/assets/snd_2BFFBE.bin"
SMP_JIM_OUCH_END:
    
SMP_JIM_AYAU_DAT:
    binclude "sound/wave/assets/snd_2C1680.bin"
SMP_JIM_AYAU_END:
    
SMP_JIM_DAU_DAT:
    binclude "sound/wave/assets/snd_2C2F9D.bin"
SMP_JIM_DAU_END:
    
SMP_JIM_PLASMA_DAT:
    binclude "sound/wave/assets/snd_2C3B7C.bin"
SMP_JIM_PLASMA_END:
    
SMP_JIM_AAAH_DAT:
    binclude "sound/wave/assets/snd_2C563C.bin"
SMP_JIM_AAAH_END:
    
SMP_JIM_AAAH_2_DAT:
    binclude "sound/wave/assets/snd_2C61CC.bin"
SMP_JIM_AAAH_2_END:
    
SMP_PRISONER_DAT:
    binclude "sound/wave/assets/snd_2C91BC.bin"
SMP_PRISONER_END:

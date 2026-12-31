; Старшие два бита IO_PCBVER выбирают код региона. Ноль пропускает проверку.
region_codes:
                dc.b "J",0,"UE"
; Код региона и смещение строки от начала region_codes.
region_error_messages:
                dc.w 'J'
                dc.l region_error_japan-region_codes
                dc.w 'U'
                dc.l region_error_usa-region_codes
                dc.w 'E'
                dc.l region_error_europe-region_codes
                dc.w 0

; Колонка X и строка для write_region_error_text.
region_error_intro:
                dc.b 6,"DEVELOPED FOR USE ONLY WITH",0
region_error_ampersand:
                dc.b 18,"&",0
region_error_systems:
                dc.b 15,"SYSTEMS.",0
region_error_japan:
                dc.b 12,"NTSC MEGA DRIVE",0
region_error_usa:
                dc.b 13,"NTSC GENESIS",0
region_error_europe:
                dc.b 4,"PAL AND FRENCH SECAM MEGA DRIVE",0
font_1bpp:
    binclude "screens/region_error/assets/font_1bpp.bin"
    align 2,0

obj_set_palette_line0:                           ; DATA XREF: ROM:001B127C   o
                                        ; ROM:001B1286   o ...
                andi.w  #$9FFF,OBJ_SPRITE_ATTR_OFFSET(a1)
                ori.w   #0,OBJ_SPRITE_ATTR_OFFSET(a1)
                rts
; End of function obj_set_palette_line0


obj_set_palette_line1:
                andi.w  #$9FFF,OBJ_SPRITE_ATTR_OFFSET(a1)
                ori.w   #$2000,OBJ_SPRITE_ATTR_OFFSET(a1)
                rts
; End of function obj_set_palette_line1


obj_set_palette_line2:
                andi.w  #$9FFF,OBJ_SPRITE_ATTR_OFFSET(a1)
                ori.w   #$4000,OBJ_SPRITE_ATTR_OFFSET(a1)
                rts
; End of function obj_set_palette_line2


obj_set_palette_line3:
                andi.w  #$9FFF,OBJ_SPRITE_ATTR_OFFSET(a1)
                ori.w   #$6000,OBJ_SPRITE_ATTR_OFFSET(a1)
                rts
; End of function obj_set_palette_line3

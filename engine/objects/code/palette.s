obj_set_palette_line0:                           ; DATA XREF: ROM:001B127C   o
                                        ; ROM:001B1286   o ...
                andi.w  #SAT_PALETTE_CLEAR_MASK,OBJ_SPRITE_ATTR_OFFSET(a1)
                ori.w   #SAT_PALETTE_0,OBJ_SPRITE_ATTR_OFFSET(a1)
                rts
; End of function obj_set_palette_line0


obj_set_palette_line1:
                andi.w  #SAT_PALETTE_CLEAR_MASK,OBJ_SPRITE_ATTR_OFFSET(a1)
                ori.w   #SAT_PALETTE_1,OBJ_SPRITE_ATTR_OFFSET(a1)
                rts
; End of function obj_set_palette_line1


obj_set_palette_line2:
                andi.w  #SAT_PALETTE_CLEAR_MASK,OBJ_SPRITE_ATTR_OFFSET(a1)
                ori.w   #SAT_PALETTE_2,OBJ_SPRITE_ATTR_OFFSET(a1)
                rts
; End of function obj_set_palette_line2


obj_set_palette_line3:
                andi.w  #SAT_PALETTE_CLEAR_MASK,OBJ_SPRITE_ATTR_OFFSET(a1)
                ori.w   #SAT_PALETTE_3,OBJ_SPRITE_ATTR_OFFSET(a1)
                rts
; End of function obj_set_palette_line3

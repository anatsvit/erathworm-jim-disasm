; 256 profiles x 16 X positions. Index = (tile type << 4) + (x & $F).
platforms:
    binclude "engine/collision/assets/platforms.bin"

; $4D4B..$4D67 precedes joy_cfgs. Purpose unknown.
                dc.b 0,0,0,0,0,0,0,0,0,0,0,0,0
                dc.b "XXXX ",0,"XXXX",0,"XXXX",0

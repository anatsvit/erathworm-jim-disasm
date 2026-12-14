; One 10-byte destination read by activity_teleport_toilet and load_teleport_destination.
teleport_dest macro lvl, camx, camy, jimx, jimy
                dc.w    lvl, camx, camy, jimx, jimy
                endm

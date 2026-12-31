    include "engine/interrupts/vectors.inc" ; data
    include "engine/boot/header.inc" ; data
    include "engine/boot/checksum.s" ; code
    include "engine/boot/reset.s" ; code
    include "engine/boot/reset_data.inc" ; data

    include "screens/region_error/code/check.s"
    include "screens/region_error/code/write_text.s"
    include "screens/region_error/messages.inc"

    include "engine/boot/entry.s" ; code

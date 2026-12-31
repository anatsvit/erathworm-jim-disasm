sprite_32_32:   dc.w $9300              ; dma_low_length
                                        ; DATA XREF: ROM:002CC95E   o
                                        ; ROM:002CCF76   o ...
                dc.w $9401              ; dma_high_length
                dc.w $200               ; vram_offset
                dc.w $F00               ; size_in_tiles
                dc.b 32                 ; width
                dc.b 32                 ; height
sprite_24_32:   dc.w $93C0              ; dma_low_length
                                        ; DATA XREF: ROM:002CC0B2   o
                                        ; ROM:002CC8D2   o ...
                dc.w $9400              ; dma_high_length
                dc.w $180               ; vram_offset
                dc.w $B00               ; size_in_tiles
                dc.b 24                 ; width
                dc.b 32                 ; height
sprite_16_32:   dc.w $9380              ; dma_low_length
                                        ; DATA XREF: ROM:002CCB40   o
                                        ; ROM:002CCB6E   o ...
                dc.w $9400              ; dma_high_length
                dc.w $100               ; vram_offset
                dc.w $700               ; size_in_tiles
                dc.b 16                 ; width
                dc.b 32                 ; height
sprite_8_32:    dc.w $9340              ; dma_low_length
                                        ; DATA XREF: ROM:002CBE4C   o
                                        ; ROM:002CBE58   o ...
                dc.w $9400              ; dma_high_length
                dc.w $80                ; vram_offset
                dc.w $300               ; size_in_tiles
                dc.b 8                  ; width
                dc.b 32                 ; height
sprite_32_24:   dc.w $93C0              ; dma_low_length
                                        ; DATA XREF: ROM:002CBE86   o
                                        ; ROM:002CBE92   o ...
                dc.w $9400              ; dma_high_length
                dc.w $180               ; vram_offset
                dc.w $E00               ; size_in_tiles
                dc.b 32                 ; width
                dc.b 24                 ; height
sprite_24_24:   dc.w $9390              ; dma_low_length
                                        ; DATA XREF: ROM:002CBE34   o
                                        ; ROM:002CBEE4   o ...
                dc.w $9400              ; dma_high_length
                dc.w $120               ; vram_offset
                dc.w $A00               ; size_in_tiles
                dc.b 24                 ; width
                dc.b 24                 ; height
sprite_16_24:   dc.w $9360              ; dma_low_length
                                        ; DATA XREF: ROM:002CBE9E   o
                                        ; ROM:002CBF42   o ...
                dc.w $9400              ; dma_high_length
                dc.w $C0                ; vram_offset
                dc.w $600               ; size_in_tiles
                dc.b 16                 ; width
                dc.b 24                 ; height
sprite_8_24:    dc.w $9330              ; dma_low_length
                                        ; DATA XREF: ROM:002CBEB6   o
                                        ; ROM:002CC07A   o ...
                dc.w $9400              ; dma_high_length
                dc.w $60                ; vram_offset
                dc.w $200               ; size_in_tiles
                dc.b 8                  ; width
                dc.b 24                 ; height
sprite_32_16:   dc.w $9380              ; dma_low_length
                                        ; DATA XREF: ROM:002CBF7C   o
                                        ; ROM:002CC758   o ...
                dc.w $9400              ; dma_high_length
                dc.w $100               ; vram_offset
                dc.w $D00               ; size_in_tiles
                dc.b 32                 ; width
                dc.b 16                 ; height
sprite_24_16:   dc.w $9360              ; dma_low_length
                                        ; DATA XREF: ROM:002CC150   o
                                        ; ROM:002CC3DA   o ...
                dc.w $9400              ; dma_high_length
                dc.w $C0                ; vram_offset
                dc.w $900               ; size_in_tiles
                dc.b 24                 ; width
                dc.b 16                 ; height
sprite_16_16:   dc.w $9340              ; dma_low_length
                                        ; DATA XREF: ROM:002CBE40   o
                                        ; ROM:002CBEAA   o ...
                dc.w $9400              ; dma_high_length
                dc.w $80                ; vram_offset
                dc.w $500               ; size_in_tiles
                dc.b 16                 ; width
                dc.b 16                 ; height
sprite_8_16:    dc.w $9320              ; dma_low_length
                                        ; DATA XREF: ROM:002CBEFC   o
                                        ; ROM:002CBF08   o ...
                dc.w $9400              ; dma_high_length
                dc.w $40                ; vram_offset
                dc.w $100               ; size_in_tiles
                dc.b 8                  ; width
                dc.b 16                 ; height
sprite_32_8:    dc.w $9340              ; dma_low_length
                                        ; DATA XREF: ROM:002CC72A   o
                                        ; ROM:002CCAA8   o ...
                dc.w $9400              ; dma_high_length
                dc.w $80                ; vram_offset
                dc.w $C00               ; size_in_tiles
                dc.b 32                 ; width
                dc.b 8                  ; height
sprite_24_8:    dc.w $9330              ; dma_low_length
                                        ; DATA XREF: ROM:002CBEF0   o
                                        ; ROM:002CBFE6   o ...
                dc.w $9400              ; dma_high_length
                dc.w $60                ; vram_offset
                dc.w $800               ; size_in_tiles
                dc.b 24                 ; width
                dc.b 8                  ; height
sprite_16_8:    dc.w $9320              ; dma_low_length
                                        ; DATA XREF: ROM:002CBF5A   o
                                        ; ROM:002CBF88   o ...
                dc.w $9400              ; dma_high_length
                dc.w $40                ; vram_offset
                dc.w $400               ; size_in_tiles
                dc.b 16                 ; width
                dc.b 8                  ; height
sprite_8_8:     dc.w $9310              ; dma_low_length
                                        ; DATA XREF: ROM:002CBE70   o
                                        ; ROM:002CBEC2   o ...
                dc.w $9400              ; dma_high_length
                dc.w $20                ; vram_offset
                dc.w 0                  ; size_in_tiles
                dc.b 8                  ; width
                dc.b 8                  ; height

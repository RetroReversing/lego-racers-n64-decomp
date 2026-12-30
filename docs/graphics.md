# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| libultra C library | libultra 2.0J | 4: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent` | 640 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| Archive geometry | 3d model | 829 | 3,317,454 bytes | validated | `0x002B6BE2` | 0 | Bounded archive geometry groups resolve every local triangle index. |
| Archive packed bitmap | image | 1,553 | 2,584,052 bytes | validated | `0x00274566` | 0 | A bounded archive names a complete packed bitmap. |
| Archive TGA image | image | 13 | 53,820 bytes | validated | `0x0040AFA2` | 0 | A bounded archive directory names a complete 32-bit true-colour TGA image. |
| RGBA8888 · runtime texture | image | 1 | 4,096 bytes | validated | `0x004B4656` | 0 | A runtime display-list load gives this format and size; its complete pixels uniquely match the ROM. |

## Image sizes

The images above by format and size in pixels.

| Format | Width | Height | Images | Size |
| --- | --- | --- | --- | --- |
| Archive packed bitmap | 64 | 64 | 873 | 913,181 bytes |
| Archive packed bitmap | 32 | 32 | 397 | 123,630 bytes |
| Archive packed bitmap | 16 | 16 | 118 | 5,631 bytes |
| Archive packed bitmap | 320 | 240 | 25 | 1,230,209 bytes |
| Archive packed bitmap | 24 | 24 | 16 | 15,966 bytes |
| Archive TGA image | 32 | 32 | 13 | 53,820 bytes |
| Archive packed bitmap | 120 | 20 | 12 | 10,206 bytes |
| Archive packed bitmap | 24 | 16 | 10 | 1,375 bytes |
| Archive packed bitmap | 16 | 24 | 8 | 1,365 bytes |
| Archive packed bitmap | 26 | 16 | 5 | 788 bytes |
| Archive packed bitmap | 750 | 16 | 5 | 16,290 bytes |
| Archive packed bitmap | 48 | 48 | 5 | 1,779 bytes |
| Archive packed bitmap | 512 | 240 | 3 | 55,686 bytes |
| Archive packed bitmap | 28 | 24 | 3 | 1,011 bytes |
| Archive packed bitmap | 52 | 32 | 3 | 5,055 bytes |
| Archive packed bitmap | 32 | 64 | 3 | 1,167 bytes |
| Archive packed bitmap | 1,250 | 24 | 3 | 14,527 bytes |
| Archive packed bitmap | 743 | 16 | 3 | 8,922 bytes |
| Archive packed bitmap | 1,022 | 16 | 3 | 11,743 bytes |
| Archive packed bitmap | 28 | 16 | 2 | 468 bytes |
| Archive packed bitmap | 48 | 32 | 2 | 860 bytes |
| Archive packed bitmap | 24 | 20 | 2 | 368 bytes |
| Archive packed bitmap | 16 | 20 | 2 | 173 bytes |
| Archive packed bitmap | 1,050 | 16 | 2 | 8,016 bytes |
| Archive packed bitmap | 1,235 | 24 | 2 | 10,550 bytes |
| Archive packed bitmap | 729 | 16 | 2 | 6,810 bytes |
| Archive packed bitmap | 400 | 32 | 2 | 5,210 bytes |
| Archive packed bitmap | 731 | 16 | 2 | 6,651 bytes |
| Archive packed bitmap | 68 | 44 | 1 | 630 bytes |
| Archive packed bitmap | 176 | 44 | 1 | 1,470 bytes |
| Archive packed bitmap | 45 | 45 | 1 | 891 bytes |
| Archive packed bitmap | 348 | 128 | 1 | 4,832 bytes |
| Archive packed bitmap | 88 | 56 | 1 | 851 bytes |
| Archive packed bitmap | 52 | 20 | 1 | 270 bytes |
| RGBA8888 · runtime texture | 32 | 32 | 1 | 4,096 bytes |
| Archive packed bitmap | 1,152 | 32 | 1 | 7,010 bytes |
| Archive packed bitmap | 1,242 | 24 | 1 | 5,434 bytes |
| Archive packed bitmap | 757 | 16 | 1 | 3,031 bytes |
| Archive packed bitmap | 1,268 | 24 | 1 | 4,868 bytes |
| Archive packed bitmap | 1,063 | 16 | 1 | 3,988 bytes |
| Archive packed bitmap | 1,045 | 16 | 1 | 3,704 bytes |
| Archive packed bitmap | 1,227 | 24 | 1 | 5,453 bytes |
| Archive packed bitmap | 1,042 | 16 | 1 | 3,977 bytes |
| Archive packed bitmap | 763 | 16 | 1 | 2,908 bytes |
| Archive packed bitmap | 1,060 | 16 | 1 | 4,148 bytes |
| Archive packed bitmap | 752 | 16 | 1 | 3,036 bytes |
| Archive packed bitmap | 1,243 | 24 | 1 | 4,638 bytes |
| Archive packed bitmap | 1,075 | 16 | 1 | 4,244 bytes |
| Archive packed bitmap | 730 | 16 | 1 | 2,798 bytes |
| Archive packed bitmap | 754 | 16 | 1 | 2,900 bytes |
| Archive packed bitmap | 1,225 | 24 | 1 | 5,168 bytes |
| Archive packed bitmap | 1,218 | 24 | 1 | 4,768 bytes |
| Archive packed bitmap | 256 | 32 | 1 | 1,289 bytes |
| Archive packed bitmap | 256 | 256 | 1 | 5,169 bytes |
| Archive packed bitmap | 292 | 180 | 1 | 3,094 bytes |
| Archive packed bitmap | 384 | 16 | 1 | 1,474 bytes |
| Archive packed bitmap | 8 | 8 | 1 | 78 bytes |
| Archive packed bitmap | 330 | 32 | 1 | 2,199 bytes |
| Archive packed bitmap | 748 | 16 | 1 | 3,402 bytes |
| Archive packed bitmap | 450 | 32 | 1 | 2,904 bytes |
| Archive packed bitmap | 541 | 32 | 1 | 3,696 bytes |
| Archive packed bitmap | 751 | 16 | 1 | 3,291 bytes |
| Archive packed bitmap | 421 | 32 | 1 | 2,774 bytes |
| Archive packed bitmap | 312 | 32 | 1 | 1,969 bytes |
| Archive packed bitmap | 760 | 16 | 1 | 3,542 bytes |
| Archive packed bitmap | 373 | 32 | 1 | 2,393 bytes |
| Archive packed bitmap | 333 | 32 | 1 | 2,481 bytes |
| Archive packed bitmap | 723 | 16 | 1 | 3,455 bytes |
| Archive packed bitmap | 345 | 32 | 1 | 2,188 bytes |

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80002880` | [initScheduler](../progress/src/initScheduler.c "[[initScheduler]]") | Resets the scheduler state, creates its message queues, hooks the retrace/RSP/RDP events, and starts the scheduler, audio and graphics threads. | Its description | Matched C |
| `0x80002CB4` | [audioTaskLoop](../progress/src/audioTaskLoop.c "[[audioTaskLoop]]") | Audio scheduler thread: runs queued audio tasks on the RSP, resuming a yielded graphics task after each one. | Its description | Matched C |
| `0x80002EB4` | [graphicsTaskLoop](../progress/src/graphicsTaskLoop.c "[[graphicsTaskLoop]]") | Graphics scheduler thread loop: takes each display task from the request queue, runs it on the RSP and RDP while timing it, swaps the framebuffer if the task asks for it, and signals the client. Never returns. | Its name | Matched C |
| `0x80014160` | [emitTextureCommands](../progress/src/emitTextureCommands.c "[[emitTextureCommands]]") | Appends the command words for one texture load: an optional DMA-backed block load when nbytes is set, an optional extra command when fl bit 2 is set, and the main load descriptor. Clears the first-load flag and returns the advanced write pointer. | Its name | Matched C |
| `0x800159C0` | [appendAudioSynthCommands](../progress/src/appendAudioSynthCommands.c "[[appendAudioSynthCommands]]") | Writes the synth's commands into the display list, then appends two fixed commands. Returns the new end. | Its description | Matched C |
| `0x80019CE0` | [writeBlockLoadCmds](../progress/src/writeBlockLoadCmds.c "[[writeBlockLoadCmds]]") | Writes six display-list words that load a block of \`count\` pixels, with stride \`stride\` halved, from the buffer described by desc. The block address comes from desc (+0x28, converted to physical). Clears desc's word at +0x2C. Returns the address just past the six words written to cmd. | Filed in gfx/dl | Matched C |
| `0x8001B080` | [guOrthoF](../progress/src/guOrthoF.c "[[guOrthoF]]") | Builds an orthographic projection matrix in float form for the box \[left,right\]x\[bottom,top\]x\[nearPlane,farPlane\], then scales every entry by scale. | Calls guMtxIdentF | Matched C |
| `0x8001B1B0` | [guOrtho](../progress/src/guOrtho.c "[[guOrtho]]") | Builds an orthographic projection (left/right, bottom/top, near/far) into the Mtx mtx, scaled by scale. | Calls guMtxF2L, guMtxIdentF | Matched C |
| `0x8001EA9C` | [\_\_scHandleRSP](../progress/src/__scHandleRSP.c "[[__scHandleRSP]]") | RSP-done handler: a yielded graphics task goes back on the gfx list to resume, otherwise the task is completed; then the next task is scheduled and run. | Its description | Matched C |
| `0x8001EC70` | [\_\_scTaskComplete](../progress/src/__scTaskComplete.c "[[__scTaskComplete]]") | Finishes a scheduler task once its RSP/RDP work is done: sends its completion message and, for a swap-type frame, presents the framebuffer. | Its description | Matched C |
| `0x80020440` | [osViSwapBuffer](../progress/src/osViSwapBuffer.c "[[osViSwapBuffer]]") | Points the current VI context at a new framebuffer and sets flag 0x10 in its control word, with interrupts masked meanwhile. | Its description | Matched C |
| `0x80040C7C` | [drawFadeQuad](../progress/src/drawFadeQuad.c "[[drawFadeQuad]]") | Draws one fading quad over the whole screen, or over its clip rect when it has one. Alpha follows the fade progress; flag 2 fades in, otherwise out. | Its name | Matched C |
| `0x80041264` | [drawFadeQuadList](../progress/src/drawFadeQuadList.c "[[drawFadeQuadList]]") | Draws every fade quad in the list whose visible flag (bit 0 at 0x14) is set. | Its name | Matched C |
| `0x800423E4` | [updateActiveTrailMeshes](../progress/src/updateActiveTrailMeshes.c "[[updateActiveTrailMeshes]]") | Refreshes the mesh of every flagged trail entry (flag 2 at +0xC0) in the system's array, passing the model through. | Its name | Matched C |
| `0x80045C78` | [runLoaderLoop](../progress/src/runLoaderLoop.c "[[runLoaderLoop]]") | Runs the loader if its start flag is set: opens the render surface, then loads segments until the busy flag clears. | Its description | Matched C |
| `0x80046404` | [initRenderSurface](../progress/src/initRenderSurface.c "[[initRenderSurface]]") | Sizes the render memory for the current mode, opens the frame surface and starts its loader. Stops with a fatal error if the surface fails to open. | Its name | Matched C |
| `0x80046624` | [initRenderBuffers](../progress/src/initRenderBuffers.c "[[initRenderBuffers]]") | Frees the previous render buffers, allocates the display and texture buffers for the current player count, and sets the 320x240 screen size. | Its name | Matched C |
| `0x80046AA8` | [isExtraRenderMemoryOn](../progress/src/isExtraRenderMemoryOn.c "[[isExtraRenderMemoryOn]]") | Flag that selects the larger render buffer layout; hardwired off (returns 0). | Its name | Matched C |
| `0x80046F1C` | [vfunc5\_\_18GolCommonDrawStatellll](../progress/src/vfunc5__18GolCommonDrawStatellll.c "[[vfunc5__18GolCommonDrawStatellll]]") | Prepares the draw state, then runs the state's slot-10 hook; returns the first nonzero result, or 0. | Its name | Matched C |
| `0x8004702C` | [beginDrawPass](../progress/src/beginDrawPass.c "[[beginDrawPass]]") | Starts a draw pass: configures the draw state, asks the owner (vtable slot 10) whether to go on, then calls slot 1 on each child except the excluded one. Returns the owner's nonzero answer, or 0. | Its name | Matched C |
| `0x80047374` | [loadBmpHeaderAndPalette](../progress/src/loadBmpHeaderAndPalette.c "[[loadBmpHeaderAndPalette]]") | Reads a BMP file header, DIB header and palette (OS/2 core, Windows info and OS/2 v2 variants), then sets the pixel format from the bit depth. | Its name | Matched C |
| `0x80048448` | [drawBmpToSurface](../progress/src/drawBmpToSurface.c "[[drawBmpToSurface]]") |  | Its name | Matched C |
| `0x8004A3AC` | [setCameraViewport](../progress/src/setCameraViewport.c "[[setCameraViewport]]") | Stores three viewport values in the camera, then sets its aspect ratio. | Its name | Matched C |
| `0x8004A9DC` | [getCameraViewport](../progress/src/getCameraViewport.c "[[getCameraViewport]]") | Copies the camera's viewport rectangle into out. Called through a vtable. | Its name | Matched C |
| `0x8004B034` | [bitWidthPaletteMask\_\_16GolSurfaceFormat](../progress/src/bitWidthPaletteMask__16GolSurfaceFormat.c "[[bitWidthPaletteMask__16GolSurfaceFormat]]") | Returns how many consecutive bits are set in the palette mask, counting from its lowest set bit. Returns 0 for an empty mask. | Its name | Matched C |
| `0x8004B1A4` | [getFirstPaletteIndex](../progress/src/getFirstPaletteIndex.c "[[getFirstPaletteIndex]]") | Returns the index of the lowest set bit in the palette mask, or 32 when no palette bit is set. | Its name | Matched C |
| `0x8004B4EC` | [readAndMarkDrawState](../progress/src/readAndMarkDrawState.c "[[readAndMarkDrawState]]") | Reads the state's two output fields and sets its dirty bit (2). Mode bit 1 also sets 0x8, mode bit 2 also sets 0x10. | Its name | Matched C |
| `0x8004B538` | [clearDrawStateFlags](../progress/src/clearDrawStateFlags.c "[[clearDrawStateFlags]]") | Clears the dirty bits (0x2, 0x8, 0x10) in a draw state's flags word, if the 0x2 bit is set. | Its name | Matched C |
| `0x8004BD28` | [getFirstPaletteIndexThunk](../progress/src/getFirstPaletteIndexThunk.c "[[getFirstPaletteIndexThunk]]") | Forwards to getFirstPaletteIndex | Its name | Matched C |
| `0x8004BDD0` | [probePaletteMask](../progress/src/probePaletteMask.c "[[probePaletteMask]]") | Calls bitWidthPaletteMask for its result and discards it; reached only through a table. | Its name | Matched C |
| `0x8004BF98` | [prepareDrawState](../progress/src/prepareDrawState.c "[[prepareDrawState]]") | Prepares a draw state: if it is active, the owner's teardown method runs first, then the state is marked pending and configured. | Its name | Matched C |
| `0x8004C07C` | [configureDrawState](../progress/src/configureDrawState.c "[[configureDrawState]]") | Sets the draw-state size and flags (defaults 320x240, depth 16), then forwards setup to the owner's draw method. | Its name | Matched C |
| `0x8004CCDC` | [buildFontText](../progress/src/buildFontText.c "[[buildFontText]]") | Rebuilds the font's glyph list from a text string: a leading space glyph, then one glyph per character. Then draws the glyphs at the font's origin through its draw method. | Its description | Matched C |
| `0x8004CDD0` | [drawFontText](../progress/src/drawFontText.c "[[drawFontText]]") |  | Its name | Matched C |
| `0x8004CEFC` | [drawGolFontText](../progress/src/drawGolFontText.c "[[drawGolFontText]]") |  | Its name | Matched C |
| `0x8004D7FC` | [layoutGlyphAtlas](../progress/src/layoutGlyphAtlas.c "[[layoutGlyphAtlas]]") | Lays out a font's glyphs on atlas pages no larger than 256x256, then picks the smallest power-of-two texture size for the last page that still fits its glyphs. | Its description | Matched C |
| `0x8004E41C` | [drawWrappedText](../progress/src/drawWrappedText.c "[[drawWrappedText]]") | Word-wraps a text range to maxWidth pixels (centred when align == 1), draws each line with the font and advances y by the line height. | Its name | Matched C |
| `0x8004E890` | [drawString](../progress/src/drawString.c "[[drawString]]") | Draws a NUL-terminated string through the font: glyph indices are gathered into glyphRunBuf in runs of up to 128 and each run is drawn, advancing x. | Its name | Matched C |
| `0x8004E998` | [drawTextSpan](../progress/src/drawTextSpan.c "[[drawTextSpan]]") | Draws a text span in runs of up to 0x80 glyphs: each character is mapped to its font glyph index, the run is drawn, and x advances past it. | Its name | Matched C |
| `0x8004EAD8` | [drawTextSpanFitted](../progress/src/drawTextSpanFitted.c "[[drawTextSpanFitted]]") | Draws a text span scaled to fit a target width and height: the scale is the target size divided by the measured width and the font's line height. | Its name | Matched C |
| `0x8004EB90` | [drawGlyphRun](../progress/src/drawGlyphRun.c "[[drawGlyphRun]]") | Draws len characters of text, taken from glyphRunBuf, starting at x, y and scaled by sx and sy. Each page of the font is drawn in turn, and characters are clipped to clip. Returns the x position after the run. | Its name | Matched C |
| `0x8004F130` | [destroyPaletteObjectSlot2](../progress/src/destroyPaletteObjectSlot2.c "[[destroyPaletteObjectSlot2]]") | Destroys the palette object in D_8009C070 through slot 2 of destroyPaletteObject. | Its name | Matched C |
| `0x8004F360` | [drawTileGrid](../progress/src/drawTileGrid.c "[[drawTileGrid]]") | Draws a tile: picks a renderer, copies its viewport and key, lays out the tile grid, then emits the draw calls. | Its name | Matched C |
| `0x80050848` | [imgBuildPalette](../progress/src/imgBuildPalette.c "[[imgBuildPalette]]") | Builds the output palette for an image: matches the transparent color, maps each palette entry to a slot in the destination palette (reusing existing colors or adding new ones), and fills the index table unk4A4. | Its name | Matched C |
| `0x80050BE0` | [findOrAddColorIndex](../progress/src/findOrAddColorIndex.c "[[findOrAddColorIndex]]") | Returns the palette index for color: an exact match if one exists, else the nearest entry once the palette is full, else appends color. | Its description | Matched C |
| `0x800510F8` | [imgConvertRow](../progress/src/imgConvertRow.c "[[imgConvertRow]]") | Converts one row of image pixels from the file's pixel format into the destination format. The routine is picked from the source and destination bit depths and whether each side uses a palette. | Its description | Matched C |
| `0x80051BC8` | [copyRow4bppRemapped](../progress/src/copyRow4bppRemapped.c "[[copyRow4bppRemapped]]") | Copies one 4bpp row, two pixels per byte, passing each palette index through indexMap. | Its description | Matched C |
| `0x80051D0C` | [remapPaletteRow8](../progress/src/remapPaletteRow8.c "[[remapPaletteRow8]]") | Copies one 8-bit palette-index row, sending each index through the image's remap table. rowBytes is the row length. | Its name | Matched C |
| `0x80051D48` | [imgPaletteRowToPixel8](../progress/src/imgPaletteRowToPixel8.c "[[imgPaletteRowToPixel8]]") | Converts a row of 4-bit palette indices (two per byte, high nibble first) to 8-bit pixels; when the image has a color key, key-colored pixels become the key value. | Its name | Matched C |
| `0x8005207C` | [convertIndexedRow4](../progress/src/convertIndexedRow4.c "[[convertIndexedRow4]]") | Converts one row of 4-bit palette indices (two per byte, high nibble first) into 16-bit pixels. Colors are shifted into place per channel, and a palette entry equal to the color key becomes keyPixel. | Its description | Matched C |
| `0x800523B4` | [imgPaletteRowToRgb](../progress/src/imgPaletteRowToRgb.c "[[imgPaletteRowToRgb]]") | Expands one row of 4-bit palette indices to 24-bit RGB pixels; pixels matching the color key get the key's replacement color. | Its name | Matched C |
| `0x800527D8` | [imgPaletteRowToPixel32](../progress/src/imgPaletteRowToPixel32.c "[[imgPaletteRowToPixel32]]") | Converts a row of 4-bit palette indices (two per byte, high nibble first) to 32-bit pixels; when the image has a color key, key-colored pixels become the key value. | Its name | Matched C |
| `0x80052B10` | [convertPaletteRowTo8](../progress/src/convertPaletteRowTo8.c "[[convertPaletteRowTo8]]") | Converts one row of palette indices to bytes, shifting each RGB channel into place. With color keying on, the key colour becomes unkA0. | Its name | Matched C |
| `0x80052C50` | [convertPaletteRow](../progress/src/convertPaletteRow.c "[[convertPaletteRow]]") | Converts one row of palette indices to packed 16-bit pixels, shifting each RGB channel into place. With color keying on, the key colour becomes colorKeyValue. | Its name | Matched C |
| `0x80052D94` | [paletteRowToRgb24](../progress/src/paletteRowToRgb24.c "[[paletteRowToRgb24]]") | Expands a row of palette indices into 24-bit RGB bytes. When color keying is on, pixels matching the key color are written as the key value. | Its name | Matched C |
| `0x80052F1C` | [convertPaletteRowTo32](../progress/src/convertPaletteRowTo32.c "[[convertPaletteRowTo32]]") | Expands one row of palette indices to packed 32-bit pixels. Pixels matching the image's colour key become the transparent value when the key is enabled. | Its name | Matched C |
| `0x80053094` | [initPaletteEntries](../progress/src/initPaletteEntries.c "[[initPaletteEntries]]") | Sets up a palette object's format and size, releases any buffer it already owns, and copies in n palette entries when given. | Its name | Matched C |
| `0x8005337C` | [downsampleImageHalf](../progress/src/downsampleImageHalf.c "[[downsampleImageHalf]]") | Halves an image: checks the destination size matches, sets up the conversion, then converts each pair of source rows into one destination row, using the palette path when paletteMask is set and the 16-bit path otherwise. | Its description | Matched C |
| `0x80053E80` | [forwardPaletteBitWidthMask](../progress/src/forwardPaletteBitWidthMask.c "[[forwardPaletteBitWidthMask]]") | Forwards to bitWidthPaletteMask for the palette sub-block at offset 0x4C of the owner. | Its name | Matched C |
| `0x80054DD4` | [loadMaterialTable](../progress/src/loadMaterialTable.c "[[loadMaterialTable]]") | Loads the material table: resolves each named material against the render context, and fails if one is missing. | Its description | Matched C |
| `0x8005B4D4` | [flushTrailStrip](../progress/src/flushTrailStrip.c "[[flushTrailStrip]]") | Flushes the pending two-part trail strip into the display list as two vertex-range commands, marks the buffer dirty, and starts the next strip from the saved vertices. | Its description | Matched C |
| `0x8005B7F0` | [clearRenderLists](../progress/src/clearRenderLists.c "[[clearRenderLists]]") | Frees the render device's scratch buffer, clears its counters, and runs each node's virtual cleanup on its four render lists. | Its name | Matched C |
| `0x8005CE20` | [forwardMoverToRenderChild](../progress/src/forwardMoverToRenderChild.c "[[forwardMoverToRenderChild]]") | Forwards the mover to the render device's child object through the child's slot at 0x118; f1 and f2 are unused. | Its name | Matched C |
| `0x8005D384` | [copyPaletteColors](../progress/src/copyPaletteColors.c "[[copyPaletteColors]]") | Copies num RGBA colors from the palette, starting at index start, into the byte buffer. | Its name | Matched C |
| `0x8005D3EC` | [copyColorEntries](../progress/src/copyColorEntries.c "[[copyColorEntries]]") | Copies count RGBA colours from colors into the palette starting at firstIndex (alpha included). | Its description | Matched C |
| `0x8005D500` | [findColorIndex](../progress/src/findColorIndex.c "[[findColorIndex]]") | Returns the index of the first palette entry that matches the RGBA color, or -1 if none does. | Its description | Matched C |
| `0x8005D5C0` | [destroyPaletteObject](../progress/src/destroyPaletteObject.c "[[destroyPaletteObject]]") | Destructor for a palette-owning object: releases its buffers and palette, then runs the base destructor with the free flags. | Its name | Matched C |
| `0x8005D730` | [releaseDerivedBuffers](../progress/src/releaseDerivedBuffers.c "[[releaseDerivedBuffers]]") | Releases the palette and the memory block derived from it, then clears the block's count. | Its description | Matched C |
| `0x8005D7A0` | [forwardPrepareTextureSurface](../progress/src/forwardPrepareTextureSurface.c "[[forwardPrepareTextureSurface]]") | Tail-calls prepareTextureSurface with the caller's arguments unchanged. | Its name | Matched C |
| `0x8005F5E8` | [setPaletteEntryRgb](../progress/src/setPaletteEntryRgb.c "[[setPaletteEntryRgb]]") | Copies the red, green and blue bytes of color into entry index of the palette's table at +8, leaving byte 0 alone. | Its name | Matched C |
| `0x8005F66C` | [prepareTextureSurface](../progress/src/prepareTextureSurface.c "[[prepareTextureSurface]]") | Prepares a texture's surface for the render device: flags it for conversion when the device needs it, converts the pixel format, then calls the texture's draw hook with the saved mark. | Its name | Matched C |
| `0x80064F68` | [releaseRecordData](../progress/src/releaseRecordData.c "[[releaseRecordData]]") | Frees a record's mesh arrays and its two data buffers, runs the base reset, and clears the record's count fields. | Its description | Matched C |
| `0x80066CF0` | [releaseMeshObject](../progress/src/releaseMeshObject.c "[[releaseMeshObject]]") | Frees the mesh arrays and, when flags bit 0 is set, the object's heap block. | Its name | Matched C |
| `0x80066D34` | [loadMeshArrays](../progress/src/loadMeshArrays.c "[[loadMeshArrays]]") | Rename mesh-loading parameters and locals; add comment. | Its name | Matched C |
| `0x80066E6C` | [parseMeshArrays](../progress/src/parseMeshArrays.c "[[parseMeshArrays]]") | Reads a mesh's array block from the token parser until token 6. Token 0x28 is a vertex array (three floats each), 0x29 a packed array (four bytes each, a float times 127) and 0x2A a u16 index array. Each array is preceded by its count. | Its name | Matched C |
| `0x80067648` | [freeMeshArrays](../progress/src/freeMeshArrays.c "[[freeMeshArrays]]") | Frees the three array blocks of a mesh and zeroes its counts. | Its name | Matched C |
| `0x80069290` | [initRenderContainer](../progress/src/initRenderContainer.c "[[initRenderContainer]]") | Sets up a render container: initializes the embedded GOL render object, the sub-block and the state fields. | Its name | Matched C |
| `0x80069374` | [setupVideoMode](../progress/src/setupVideoMode.c "[[setupVideoMode]]") | Picks a VI mode from the screen flags, starts the scheduler on first use, applies the width and height scaling, then runs func_80069600. | Filed in gfx/vi | Matched C |
| `0x800695B4` | [enableViDitherFilter](../progress/src/enableViDitherFilter.c "[[enableViDitherFilter]]") | Sets the VI dither-filter flag (0x80) in the settings block at +0xC, then re-applies the VI feature flags. | Filed in gfx/vi | Matched C |
| `0x800695D8` | [clearViDitherFilter](../progress/src/clearViDitherFilter.c "[[clearViDitherFilter]]") | Clears the VI dither filter flag (0x80) in the settings word, then reapplies the VI feature flags. | Filed in gfx/vi | Matched C |
| `0x80069600` | [applyViFeatureFlags](../progress/src/applyViFeatureFlags.c "[[applyViFeatureFlags]]") | Translates the VI settings flags (gamma 0x60, gamma dither 0x40, dither filter 0x80, divot 0x100) into osViSetSpecialFeatures bits. | Filed in gfx/vi | Matched C |
| `0x800697A8` | [setViewportCamera](../progress/src/setViewportCamera.c "[[setViewportCamera]]") | Attaches a camera to a viewport and refreshes its rectangle and scale when the camera is set | Its name | Matched C |
| `0x80069828` | [updateViewportScale](../progress/src/updateViewportScale.c "[[updateViewportScale]]") | Sets the viewport's scale and centre from the camera's viewport rectangle, and the aspect ratio unless flag 8 is set. | Its name | Matched C |
| `0x800698B0` | [updateCameraViewport](../progress/src/updateCameraViewport.c "[[updateCameraViewport]]") | Copies the new viewport rectangle into the camera, updates the viewport scale, rebuilds the frustum corners and planes, and multiplies the camera's matrices into the combined transform. | Its name | Matched C |
| `0x80069968` | [refreshObjectMatrices](../progress/src/refreshObjectMatrices.c "[[refreshObjectMatrices]]") | Refreshes an object's viewport scale and view callbacks when its flags ask for it, then combines two matrices into the third. | Its description | Matched C |
| `0x8006A138` | [projectPoint](../progress/src/projectPoint.c "[[projectPoint]]") | Transforms a point by the projector's 4x4 matrix, divides by w, applies the viewport scale and offset, then scales the result by 1/4. The y axis is flipped. | Its description | Matched C |
| `0x8006B340` | [setPoolMemRegion](../progress/src/setPoolMemRegion.c "[[setPoolMemRegion]]") | Sets the memory region that the pool allocator draws from. | Its description | Matched C |
| `0x8006B410` | [reserveGfxSpace](../progress/src/reserveGfxSpace.c "[[reserveGfxSpace]]") | Checks that the buffer has room for \`needed\` more commands (keeping 2 spare entries). On success, returns the next free slot through \`out\` and marks the buffer active. | Its name | Matched C |
| `0x8006B454` | [commitGfxSpace](../progress/src/commitGfxSpace.c "[[commitGfxSpace]]") | Clears the word at gfx+0x4 and advances the used-size counter at gfx+0x10 by size bytes. | Its name | Matched C |
| `0x8006B468` | [appendDisplayListCall](../progress/src/appendDisplayListCall.c "[[appendDisplayListCall]]") | Writes a display list call command for source at the buffer cursor, if at least two slots remain. | Filed in gfx/dl | Matched C |
| `0x8006B4A0` | [endGfxList](../progress/src/endGfxList.c "[[endGfxList]]") | Ends a display list slot: optionally adds a 0xE9 command, appends G_ENDDL (0xDF), then writes the list back to RAM. | Its name | Matched C |
| `0x8006B52C` | [setClippingOn](../progress/src/setClippingOn.c "[[setClippingOn]]") | Turns clipping on: if clipping is off and the display list has room, appends a geometry-mode command and marks clipping as on. | Filed in gfx/dl | Matched C |
| `0x8006B588` | [setClippingOff](../progress/src/setClippingOff.c "[[setClippingOff]]") | Turns clipping off: if it is on, appends one display list command to the list and clears the enable flag. | Filed in gfx/dl | Matched C |
| `0x8006B5E0` | [initRenderSub](../progress/src/initRenderSub.c "[[initRenderSub]]") | Initializes a render sub-object: runs the base object init, installs its vtable at +0x2C and clears the field at +0x38. | Its name | Matched C |
| `0x8006B660` | [initFramebuffer](../progress/src/initFramebuffer.c "[[initFramebuffer]]") |  | Its name | Matched C |
| `0x8006B8F0` | [fillRenderBuffers](../progress/src/fillRenderBuffers.c "[[fillRenderBuffers]]") | Fills the two render buffers of a frame with a 16-bit color, writing two pixels per word. Buffer pointers are at +0x18 and +0x38; width is at +0x26 and height at +0x28, in pixels. | Its name | Matched C |
| `0x8006C104` | [emitRenderSetup](../progress/src/emitRenderSetup.c "[[emitRenderSetup]]") | Starts a draw pass: allocates display-list space in the current context and emits the render-mode commands, updating the cached mode flags in cx->x130. | Its name | Matched C |
| `0x8006C448` | [emitEntryDisplayList](../progress/src/emitEntryDisplayList.c "[[emitEntryDisplayList]]") | Appends the display-list commands for one entry. An entry with a texture (x14) gets a texture-load sequence (its image pointer comes from the vtable), then the entry is handed to func_80073D48 to emit the geometry. | Filed in gfx/dl | Matched C |
| `0x8006C664` | [drawScaledTexRect](../progress/src/drawScaledTexRect.c "[[drawScaledTexRect]]") | Draws the source texture rectangle stretched into the destination screen rectangle; does nothing when disabled or the destination is empty. | Its name | Matched C |
| `0x8006C7AC` | [endGfxSection](../progress/src/endGfxSection.c "[[endGfxSection]]") | Ends the current display-list section: emits a pipe sync and a mode command, then commits the words written since the section started to the current buffer entry. | Its name | Matched C |
| `0x8006CBF8` | [drawFullSizeRect](../progress/src/drawFullSizeRect.c "[[drawFullSizeRect]]") | Draws with a rect that starts at the origin and spans the object's full width and height. | Its name | Matched C |
| `0x8006CC40` | [drawTiledImage](../progress/src/drawTiledImage.c "[[drawTiledImage]]") | Draws a tiled image into dst, cropped to src and clip; emits one textured rectangle per visible tile. | Its name | Matched C |
| `0x8006DF9C` | [setVertexTexCoordsCopy](../progress/src/setVertexTexCoordsCopy.c "[[setVertexTexCoordsCopy]]") | Sets the texture coordinates of vertex index from the first two components of unitVec, scaled to 1/32 texel units (127 32). | Its name | Matched C |
| `0x8006E8D8` | [emitNodeCommandList](../progress/src/emitNodeCommandList.c "[[emitNodeCommandList]]") | Emits the display-list commands for a node's whole command list (the same opcodes as emitNodeCommands, over every entry). | Filed in gfx/dl | Matched C |
| `0x8006EB98` | [buildMeshDisplayList](../progress/src/buildMeshDisplayList.c "[[buildMeshDisplayList]]") | Builds the display list for one mesh: a matrix load, then vertex loads and triangle commands from the mesh's packed command stream. Texture coordinates are scaled by (scaleS, scaleT) and shifted by the texture size of the actor's current texture. | Its name | Matched C |
| `0x8006EFA4` | [buildModelDisplayList](../progress/src/buildModelDisplayList.c "[[buildModelDisplayList]]") | Builds one model's display list into dlBuf: streams the model's command words (vertex loads, triangle lists, bone matrices and sub-parts), bracketed by a matrix load and a commit. | Filed in gfx/dl | Matched C |
| `0x8006F2B8` | [buildPartDisplayList](../progress/src/buildPartDisplayList.c "[[buildPartDisplayList]]") | Builds the display list for one model part by walking its command stream: vertex loads, triangle runs, joint matrix switches, sub-list calls, and an end marker. | Filed in gfx/dl | Matched C |
| `0x8006F5F0` | [buildMeshGfx](../progress/src/buildMeshGfx.c "[[buildMeshGfx]]") | Builds the display list for one mesh: vertex loads, triangle strips, material switches and child meshes, with texture coordinates scaled by fs and ft. Commands go into the Gfx buffer c. | Its name | Matched C |
| `0x8006FA3C` | [emitNodeCommands](../progress/src/emitNodeCommands.c "[[emitNodeCommands]]") | Emits the display-list commands for one scene-graph node: opens a bracket, walks the node's bytecode range, and emits a vertex, triangle, or sub-draw command per opcode. | Filed in gfx/dl | Matched C |
| `0x8006FD04` | [computeCommandListSize](../progress/src/computeCommandListSize.c "[[computeCommandListSize]]") | Returns the size in words of a command list, starting from a 16-word header. Each command's size depends on its top opcode bits. A 0x60000000 command ends the list early. | Filed in gfx/dl | Matched C |
| `0x8006FDC0` | [computeMaxSpan](../progress/src/computeMaxSpan.c "[[computeMaxSpan]]") | Sets state->max to the largest command list size among the enabled entries of the list. | Filed in gfx/dl | Matched C |
| `0x8006FE50` | [runPartCommands](../progress/src/runPartCommands.c "[[runPartCommands]]") | Runs a part's command words in order: each word's top nibble selects a vertex transform, a draw or a table call, or ends the list. | Filed in gfx/dl | Matched C |
| `0x8007031C` | [convertPaletteToRGBA5551](../progress/src/convertPaletteToRGBA5551.c "[[convertPaletteToRGBA5551]]") | Converts a source's colours from RGBA8888 to N64 RGBA5551 into the palette's table: the source reports its colour count and supplies each colour in turn. | Its name | Matched C |
| `0x800703E8` | [findRgb5a1Index](../progress/src/findRgb5a1Index.c "[[findRgb5a1Index]]") | Packs RGBA bytes to a 16-bit RGB5A1 value and returns its index in the palette, or -1 if it is absent. | Its description | Matched C |
| `0x80070470` | [returnZeroHook](../progress/src/returnZeroHook.c "[[returnZeroHook]]") | returnZeroHook: returns 0 as a placeholder | Filed in gfx/dl | Matched C |
| `0x800704C0` | [initGolRenderObject](../progress/src/initGolRenderObject.c "[[initGolRenderObject]]") | Sets up a GOL render object: base fields, object vtable, two slots, subsystem, material and render state. | Its name | Matched C |
| `0x800705F0` | [setRenderMemSize](../progress/src/setRenderMemSize.c "[[setRenderMemSize]]") | Sets the render memory size used when render buffers are set up. | Its name | Matched C |
| `0x800705FC` | [initRenderState](../progress/src/initRenderState.c "[[initRenderState]]") | Resets the render state block to its defaults, clears the display-list and matrix buffers, and sets the ortho projection. | Its name | Matched C |
| `0x800707B0` | [replaceViewportCamera](../progress/src/replaceViewportCamera.c "[[replaceViewportCamera]]") | Replaces the viewport's camera: detaches the old one if set, stores the new one, and attaches it. | Its name | Matched C |
| `0x800707FC` | [drawWithClipping](../progress/src/drawWithClipping.c "[[drawWithClipping]]") | Asks the object for its clip mode and, if it reports one, sets clipping on or off for the view's current clip slot before drawing the object. | Its name | Matched C |
| `0x80070974` | [drawModelInstance](../progress/src/drawModelInstance.c "[[drawModelInstance]]") | Draws model m into state s at (x, y). Visibility from the model's query sets clipping, then the model's matrices are packed; a skinned model (with a skeleton) goes through buildMeshGfx, a rigid one through buildMeshDisplayList. | Its name | Matched C |
| `0x80070CAC` | [drawModelPart](../progress/src/drawModelPart.c "[[drawModelPart]]") | Draws one part of a model: builds the object matrix (skinned or plain), uploads lighting when it changes, then emits the skinned part list or the static model display list. | Its name | Matched C |
| `0x80071208` | [drawModelNodes](../progress/src/drawModelNodes.c "[[drawModelNodes]]") | Draws one frame of a model's node tree: picks the active slot, updates the matrix and lighting state, then emits each node's display-list commands. | Its name | Matched C |
| `0x80071514` | [submitVisibleObject](../progress/src/submitVisibleObject.c "[[submitVisibleObject]]") | Draws one object if its visibility test passes: builds its transform in the matrix pool, sets clipping and emits its display list. | Its description | Matched C |
| `0x80071660` | [initImageContext](../progress/src/initImageContext.c "[[initImageContext]]") | Sets up an image render context: clears its state, creates the message queue, and on first use starts the shared worker thread. | Its description | Matched C |
| `0x80071820` | [clearObjectBaseState](../progress/src/clearObjectBaseState.c "[[clearObjectBaseState]]") | Releases the object's viewport camera if it has one, then resets its base state and render state. | Its description | Matched C |
| `0x80071878` | [initRenderPools](../progress/src/initRenderPools.c "[[initRenderPools]]") | Initialises the two render fixed pools at +0x204 and +0x21C, each gRenderMemSize bytes. | Its name | Matched C |
| `0x800718C4` | [releaseSceneSlots](../progress/src/releaseSceneSlots.c "[[releaseSceneSlots]]") | Releases the memory blocks of the scene's two slots (at +0x204 and +0x21C). | Filed in gfx/render | Matched C |
| `0x800718F4` | [emitMatrixLoad](../progress/src/emitMatrixLoad.c "[[emitMatrixLoad]]") | Appends a G_MTX command that loads the matrix at m (as a KSEG0 address) to the current display-list buffer. Does nothing when the buffer has no room for it. | Filed in gfx/dl | Matched C |
| `0x80071990` | [updateCameraGfx](../progress/src/updateCameraGfx.c "[[updateCameraGfx]]") | Writes the camera's display list into the reserved buffer space; if there is no room, runs the actor's update and copies its state. | Its name | Matched C |
| `0x80071A94` | [emitCameraGfx](../progress/src/emitCameraGfx.c "[[emitCameraGfx]]") | Writes the camera's display list into the next free gfx buffer. If the buffer is full, asks the object to update itself and keeps its camera state instead. | Its name | Matched C |
| `0x80071B98` | [buildCameraGfx](../progress/src/buildCameraGfx.c "[[buildCameraGfx]]") | Writes the viewport, projection matrix and scissor commands for the camera into the display list at \*gp. | Its name | Matched C |
| `0x80071E7C` | [buildFrameDisplayList](../progress/src/buildFrameDisplayList.c "[[buildFrameDisplayList]]") | Writes the RDP display list for one frame: draws the frame's object and background passes, sets up render state, then commits the list. | Filed in gfx/dl | Matched C |
| `0x800726CC` | [emitOtherModeGfx](../progress/src/emitOtherModeGfx.c "[[emitOtherModeGfx]]") | Appends one RDP other-mode display-list command to the current Gfx list when space can be reserved. | Its name | Matched C |
| `0x80072758` | [emitOtherModeCommand](../progress/src/emitOtherModeCommand.c "[[emitOtherModeCommand]]") | Writes a 2-word SETOTHERMODE_H command into the current display list slot, if it has room. | Filed in gfx/dl | Matched C |
| `0x80072808` | [waitForQueuedMessage](../progress/src/waitForQueuedMessage.c "[[waitForQueuedMessage]]") | Waits for queued messages on the owner's queue until the sentinel at +0x15C arrives, then decrements the pending count at +0x17C. | Filed in gfx/render | Matched C |
| `0x80072868` | [startFrameRender](../progress/src/startFrameRender.c "[[startFrameRender]]") | Starts a render frame on the renderer's current slot if one is not already running, then builds its display list. | Its name | Matched C |
| `0x8007290C` | [renderItemFrame](../progress/src/renderItemFrame.c "[[renderItemFrame]]") | Refreshes an item from its source, copies its transform, then emits its display list for the given layer. | Its name | Matched C |
| `0x800729E4` | [kickGfxTask](../progress/src/kickGfxTask.c "[[kickGfxTask]]") | Kicks off the next graphics task: fills the next task slot with its boot, ucode, stack, output and data buffers, then sends it to the RSP queue (halting on error). | Its name | Matched C |
| `0x80072E8C` | [emitGeometryModeToggle](../progress/src/emitGeometryModeToggle.c "[[emitGeometryModeToggle]]") | Writes a geometry-mode command pair that turns the mode bit on or off into the current display list, then commits the words written. | Filed in gfx/dl | Matched C |
| `0x8007331C` | [enableGeometryMode](../progress/src/enableGeometryMode.c "[[enableGeometryMode]]") | Turns the geometry-mode bit on in the current display list. | Filed in gfx/dl | Matched C |
| `0x80073338` | [disableGeometryMode](../progress/src/disableGeometryMode.c "[[disableGeometryMode]]") | Turns the geometry-mode bit off in the current display list. | Filed in gfx/dl | Matched C |
| `0x80073354` | [getConstantFour](../progress/src/getConstantFour.c "[[getConstantFour]]") | Returns the constant 4. No direct callers found; probably a callback or table entry. | Filed in gfx/dl | Matched C |
| `0x80073374` | [getFixedValueFour](../progress/src/getFixedValueFour.c "[[getFixedValueFour]]") | Returns the fixed value 4. Reached only through a function pointer, so the meaning comes from the value. | Filed in gfx/dl | Matched C |
| `0x80073394` | [getConstantZero](../progress/src/getConstantZero.c "[[getConstantZero]]") | Returns 0. No direct callers found; probably a default callback or table entry. | Filed in gfx/dl | Matched C |
| `0x800733A4` | [drawStringScissored](../progress/src/drawStringScissored.c "[[drawStringScissored]]") | Draws a string between scissor updates: emits the scissor state before and after the glyph run. | Its name | Matched C |
| `0x80073458` | [drawTextSpanScissored](../progress/src/drawTextSpanScissored.c "[[drawTextSpanScissored]]") | Draws a text span between scissor updates: emits the scissor state before and after the glyph run. | Its name | Matched C |
| `0x8007350C` | [drawFittedText](../progress/src/drawFittedText.c "[[drawFittedText]]") | Draws a text span fitted to width and height, bracketed by the setup and finish helpers for the text output state. | Its name | Matched C |
| `0x800735C0` | [drawMeshClipped](../progress/src/drawMeshClipped.c "[[drawMeshClipped]]") | Draws a mesh grid through the active draw slot, bracketed by scissor commands. | Its name | Matched C |
| `0x8007365C` | [fillCurrentScissorEntry](../progress/src/fillCurrentScissorEntry.c "[[fillCurrentScissorEntry]]") | Emits the scissor if it changed, fills the current scissor entry from the arguments, then emits the scissor again. | Filed in gfx/dl | Matched C |
| `0x800736E8` | [drawCurrentEntryRects](../progress/src/drawCurrentEntryRects.c "[[drawCurrentEntryRects]]") | Draws the panel's current entry between two rectangles given as position and size, at the given scale. | Its name | Matched C |
| `0x800737F0` | [drawTexturedRect](../progress/src/drawTexturedRect.c "[[drawTexturedRect]]") | Draws texture into the rect (x, y, w, h) on the current layer of ctx, wrapped in the state set-up and tear-down calls. | Its name | Matched C |
| `0x800738B0` | [stubDoNothingR](../progress/src/stubDoNothingR.c "[[stubDoNothingR]]") | stubDoNothingR: empty function, placeholder name | Filed in gfx/dl | Matched C |
| `0x800738B8` | [emitTriangleGfx](../progress/src/emitTriangleGfx.c "[[emitTriangleGfx]]") | Emits one textured triangle: scissor, segment and viewport setup, material, three modified vertices, then the tri command. | Its name | Matched C |
| `0x80073D48` | [loadTileImage](../progress/src/loadTileImage.c "[[loadTileImage]]") | Emits the RDP tile-load commands for an image: fetches its pixel data, then writes the set-tile, load-block or load-tile words for its bit depth and layout into the display list at \*dlPtr. | Its description | Matched C |
| `0x800748A4` | [drawObjectPart](../progress/src/drawObjectPart.c "[[drawObjectPart]]") | Draws one part of an object: runs the hooks around it, sets up its pose, effect and display list, then runs the part's display list. A part of -1 lets the object's query pick the part. | Its name | Matched C |
| `0x80074AF0` | [transformMeshVertices](../progress/src/transformMeshVertices.c "[[transformMeshVertices]]") | Transforms source vertices \[srcStart, srcStart + count) into cache slots from dstStart, applying the batch matrix (and scale when enabled), then notifies the callback. | Its name | Matched C |
| `0x80075070` | [clearObjWord150](../progress/src/clearObjWord150.c "[[clearObjWord150]]") | Clears the 32-bit word at offset 0x150 of obj. | Filed in gfx/dl | Matched C |
| `0x80075078` | [emitScissor](../progress/src/emitScissor.c "[[emitScissor]]") | Emits a G_SETSCISSOR command for the current view's rect, unless it covers the whole target. Positions and sizes are converted to quarter pixels. | Filed in gfx/dl | Matched C |
| `0x800751E0` | [emitScissorIfChanged](../progress/src/emitScissorIfChanged.c "[[emitScissorIfChanged]]") | Emits a set-scissor command for the view size unless the RDP scissor rectangle already matches it. | Filed in gfx/dl | Matched C |
| `0x80075380` | [addDirectionalLight](../progress/src/addDirectionalLight.c "[[addDirectionalLight]]") | Adds a directional light if there is room (max 3): stores its color, its normalized direction as signed bytes, and marks the light state dirty. | Filed in gfx/dl | Matched C |
| `0x800754F4` | [enableLighting](../progress/src/enableLighting.c "[[enableLighting]]") | Reserves room in the current display list and writes a geometry-mode command that turns lighting on. | Filed in gfx/dl | Matched C |
| `0x8007558C` | [disableLighting](../progress/src/disableLighting.c "[[disableLighting]]") | Appends a display-list command that clears the lighting geometry mode, after reserving room for it in the current gfx buffer, and resets the state's two lighting fields. | Filed in gfx/dl | Matched C |
| `0x8007561C` | [gfxBuildLightEntry](../progress/src/gfxBuildLightEntry.c "[[gfxBuildLightEntry]]") | Takes a free light entry from the ring in the state, scales the material colors by the light colors, and appends the display-list commands that load the lights, or the initial light setup the first time. | Its name | Matched C |
| `0x80075A28` | [emitMaterialGfx](../progress/src/emitMaterialGfx.c "[[emitMaterialGfx]]") | Emits the RDP commands for a material (fog, combine mode, render mode and texture load), only for the parts that differ from the render state. | Its name | Matched C |
| `0x80077520` | [setupTileGrid](../progress/src/setupTileGrid.c "[[setupTileGrid]]") | Sets up a tiled quad: picks the tile data and per-row tile count from the texture width, and sizes each tile. | Its description | Matched C |
| `0x80077910` | [drawObjectGfx](../progress/src/drawObjectGfx.c "[[drawObjectGfx]]") | Draws one object's display list: builds its look matrix, emits the texture and material commands when the texture changes, then emits the textured quads in vertex batches. | Its name | Matched C |
| `0x80078A40` | [readVertexList](../progress/src/readVertexList.c "[[readVertexList]]") | Replaces the vertex list with the count-prefixed vertices read from r: x, y, z, then texture s and t (scaled by 127 32), all white. | Its description | Matched C |
| `0x80078EA8` | [setVertexTexCoords](../progress/src/setVertexTexCoords.c "[[setVertexTexCoords]]") | Sets the texture coordinates of vertex i from the first two components of unit vector v, in 1/32 texel units (127 32). | Its name | Matched C |
| `0x80079374` | [clearStateObjectState](../progress/src/clearStateObjectState.c "[[clearStateObjectState]]") | Detaches the state's viewport camera, unlinks it from its list, and clears its handles. | Its description | Matched C |
| `0x800793D0` | [bindViewportCamera](../progress/src/bindViewportCamera.c "[[bindViewportCamera]]") | Stores the viewport's camera index in the viewport and binds the camera to it. | Its name | Matched C |
| `0x8007950C` | [emitObjectCamera](../progress/src/emitObjectCamera.c "[[emitObjectCamera]]") | Emits the camera display list for an object, using the camera pointers at 0x138 and 0x8. | Its description | Matched C |
| `0x8007953C` | [drawCurrentSlot](../progress/src/drawCurrentSlot.c "[[drawCurrentSlot]]") | Turns clipping off for the render context's current slot, then draws the object into that slot. | Its name | Matched C |
| `0x800795A8` | [drawClippedObject](../progress/src/drawClippedObject.c "[[drawClippedObject]]") | Takes the next clip slot in the render state, turns clipping off for it, and draws the object through it. | Its name | Matched C |
| `0x800798E4` | [initTextureBuffer](../progress/src/initTextureBuffer.c "[[initTextureBuffer]]") | Sets a texture's size and pixel format, copies its palette if it has one, and allocates its pixel buffer, freeing any previous buffer. | Its name | Matched C |
| `0x80079A00` | [releasePaletteState](../progress/src/releasePaletteState.c "[[releasePaletteState]]") | Frees the palette lookup table, frees the buffer at +0x18 if set, and clears the flag at +0x22. | Its name | Matched C |
| `0x80079AC0` | [parseVertexList](../progress/src/parseVertexList.c "[[parseVertexList]]") | Parses a count-prefixed list of 16-byte vertices from the text reader: position, texture coords (scaled by 32\*127) and RGB colour in 0..127, with alpha set to 255. | Its description | Matched C |
| `0x8007B670` | [initGolSubsystem](../progress/src/initGolSubsystem.c "[[initGolSubsystem]]") | Initialises the GOL subsystem: runs its base init, stores its vtable at 0x2C and clears the field at 0x30, then returns it. | Filed in gfx/render | Matched C |
| `0x8007B7F0` | [initGameState](../progress/src/initGameState.c "[[initGameState]]") | Sets up a freshly allocated game state: file sources, the two lookup tables, the render container and input devices, then clears the flag at 0x113A8. | Its description | Matched C |
| `0x8007BD2C` | [getViCtrlFlags](../progress/src/getViCtrlFlags.c "[[getViCtrlFlags]]") | Builds the VI control register bits for a video mode: base 0x80, extra bits from modeFlags (0x10, 0x40), and the TV type (PAL/MPAL adds 0x10 or 0x100000). | Filed in gfx/vi | Matched C |
| `0x8007BDB0` | [initRenderCompositeObject](../progress/src/initRenderCompositeObject.c "[[initRenderCompositeObject]]") | Points the composite object at its vtable and initializes the render container embedded at offset 8. | Its name | Matched C |
| `0x800CF400` | [buildRingMesh](../progress/src/buildRingMesh.c "[[buildRingMesh]]") | Builds ring geometry: a full loop when the ring's +0x2C flag is clear, otherwise an arc. | Its name | Matched C |
| `0x800CF438` | [buildRingLoop](../progress/src/buildRingLoop.c "[[buildRingLoop]]") | Builds a ring-shaped mesh (optional top and bottom caps plus latitude rows), writes its vertices and triangles, and returns the vertex count. | Its description | Matched C |
| `0x800CFFA8` | [buildRingArc](../progress/src/buildRingArc.c "[[buildRingArc]]") | Builds a cylinder or dome mesh: vertices for the top cap, the side rings and the bottom cap, then the triangle records that join them. | Its description | Matched C |
| `0x800D17D0` | [blendVertexAttrs](../progress/src/blendVertexAttrs.c "[[blendVertexAttrs]]") | Blends the texture coordinates and colour of two vertices with weights wA and wB into dst. | Its description | Matched C |
| `0x800D4070` | [buildVertexBatches](../progress/src/buildVertexBatches.c "[[buildVertexBatches]]") | Reorders the polygon list in place so that each run of up to 32 unique vertices groups polygons sharing a material and the fewest new vertices. | Its description | Matched C |
| `0x800D43CC` | [updateItemPool](../progress/src/updateItemPool.c "[[updateItemPool]]") | Updates the item pool: drops finished items, respawns type-4 items as type 3 at the end, then sorts the draw order. | Its description | Matched C |
| `0x800D4BBC` | [finishTileBatch](../progress/src/finishTileBatch.c "[[finishTileBatch]]") | Ends a tile batch: flushes pending tile loads if the cursor is dirty (writing a command word at the current command index and setting the list's dirty flag), then calls the owner's two end hooks. | Filed in gfx/dl | Matched C |
| `0x800D4F3C` | [appendStripTriangles](../progress/src/appendStripTriangles.c "[[appendStripTriangles]]") | Appends two triangles per step of a strip, starting at the current count, and advances the count. | Filed in gfx/dl | Matched C |
| `0x800D4FC0` | [flushBlockLoads](../progress/src/flushBlockLoads.c "[[flushBlockLoads]]") | Emits the pending block and table loads into the command buffer, then resets the pending range. | Filed in gfx/dl | Matched C |
| `0x800D51E4` | [flushTileLoads](../progress/src/flushTileLoads.c "[[flushTileLoads]]") | Emits pending load commands when the texture cursor has moved: a mode word once, then a block load for the advanced X and a tile load for the Y change. | Its description | Matched C |
| `0x800D5710` | [initPanelObject](../progress/src/initPanelObject.c "[[initPanelObject]]") | Sets up a panel object from its init block: binds the GC file and the render object, then computes the maxima and layout. Returns the object's x20 field. | Its description | Matched C |
| `0x800D7904` | [setRectOrigin](../progress/src/setRectOrigin.c "[[setRectOrigin]]") | Sets the draw origin (ox, oy) of a rect from its anchor mode m. When flag bit 0 is set the width and height are swapped. | Its description | Matched C |
| `0x800D8E28` | [emitLoadCommands](../progress/src/emitLoadCommands.c "[[emitLoadCommands]]") | Appends a block load and a tile descriptor to the command list, then resets the block size and moves the cursor back to the origin. | Filed in gfx/dl | Matched C |
| `0x800D8F1C` | [queueObjectDraw](../progress/src/queueObjectDraw.c "[[queueObjectDraw]]") | Queues an object's draw: emits load commands if the renderer has pending loads, then sets its draw entry and runs the object's draw hooks. | Its name | Matched C |
| `0x800D9B8C` | [addPolygonToBatch](../progress/src/addPolygonToBatch.c "[[addPolygonToBatch]]") | Adds a polygon (3 or 4 vertices) to the batch. Vertices not already in the cache are loaded into free slots, emitting a load block when the slots fill up. A texture change flushes pending triangles first. A quad becomes two triangles. Sets bit 0 of flags when the vertex or triangle budget runs out. | Its name | Matched C |
| `0x800D9F48` | [processSortedEntries](../progress/src/processSortedEntries.c "[[processSortedEntries]]") | Runs func_800D9B8C on each sorted entry for the track, stopping early once the state's abort flag (bit 0 of 0xDC) is set. | Filed in gfx/dl | Matched C |
| `0x800D9FC4` | [compareSortEntryKeys](../progress/src/compareSortEntryKeys.c "[[compareSortEntryKeys]]") | qsort comparator: orders sort entries by their 16-bit key. | Filed in gfx/dl | Matched C |
| `0x800D9FEC` | [queuePieceDraw](../progress/src/queuePieceDraw.c "[[queuePieceDraw]]") | Queues a piece's draw: fills its cell list, copies the grid flags, sorts the draw order and offsets the records, then queues the object. | Its name | Matched C |
| `0x800DA890` | [updateObjectDrawList](../progress/src/updateObjectDrawList.c "[[updateObjectDrawList]]") | Recomputes the transforms of an object list, sorts its draw entries and emits their draw commands. | Its name | Matched C |
| `0x800DAE94` | [updateAttachedChild](../progress/src/updateAttachedChild.c "[[updateAttachedChild]]") | Keeps a child object attached to its parent: copies the parent's position, offsets it by offsetZ along z, then gives the child the parent's matrix. Draws the child through the owner if visible. | Its description | Matched C |
| `0x800DAF7C` | [emitMarkedCellQuads](../progress/src/emitMarkedCellQuads.c "[[emitMarkedCellQuads]]") | Emits textured quads for every marked cell of the 12x8 board grid, flushing the draw batch when the vertex buffer fills. | Its description | Matched C |
| `0x800DD880` | [copyPaletteRange](../progress/src/copyPaletteRange.c "[[copyPaletteRange]]") | Copies the RGB values of src's colour table into dst's table, starting at index off in dst. Alpha is kept. Both objects are then notified through their vtable slots 14. | Its name | Matched C |
| `0x800DD984` | [copyPartSnapshot](../progress/src/copyPartSnapshot.c "[[copyPartSnapshot]]") | Copies keyframes and palette from src to its dst, then sets each dst slot from src's index list. | Its description | Matched C |
| `0x800DDA28` | [copyPartVisualData](../progress/src/copyPartVisualData.c "[[copyPartVisualData]]") | Copies keyframe and palette data from the source part at 0x60 into the destination part at 0x74, then merges new part slots. | Its description | Matched C |
| `0x800E0224` | [flipObjectMeshSigns](../progress/src/flipObjectMeshSigns.c "[[flipObjectMeshSigns]]") | Flips the signs of the three meshes stored at obj+0x90, then calls the object vector hook. | Its name | Matched C |
| `0x800E14FC` | [submitTriangleVerts](../progress/src/submitTriangleVerts.c "[[submitTriangleVerts]]") | Copies the three scene vertices into homogeneous slots and hands them to the device: a triangle when useTriangles is set, otherwise just the first vertex. | Filed in gfx/dl | Matched C |
| `0x800E1B40` | [flipMeshSigns](../progress/src/flipMeshSigns.c "[[flipMeshSigns]]") | Mirrors a mesh: negates one coordinate of each vertex-list entry (flag-gated) and the normal/offset pair of each second-list entry. | Its name | Matched C |
| `0x800E31D0` | [raycastMeshGroup](../progress/src/raycastMeshGroup.c "[[raycastMeshGroup]]") | Casts the ray from s->pos to s->end against the triangles of group s->grp. On a hit it writes the hit point to s->out, the hit triangle's normal and plane to s->tr, and, when set, the mapped id to s->oidx and the fraction along the ray to s->ot. Returns 1 on a hit, 0 otherwise. | Its name | Matched C |
| `0x800E3A78` | [setSpriteSize](../progress/src/setSpriteSize.c "[[setSpriteSize]]") | Sets a sprite's flags and size. Recomputes its origin from the half size and its scale from the reference size. | Its name | Matched C |
| `0x800E3B60` | [dispatchFlaggedDraw](../progress/src/dispatchFlaggedDraw.c "[[dispatchFlaggedDraw]]") | Runs the flagged begin and end hooks on the target, then dispatches the node's draw slot. | Its name | Matched C |
| `0x800E4880` | [fillTriangle16bpp](../progress/src/fillTriangle16bpp.c "[[fillTriangle16bpp]]") | Fills a triangle into a 16-bit-per-pixel framebuffer, scanline by scanline, stepping both edges in 16.16 fixed point. Back-facing triangles are skipped. | Its description | Matched C |
| `0x800E4C48` | [updateTrailSet](../progress/src/updateTrailSet.c "[[updateTrailSet]]") | Updates every trail mesh in the set, but only while the set is enabled. | Its description | Matched C |
| `0x800E4CC0` | [drawWidgetGroup](../progress/src/drawWidgetGroup.c "[[drawWidgetGroup]]") | Draws a widget group when it is enabled: its rectangles from both lists, then the optional extra element, between the group's begin and end calls. | Its name | Matched C |
| `0x800E50A0` | [initBatch](../progress/src/initBatch.c "[[initBatch]]") | Initialises a render batch of count items from source src at width x height: picks the 5-5-5 or 5-6-5 pixel format from the sheet flags, scales by texel count, then builds the per-item object and flag arrays. | Its description | Matched C |
| `0x800E53BC` | [drawWidgetRect](../progress/src/drawWidgetRect.c "[[drawWidgetRect]]") | Draws a widget's normalized rect on the screen when it is visible and fits inside the screen. The draw call scales by the texture size. | Its name | Matched C |
| `0x800E59A4` | [drawTintedRect](../progress/src/drawTintedRect.c "[[drawTintedRect]]") | Draws a rect (x, y, w, h) through the renderer's draw method (vtable slot 30). If the tint flag (0x100) is set, the object's colour is applied to the rect and reset to white after. | Its name | Matched C |
| `0x800E5FB0` | [updateObjectBasis](../progress/src/updateObjectBasis.c "[[updateObjectBasis]]") | Recomputes the object's scaled vector and axis basis when it is enabled and has a renderer. | Its description | Matched C |
| `0x800E6384` | [updateViewEntries](../progress/src/updateViewEntries.c "[[updateViewEntries]]") | Updates each active view entry: entries not yet placed are positioned, placed ones get a pool slot whose camera and renderer are set from the entry's rectangle. | Its description | Matched C |
| `0x800E66FC` | [drawVisibleEntries](../progress/src/drawVisibleEntries.c "[[drawVisibleEntries]]") | Draws each visible entry in the list: entries with a negative radius draw themselves through their object's draw method, the rest get their bounds set from the object radius and are drawn by the renderer. | Its name | Matched C |
| `0x800E6DC8` | [drawBoxIfVisible](../progress/src/drawBoxIfVisible.c "[[drawBoxIfVisible]]") | Draws a bounding box only when both of the state's cull values are at or above the threshold. | Its name | Matched C |
| `0x800E6E60` | [drawBoundingBox](../progress/src/drawBoundingBox.c "[[drawBoundingBox]]") | Draws an object's bounding box: computes the corners, sets up the draw state, runs each queued draw command, then finishes the batch. | Its name | Matched C |
| `0x800E6F78` | [drawTintedObject](../progress/src/drawTintedObject.c "[[drawTintedObject]]") | Draws an object's model through the renderer's draw slot, using the object's tint colour while flag 0x100 is set. | Its name | Matched C |
| `0x800E70B0` | [runDrawCommands](../progress/src/runDrawCommands.c "[[runDrawCommands]]") | Runs a range of packed draw commands for obj. The top bits pick the command: 0 transforms a vertex range, 0x10000000 draws clipped triangles, 0x40000000 sets whether following commands run from the material's flags, and 0x60000000 ends the range. A zero count runs to the end of the mesh's command list. | Its name | Matched C |
| `0x800E7218` | [finishTriangleBatch](../progress/src/finishTriangleBatch.c "[[finishTriangleBatch]]") | Ends the current triangle batch: flushes any pending triangles, writes the end-batch command word and calls the vtable hooks on both targets. | Filed in gfx/dl | Matched C |
| `0x800E7444` | [buildEnvMatrix](../progress/src/buildEnvMatrix.c "[[buildEnvMatrix]]") | Builds the environment-map texture matrix from the camera basis: scales the right and up axes to the viewport and offsets the result to texture space (0.5). | Its description | Matched C |
| `0x800E7548` | [transformVertexRange](../progress/src/transformVertexRange.c "[[transformVertexRange]]") | Transforms count vertices from the shared vertex table starting at tableStart: the owner's slot-6 transform runs on each, its x/y are mapped through envMatrix into texture coordinates (a, b), and fl gets clip bits for coordinates below 0 or above 1. | Its description | Matched C |
| `0x800E76F8` | [drawClippedTriangles](../progress/src/drawClippedTriangles.c "[[drawClippedTriangles]]") | Clips triangles \[first, first+n0) against the frustum planes (one flag bit per plane), skipping back-facing or fully outside ones, and emits the remaining polygons as fan triangles via addBatchTriangle. | Its name | Matched C |
| `0x800E7F50` | [addBatchTriangle](../progress/src/addBatchTriangle.c "[[addBatchTriangle]]") | Appends one triangle to the batch: transforms its three points into vertex-buffer vertices, and flushes the pending run of triangles every ten. | Filed in gfx/dl | Matched C |
| `0x800E8234` | [flushBatchTriangles](../progress/src/flushBatchTriangles.c "[[flushBatchTriangles]]") | Writes the two pending entries of the current batch and advances the write index. | Filed in gfx/dl | Matched C |
| `0x800E9E94` | [drawObjectTree](../progress/src/drawObjectTree.c "[[drawObjectTree]]") | Draws an object: picks its material for slot k, sets up the renderer and draws each child node in two passes (pre-draw, then draw). | Its name | Matched C |
| `0x800EAC58` | [updateSegmentSlots](../progress/src/updateSegmentSlots.c "[[updateSegmentSlots]]") | Unless obj->0xC is 1, walks the three 0x90-byte segments at obj+0x70..0x190 from last to first, giving each a slot index on renderer and then running its update method; finishes by setting the trailing slot. | Its description | Matched C |
| `0x800EB3DC` | [freeMeshPartsAndBlock](../progress/src/freeMeshPartsAndBlock.c "[[freeMeshPartsAndBlock]]") | Frees the mesh parts, then frees the heap block when bit 0 of flags is set. | Its name | Matched C |
| `0x800EB420` | [readMeshData](../progress/src/readMeshData.c "[[readMeshData]]") | Reads one mesh block from the token stream: a scale float, then a counted list of mesh parts. | Its name | Matched C |
| `0x800EB598` | [freeMeshParts](../progress/src/freeMeshParts.c "[[freeMeshParts]]") | Releases every part in the list, last to first, then frees the block that holds them. The part count is stored 8 bytes before the parts. | Its name | Matched C |
| `0x800EC250` | [initMeshPart](../progress/src/initMeshPart.c "[[initMeshPart]]") | Clears a mesh part: no index list, zero index count and an empty name. | Its name | Matched C |
| `0x800EC264` | [releaseMeshPart](../progress/src/releaseMeshPart.c "[[releaseMeshPart]]") | Releases the mesh part's data; if bit 0 of flags is set, also frees the heap block. | Its name | Matched C |
| `0x800EC2A8` | [readMeshPart](../progress/src/readMeshPart.c "[[readMeshPart]]") | Reads one mesh part block: its name, then a triangle index list (3 indices per triangle) into a freshly allocated buffer. | Its name | Matched C |
| `0x800EC9F8` | [findOrAddVertex](../progress/src/findOrAddVertex.c "[[findOrAddVertex]]") | Returns the index of a stored vertex whose position, texture coords and colour all match the candidate within the thresholds. Otherwise the candidate is kept in the scratch slot after the last vertex, appended, and its index returned. | Its description | Matched C |
| `0x800ECE1C` | [destroyMeshEntryObject](../progress/src/destroyMeshEntryObject.c "[[destroyMeshEntryObject]]") | Destroys a mesh entry object: sets its vtable, unloads the mesh data, then runs the base destructor with flags. | Its name | Matched C |
| `0x800ECE64` | [parseMeshData](../progress/src/parseMeshData.c "[[parseMeshData]]") | Parses one mesh block from the token stream: a vertex list and a normal list (each entry a vector plus an id), negating y when mirrored, then the trailing fields. | Its name | Matched C |
| `0x800ED1CC` | [unloadMeshData](../progress/src/unloadMeshData.c "[[unloadMeshData]]") | Frees the mesh's four data buffers, clears its two counters, and runs the mesh's unload hook. | Its name | Matched C |
| `0x800ED50C` | [readMeshSettings](../progress/src/readMeshSettings.c "[[readMeshSettings]]") | Reads the settings block after a mesh's vertex and normal lists: three vectors (tokens 0x37-0x39), a squared radius (0x3a) and an int (0x3b). Creates and configures the "cannonb" child object, and negates the y components when options->mirrorY is set. | Its name | Matched C |
| `0x800ED99C` | [updateCheckpointGate](../progress/src/updateCheckpointGate.c "[[updateCheckpointGate]]") | Per-frame update for a checkpoint gate. When its sensor completes it fires the checkpoint events and resets the sensor. While armed, it draws a line across the track, perpendicular to the direction toward the sensor's target. | Its description | Matched C |
| `0x800EE428` | [applyGroupColors](../progress/src/applyGroupColors.c "[[applyGroupColors]]") | Gives each group in the owner's list a colour table: the first links are 1, then fixed palette indices for the special slots. | Its description | Matched C |
| `0x800F047C` | [setMenuOption](../progress/src/setMenuOption.c "[[setMenuOption]]") | Selects option \`value\` in a menu: reloads the option's three string tables and refreshes its label and draw state. Does nothing if the value is unchanged, unless force is set. | Its description | Matched C |
| `0x800F080C` | [loadPartSetDefinition](../progress/src/loadPartSetDefinition.c "[[loadPartSetDefinition]]") | Reads a part set definition (token stream or binary) into the object: its entries with their sub-entries and colours, an optional name reference and float, then builds its ring mesh, view and part slot. | Its description | Matched C |
| `0x800F086C` | [runMenuScreenFrames](../progress/src/runMenuScreenFrames.c "[[runMenuScreenFrames]]") | Runs one menu screen's frame loop: clears the screen, ticks timers, handles key input and draws until the screen stops. | Its description | Matched C |
| `0x800F12CC` | [setupVehicleSelectModel](../progress/src/setupVehicleSelectModel.c "[[setupVehicleSelectModel]]") | Sets up a vehicle's model for the select screen: copies its track record, loads its piece placements, rebuilds its draw list, copies the model parts, and initialises the view used to draw it. | Its description | Matched C |
| `0x800F1684` | [drawEntityLists](../progress/src/drawEntityLists.c "[[drawEntityLists]]") | Draws a scene object: shifts the view by its z bias, positions its anchor, then draws each item in its two lists. | Its name | Matched C |
| `0x800F1A84` | [drawAndClearNode](../progress/src/drawAndClearNode.c "[[drawAndClearNode]]") | Draws the node's object if it is visible (the call enters at the node's +4 sub-object), then clears the node's fields. | Its name | Matched C |
| `0x800F2848` | [sweepSphereHit](../progress/src/sweepSphereHit.c "[[sweepSphereHit]]") | Sweeps a sphere from start to end against the scene's objects and their triangle meshes. On a hit it writes the contact point, the surface normal, the plane distance and the hit id. | Its description | Matched C |
| `0x800F752C` | [clipTriangleToLimit](../progress/src/clipTriangleToLimit.c "[[clipTriangleToLimit]]") | Clips a screen-space triangle against the y limit at state+0x12c, interpolating x/u/v at the cut and emitting the visible part. | Filed in gfx/dl | Matched C |
| `0x800F7778` | [clipTriangleMinX](../progress/src/clipTriangleMinX.c "[[clipTriangleMinX]]") | Clips triangle va, vb, vc against x = clip->minX, dropping the part left of it; the rest goes on to clipTriangleMaxX as one or two triangles. | Filed in gfx/dl | Matched C |
| `0x800F79C4` | [clipTriangleMaxX](../progress/src/clipTriangleMaxX.c "[[clipTriangleMaxX]]") | Clips triangle va, vb, vc against x = clip->maxX: drops the part right of the boundary and draws the rest as one or two triangles. | Filed in gfx/dl | Matched C |
| `0x800F7C10` | [drawClippedTriangle](../progress/src/drawClippedTriangle.c "[[drawClippedTriangle]]") | Clips the triangle a,b,c against the horizontal line y = clipY (ctx+0x134), then draws the visible part through the context's draw method. | Its name | Matched C |
| `0x800F8064` | [drawDirectionArrow](../progress/src/drawDirectionArrow.c "[[drawDirectionArrow]]") | Draws a two-triangle direction arrow at (screenX, screenY), rotated to (dirX, dirY) and scaled by the context's scale factors. | Its name | Matched C |
| `0x800F8240` | [drawMinimapOverlay](../progress/src/drawMinimapOverlay.c "[[drawMinimapOverlay]]") | Draws the minimap overlay: a background quad, then a marker for each racer, the player and the heading arrow. | Its name | Matched C |
| `0x800F8660` | [drawVehicleEffects](../progress/src/drawVehicleEffects.c "[[drawVehicleEffects]]") | Draws the object's marker and effect pass for the current frame: colour setup, its sprite, and a trail whose segment count follows the speed. | Its name | Matched C |
| `0x800F8960` | [drawRadarOverlay](../progress/src/drawRadarOverlay.c "[[drawRadarOverlay]]") | Draws the radar box: car markers rotated to the player's heading, the player's own arrow, and a frame around the box. | Its name | Matched C |
| `0x800F93A4` | [drawNeedleDial](../progress/src/drawNeedleDial.c "[[drawNeedleDial]]") | Draws the dial needle for the gauge object s: a triangle pair whose angle follows the value at offset 0x78, clamped to 0..3.4. | Its name | Matched C |
| `0x800F9728` | [drawLabel](../progress/src/drawLabel.c "[[drawLabel]]") | Sets the label text, shifts x by the width difference when the text is 7 characters long, then draws it through the owner's draw slot 27. Returns the adjusted x. | Its name | Matched C |
| `0x800F9F20` | [spawnRacerTemplates](../progress/src/spawnRacerTemplates.c "[[spawnRacerTemplates]]") | Spawns a racer's HUD template items: the icon sprites, the gauge block and two merged entry lists. | Its description | Matched C |
| `0x800FA07C` | [updateRaceHud](../progress/src/updateRaceHud.c "[[updateRaceHud]]") | Per-frame race HUD update: draws the countdown and lap/total times, the position and item boxes, and the chosen overlay (dial, radar or minimap). | Its description | Matched C |
| `0x800FB920` | [updateNamedPanel](../progress/src/updateNamedPanel.c "[[updateNamedPanel]]") | Draws the panel frame and label when the panel is active; returns 0 if the panel is not ready. | Its description | Matched C |
| `0x80108F40` | [updateSlotView](../progress/src/updateSlotView.c "[[updateSlotView]]") | Refreshes the view for one slot of the state: looks up the slot's part, sets up its view and contact parameters through the controller, and pushes the results to the slot's linked and draw arrays. | Its description | Matched C |
| `0x80112000` | [updateSubObjectLayout](../progress/src/updateSubObjectLayout.c "[[updateSubObjectLayout]]") | Lays out the sub-object at obj + 0x1c0 against the context rect ctx, offset by offset\[0..1\]. If an entry is selected, clips the entry's rect to ctx and then to the sub-object, and draws it with the stored flag. Returns obj. | Its description | Matched C |
| `0x80112980` | [drawObjectView](../progress/src/drawObjectView.c "[[drawObjectView]]") | Draws a view's object when it is visible: begin hook, object tree, widget group, then the end hooks. | Its name | Matched C |
| `0x80112B10` | [copyCameraViewport](../progress/src/copyCameraViewport.c "[[copyCameraViewport]]") | Copies the camera's 16-byte viewport block into the caller's buffer. | Its name | Matched C |
| `0x80113FF4` | [drawObjectBounds](../progress/src/drawObjectBounds.c "[[drawObjectBounds]]") | Submits an enabled object's bounding box through its owner's draw table; returns 1 if it was submitted, 0 if the object is inactive or disabled. | Its name | Matched C |
| `0x801142DC` | [drawRectIfVisible](../progress/src/drawRectIfVisible.c "[[drawRectIfVisible]]") | Draws the object's rectangle only when its flag at +0xA4 is set; returns the draw result or 0. | Its name | Matched C |
| `0x801152EC` | [drawEntryList](../progress/src/drawEntryList.c "[[drawEntryList]]") | Draws every entry in the list through the renderer, starting at the first entry. Leaves the renderer's cursor on the last entry. | Its name | Matched C |
| `0x80115E10` | [drawObjectIfVisible](../progress/src/drawObjectIfVisible.c "[[drawObjectIfVisible]]") | Asks the object at node+0x50 (through its vtable slot 32) whether the box at node's position is visible; if so, draws node's bounds. | Its name | Matched C |
| `0x801160F4` | [drawRankedEntryList](../progress/src/drawRankedEntryList.c "[[drawRankedEntryList]]") | Draws the six ranked entries (best first) of a panel, with a centred title when titleMode is set. | Its name | Matched C |
| `0x8011B800` | [updateCameraRig](../progress/src/updateCameraRig.c "[[updateCameraRig]]") | Points the rig's camera from 'distance' along +X at the origin with Z up, then sets its aspect ratio from the viewport. | Its description | Matched C |
| `0x8011B954` | [applyClippedViewport](../progress/src/applyClippedViewport.c "[[applyClippedViewport]]") | Clamps the chain bounds to the frame size and passes the resulting rectangle to the bound object. Does nothing if no object is bound. | Its name | Matched C |
| `0x8011C530` | [addNodeAndClipViewport](../progress/src/addNodeAndClipViewport.c "[[addNodeAndClipViewport]]") | Adds the node to its list, then applies the clipped viewport to it. | Its name | Matched C |
| `0x8011D7B0` | [sweepBodyAgainstMeshes](../progress/src/sweepBodyAgainstMeshes.c "[[sweepBodyAgainstMeshes]]") | Sweeps each of the body's four points against the meshes in its two lists; keeps the nearest hit and, on any hit, resets the body and returns the impact frame. | Its name | Matched C |
| `0x8011F5CC` | [drawTextStrips](../progress/src/drawTextStrips.c "[[drawTextStrips]]") | Draws a text box as a stack of n strips. Each strip covers one slice of the box height and is drawn shifted by the offset from a to b. | Its name | Matched C |
| `0x8011F930` | [drawTextElement](../progress/src/drawTextElement.c "[[drawTextElement]]") | Draws a text element offset from the camera position, as a boxed text object or as plain strips. | Its name | Matched C |
| `0x801220D8` | [updatePanelSlide](../progress/src/updatePanelSlide.c "[[updatePanelSlide]]") | Slides a panel from fromRect to toRect: the stored rect is shifted by the same offset, the panel is drawn at its start rect, and the slide is then drawn from there. Always returns 0. | Its description | Matched C |
| `0x80124B28` | [drawTextObject](../progress/src/drawTextObject.c "[[drawTextObject]]") | Draws a text object's string into dst: wrapped to wrapWidth when it is set, otherwise sized to rect and sent to the object's draw slot 28. | Its name | Matched C |
| `0x801251B4` | [cullSceneNode](../progress/src/cullSceneNode.c "[[cullSceneNode]]") | Culls a scene node against a rect: clips the rect to the node, calls the node's draw hook (vtable slot 15) when its flags allow, and otherwise walks the child list at +4, calling slot 8 on each child. | Its description | Matched C |
| `0x801255D0` | [getObjectViewport](../progress/src/getObjectViewport.c "[[getObjectViewport]]") | Copies the viewport rectangle of an object (its Viewport at +0x30) into out. Called through a function pointer. | Its name | Matched C |
| `0x80125840` | [drawRectQuad](../progress/src/drawRectQuad.c "[[drawRectQuad]]") | Draws the rectangle rect = {x0, y0, x1, y1} as two triangles, bracketed by the renderer's begin/end calls when flag 0xa0 is set. | Its name | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8001B300` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x8001B398` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x8001B440` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x8001B490` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |

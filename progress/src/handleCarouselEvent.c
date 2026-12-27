typedef struct { char p[0x6c]; s32 idx; char q[0xd4-0x70]; s32 tbl[1]; } Carousel;
typedef struct GameState { char p0[0xe4c]; char carousel[0x1de4-0xe4c]; char sender[0x22bc-0x1de4]; char board[0x2a90-0x22bc]; s32 mode; s32 p2a94; s32 done; } GameState;
void loadCarouselTable(Carousel *); s32 wrapPartIndex(Carousel *, s32); void scrollCarousel(Carousel *, s32); void setBoardCell(void *, s32);

/* On the carousel's event (mode 4) loads its table, scrolls it to the current index and writes that entry to the board; mode 5 marks the sequence done. */
void handleCarouselEvent(GameState *state, void *who) {
    if (who == state->sender) {
        switch (state->mode) {
        case 4: {
            Carousel *carousel = (Carousel *)state->carousel;
            loadCarouselTable(carousel);
            scrollCarousel(carousel, wrapPartIndex(carousel, carousel->idx));
            setBoardCell(state->board, carousel->tbl[carousel->idx]);
        }
        case 5:
            state->done = 1;
        }
    }
}

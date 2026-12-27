typedef struct { s32 a, cols, rows, q[8], mode; } LayoutState;
void changeLayoutMode(LayoutState *, s32);
/* Keeps the layout mode in step with the grid size: mode 2 bit is set when there are 5 or more columns, mode 1 bit when there are 3 or more rows. Changes the mode only when the size crosses one of those limits. */
void updateLayoutMode(LayoutState *layout) {
    switch (layout->mode) {
    case 0: if (layout->cols >= 5) { if (layout->rows >= 3) changeLayoutMode(layout, 3); else changeLayoutMode(layout, 2); } else if (layout->rows >= 3) changeLayoutMode(layout, 1); break;
    case 1: if (layout->cols >= 5) { if (layout->rows >= 3) changeLayoutMode(layout, 3); else changeLayoutMode(layout, 2); } else if (layout->rows < 3) changeLayoutMode(layout, 0); break;
    case 2: if (layout->cols < 5) { if (layout->rows >= 3) changeLayoutMode(layout, 1); else changeLayoutMode(layout, 0); } else if (layout->rows >= 3) changeLayoutMode(layout, 3); break;
    case 3: if (layout->cols < 5) { if (layout->rows >= 3) changeLayoutMode(layout, 1); else changeLayoutMode(layout, 0); } else if (layout->rows < 3) changeLayoutMode(layout, 2); break;
    }
}

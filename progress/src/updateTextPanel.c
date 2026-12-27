s32 updatePanelSlide();
void layoutPanelText(void *);
void listAddNode(void *, void *);
void listRemoveNode(void *);

/* Slides the panel and re-lays out its text. While the panel is visible (flag 2) its list node is kept on the owner's list, and the node's active bit follows whether the text has finished. Otherwise the node is unlinked. Returns the slide's result. */
s32 updateTextPanel(void *panel) {
    s32 slideResult;
    s32 owner;
    void *node;

    slideResult = updatePanelSlide();
    layoutPanelText(panel);
    if (*(u8 *)((char *)panel + 0x12C) & 2) {
        owner = *(s32 *)panel;
        node = (char *)panel + 0x23C;
        if (*(s32 *)((char *)panel + 0x23C) != owner) {
            listAddNode(node, (void *)owner);
        }
        if (*(u16 *)((char *)panel + 0x23A) == *(u16 *)((char *)panel + 0x238)) {
            *(s32 *)((char *)node + 0x18) = (s32)(*(s32 *)((char *)node + 0x18) & 0xBFFFFFFF);
        } else {
            *(s32 *)((char *)node + 0x18) = (s32)(*(s32 *)((char *)node + 0x18) | 0x40000000);
        }
    } else {
        listRemoveNode((char *)panel + 0x23C);
    }
    return slideResult;
}

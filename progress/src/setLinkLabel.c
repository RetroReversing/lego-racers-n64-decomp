typedef struct { u8 b[8]; } Bytes8;
extern void markLinkedDirty(void *, Bytes8 *);

/* Copies an 8-byte label into the link at offset 0x35, then marks the linked object dirty. */
void setLinkLabel(u8 *link, Bytes8 *label) {
    *(Bytes8 *)(link + 0x35) = *label;
    markLinkedDirty(link, label);
}

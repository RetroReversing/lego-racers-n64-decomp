#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
static __inline__ u16 len(void *a) { return F(u16,a,8) - F(u16,a,6); }
void setNameSpan(void*,void*,s32), setEnteredCode(void*,void*), setEnteredCodeText(void*,void*), syncEntryState(s32,void*);

/* Builds the code-entry buffers from the entered text. An empty entry clears the menu
 * result; otherwise the entry is copied into the working buffers and marked ready. */
void buildEnteredCodeBuffers(char *menu) {
    char *work;
    char *obj;

    if (len(menu + 0x2680) == 0) {
        F(u16, menu, 0x360) = 0xffff;
        I(menu, 0x364) = 0;
        return;
    }
    setNameSpan(menu + 0x2680, menu + 0x23a8, 0);
    work = F(char *, menu, 0x354) + 0x2a5c;
    setEnteredCodeText(work, menu + 0x2680);
    setEnteredCode(work, menu + 0x251c);
    obj = F(char *, menu, 0x354);
    if (I(obj, 0x4614) == 0) {
        syncEntryState(I(obj, 0x2ca4), obj + 0x2a5c);
        I(menu, 0x2690) = 1;
    }
}

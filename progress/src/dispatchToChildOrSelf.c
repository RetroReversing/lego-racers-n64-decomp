typedef struct { short offset; short index; void *(*fn)(); } VtEntry;
struct NodeObj;
typedef struct { char pad[0xA0]; VtEntry onSelect; char p[0x18]; VtEntry accepts; char p2[0x10]; VtEntry childAccepts; } NodeVTable;
typedef struct NodeObj { char pad[0x54]; NodeVTable *vt; char p[8]; struct NodeObj *next, *child; } NodeObj;

/* If p accepts the event, passes it to the first child that accepts it, or to p itself if no child does. Returns the node that took it, or 0 if p did not accept. */
NodeObj *dispatchToChildOrSelf(NodeObj *p) {
    NodeObj *c, *r;
    if (p->vt->accepts.fn((char *)p + p->vt->accepts.offset) != 0) {
        for (c = p->child; c != 0; c = c->next) {
            r = c->vt->childAccepts.fn((char *)c + c->vt->childAccepts.offset);
            if (r != 0) goto found;
        }
        p->vt->onSelect.fn((char *)p + p->vt->onSelect.offset, 0);
        return p;
    found:
        r->vt->onSelect.fn((char *)r + r->vt->onSelect.offset, 0);
        return r;
    }
    return 0;
}

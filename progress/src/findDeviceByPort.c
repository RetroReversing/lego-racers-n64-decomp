typedef struct { s16 d; s16 i; void* (*f)(void*, ...); } VE;
typedef struct { VE e[4]; } VT;
typedef struct { char pad[0x88]; s32 port; } Dev;
typedef struct { char pad[0x38]; Dev* cachedA; Dev* cachedB; char p2[0x50-0x40]; VT* vt; } M;

/* Returns the cached device whose port matches, checking both cache slots first; otherwise asks the vtable's slot 3 to look it up. */
Dev* findDeviceByPort(M* self, s32 port) {
    if (self->cachedA && self->cachedA->port == port)
        return self->cachedA;
    if (self->cachedB && self->cachedB->port == port)
        return self->cachedB;
    return self->vt->e[3].f((char*)self + self->vt->e[3].d, port);
}

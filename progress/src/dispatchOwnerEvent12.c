typedef struct { s16 offset; s16 index; s32 (*fn)(void *, ...); } VtblSlot;
typedef struct { char pad[36]; VtblSlot *vtbl; } Obj;
typedef struct { char pad[52]; Obj **owner; } Holder;

/* Forwards an event code to slot 12 of the owner's vtable; the owner is reached through holder->owner. */
void dispatchOwnerEvent12(Holder *holder, s32 event) {
    Obj *owner = *holder->owner;
    owner->vtbl[12].fn((char *)owner + owner->vtbl[12].offset, event);
}

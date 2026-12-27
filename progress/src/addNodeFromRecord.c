typedef struct { s16 thisOffset; s16 unk2; s32 (*fn)(void *, ...); } VTableEntry;
typedef struct { VTableEntry entries[60]; } VTable;
#define VFN(o, vt, k) ((o)->vt->entries[k].fn)
#define VTHIS(o, vt, k) ((char *)(o) + (o)->vt->entries[k].thisOffset)
void copyFixedString(char *, const char *, s32);

typedef struct { char unk0[8]; VTable *vtable; char unk0C[0x30]; VTable *vtable3; } Part;
typedef struct { VTable *vtable; } Factory;
typedef struct { char unk0[0x24]; VTable *vtable; char unk28[0x68]; } Node;
typedef struct { char unk0[0xc]; Factory *factory; s32 unk10, unk14; Part **partsA, **partsB, **partsC; Node *nodes; s32 unk28; s32 count; s32 unk30; } NodeList;

/* Builds the three parts for one 24-byte name record (names at +0, +8, +16), then appends a node that uses them. */
Node *addNodeFromRecord(NodeList *list, char *record) {
    char name[16];
    char *nameB;

    list->partsB[list->count] = VFN(list->factory, vtable, 4)(VTHIS(list->factory, vtable, 4));
    nameB = record + 8;
    copyFixedString(name, nameB, 8);
    name[8] = 0;
    {
        Part *part = list->partsB[list->count];
        VFN(part, vtable, 8)(VTHIS(part, vtable, 8), list->unk10, nameB, list->unk30);
    }

    list->partsC[list->count] = VFN(list->factory, vtable, 5)(VTHIS(list->factory, vtable, 5));
    copyFixedString(name, record + 0, 8);
    name[8] = 0;
    {
        Part *part = list->partsC[list->count];
        VFN(part, vtable, 8)(VTHIS(part, vtable, 8), list->unk10, name, list->unk30);
    }

    list->partsA[list->count] = VFN(list->factory, vtable, 6)(VTHIS(list->factory, vtable, 6));
    copyFixedString(name, record + 16, 8);
    name[8] = 0;
    {
        Part *part = list->partsA[list->count];
        VFN(part, vtable3, 8)(VTHIS(part, vtable3, 8), list->unk10, name, list->unk30);
    }

    {
        Node *node = (Node *)(list->count * sizeof(Node) + (u32)list->nodes);
        ((void (*)(void *, Part *, f32))VFN(node, vtable, 21))(VTHIS(node, vtable, 21), list->partsA[list->count], 160000.0f);
    }

    list->count++;
    return &list->nodes[list->count - 1];
}

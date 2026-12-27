typedef struct { short d; short i; int (*f)(); } VMethod;
typedef struct { char pad[0x98]; VMethod skipMethod; VMethod typeMethod; } VTable;
typedef struct { char pad0[0x28]; VTable *vtable; char pad1[0x34 - 0x2C]; unsigned int tag; char pad2[0x44 - 0x38]; char name[8]; } Node;
typedef struct { char pad[0x10]; Node *node; void *ctx; } ParseState;
typedef struct { char pad[0x88]; int slotIds[6]; int slotGrid[6][3]; } ParseOutput;

/* Reads the node's type code: vtable method typeMethod returns it. */
#define NODE_TYPE(n) ((n)->vtable->typeMethod.f((char *)(n) + (n)->vtable->typeMethod.d))
/* Advances the node: vtable method skipMethod, given the argument a. */
#define NODE_SKIP(n, a) ((n)->vtable->skipMethod.f((char *)(n) + (n)->vtable->skipMethod.d, a))
void resetEntryMasks(ParseState *, ParseOutput *); int findNodeByName(void *, char *); int findNamedEntry(void *, char *); void parseEntryTagFields(ParseState *, ParseOutput *);

/* Parses a slot table: fills slotIds from tag 0x29 nodes and one slotGrid column per tag 0x28 node, until type 6. Other tags go to parseEntryTagFields. */
void parseSlotTable(ParseState *state, ParseOutput *out) {
    int col;
    int slot;
    resetEntryMasks(state, out);
    col = 0;
    if (NODE_TYPE(state->node) != 5) NODE_SKIP(state->node, 5);
    while (({ int kind = NODE_TYPE(state->node); kind; }) != 6) {
        switch (state->node->tag) {
        case 0x29:
            slot = 0;
            while (({ int lt = slot; lt < 6; })) { Node *node = state->node; NODE_TYPE(node); out->slotIds[slot] = findNodeByName(state->ctx, node->name); slot++; }
            break;
        case 0x28:
            slot = 0;
            while (({ int lt = slot; lt < 6; })) { Node *node = state->node; NODE_TYPE(node); out->slotGrid[slot][col] = findNamedEntry(state->ctx, node->name); slot++; }
            col++;
            break;
        default: parseEntryTagFields(state, out); break;
        }
    }
}

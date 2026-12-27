typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[40]; } VT;
typedef struct { char n[8]; } N8;
typedef struct { char p[0x28]; VT *v; char q[0x18]; char tok[8]; } Q;
u32 readArrayCount(void *); void *allocMemBlock(u32); char *copyFixedString(char *, char *, u32); s32 expectToken(void *, s32);
typedef struct { char p[112]; u32 n; N8 *t; } S;
/* Reads a count and then one 8-byte name per entry from the token stream, skipping one token before each name. */
void parseTrackNameTokens(S *table, Q *parser) { u32 idx; table->n = readArrayCount(parser); table->t = allocMemBlock(table->n * sizeof(N8)); 
 for (idx = 0; ({ u32 j = idx; j < table->n; }); idx++) { VC(parser, v, 20)); copyFixedString(table->t[idx].n, parser->tok, 8); } expectToken(parser, 6); }

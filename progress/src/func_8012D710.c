typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
void *func_8011FA00(void*); extern s32 D_800CEF40[];
s32 *func_8012D710(s32 *a){ func_8011FA00(a); a[0]=(s32)D_800CEF40; a[6]=0;a[7]=0;a[8]=0;a[9]=0;a[10]=0;a[11]=0; return a; }

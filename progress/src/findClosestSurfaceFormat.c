typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef struct { u16 button; s8 stick_x, stick_y; u8 errnox; } OSContPad; typedef struct { u16 type; u8 status, errnox; } OSContStatus; typedef struct { S32L s[26]; } OSPfs; typedef struct { U32L a, b; } Gfx; typedef struct { S32L m[4][4]; } Mtx; typedef struct { U32L a[16]; } OSViMode;
typedef struct { U32L a[8]; } OSPfsState;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzssDecompress(u8* src, u8* dest);
}
struct BandicootEntry {
               char name[8];
               void* value;
};
struct GolNameTable {
               BandicootEntry* entries;
               U32L capacity;
    virtual ~GolNameTable();
    virtual void vfunc2(U32L size);
    virtual void vfunc3();
    virtual void vfunc4() = 0;
    GolNameTable();
    void addName(const char* name, void* value);
    static void func_80024C10(S32L val);
    void findByValue(void* value, char* out);
    void* findByName(const char* name);
    S32L hasEntries();
    U32L hash(const char* name);
};
class GolSurfaceFormat {
  public:
               U32L maskRed;
               U32L maskGreen;
               U32L maskBlue;
               U32L maskAlpha;
               U32L unk10;
               u16 paletteMask;
               u16 bitDepth;
    GolSurfaceFormat()
        : maskRed(0), maskGreen(0), maskBlue(0), maskAlpha(0),
          unk10(0), paletteMask(0), bitDepth(0) {
    }
    U32L packColor(const u8* rgba);
    void unpackColor(U32L pixel, u8* rgba);
    S32L ctzPaletteMask();
    S32L ctzUnk10();
    S32L ctzMaskAlpha();
    S32L ctzMaskBlue();
    S32L ctzMaskGreen();
    S32L ctzMaskRed();
    S32L bitWidthPaletteMask();
    S32L bitWidthUnk10();
    S32L bitWidthMaskAlpha();
    S32L bitWidthMaskBlue();
    S32L bitWidthMaskGreen();
    S32L bitWidthMaskRed();
};

class StructYYSubA8;
class StructYYSubA8Inner1;
class GolSurface;
class GolRenderDevice {
  public:
                S32L flags;
                u16 unk4;
                u16 unk6;
                struct Renderer* unk8;
                S32L unkC;
                S32L unk10;
                S32L unk14;
                S32L unk18;
                S32L unk1C;
                S32L unk20;
                S32L unk24;
                S32L unk28;
                U32L unk2C;
                GolSurfaceFormat* unk30;
                struct ListNode* unk34;
                struct ListNode* unk38;
                struct ListNode* unk3C;
                struct ListNode* unk40;
                S32L unk44;
                u8 unk48[0xCC];
                S32L unk114;
                U32L unk118;
                S32L unk11C;
                S32L unk120[3];
    GolRenderDevice();
    virtual S32L vfunc1();
    virtual void vfunc2();
    virtual ~GolRenderDevice();
    virtual void vfunc4(struct GolSurfaceFormat* req, struct GolSurfaceFormat* out, S32L flag);
    virtual UNK vfunc5(UNK) = 0;
    virtual GolSurface* vfunc6() = 0;
    virtual UNK vfunc7(UNK) = 0;
    virtual UNK vfunc8(UNK) = 0;
    virtual UNK vfunc9(UNK) = 0;
    virtual void vfunc10();
    virtual void vfunc11();
    virtual void vfunc12(S32L val);
    virtual void vfunc13(S32L val);
    virtual void vfunc14();
    virtual void vfunc15();
    virtual void vfunc16();
    virtual void vfunc17();
    virtual void vfunc18();
    virtual void vfunc19();
    virtual S32L vfunc20();
    virtual void vfunc21();
    virtual void vfunc22(UNK, UNK arg);
    virtual UNK vfunc23(S32L idx) = 0;
    virtual void vfunc24(UNK) = 0;
    virtual void vfunc25();
    virtual UNK vfunc26(UNK) = 0;
    virtual UNK vfunc27(UNK) = 0;
    virtual UNK vfunc28(UNK) = 0;
    virtual UNK vfunc29(UNK) = 0;
    virtual UNK vfunc30(UNK) = 0;
    virtual UNK vfunc31(UNK) = 0;
    virtual UNK vfunc32(UNK) = 0;
    virtual UNK vfunc33(UNK) = 0;
    virtual UNK vfunc34(UNK) = 0;
    virtual void vfunc35(UNK arg) = 0;
    virtual UNK vfunc36(UNK) = 0;
    virtual void vfunc37();
    virtual void vfunc38();
    virtual void vfunc39();
    virtual void vfunc40();
    virtual void vfunc41(struct Mover* arg1);
    virtual void vfunc42(struct Mover* arg1, struct Vec3* arg2, struct Vec3* arg3, struct Vec3* arg4);
    virtual void vfunc43(struct Mover* arg, f32 f1, f32 f2);
    virtual UNK vfunc44(UNK) = 0;
    virtual UNK vfunc45(UNK) = 0;
    virtual void vfunc46(s16 a, s16 b);
    virtual void vfunc47();
    virtual void vfunc48(const char* src);
    virtual void vfunc49();
    virtual void vfunc50();
    virtual void vfunc51();
    virtual UNK vfunc52(UNK) = 0;
    virtual UNK vfunc53(UNK) = 0;
    virtual UNK vfunc54(UNK) = 0;
    virtual UNK vfunc55(UNK) = 0;
    virtual UNK vfunc56(UNK) = 0;
    virtual UNK vfunc57(UNK) = 0;
    virtual UNK vfunc58(UNK) = 0;
    virtual void vfunc59();
    virtual UNK vfunc60(UNK) = 0;
    virtual void vfunc61();
    virtual UNK vfunc62(UNK) = 0;
    virtual UNK vfunc63(UNK) = 0;
    virtual UNK vfunc64(UNK) = 0;
    virtual UNK vfunc65(UNK) = 0;
    virtual UNK vfunc66(UNK) = 0;
    virtual UNK vfunc67(UNK) = 0;
    virtual S32L vfunc68();
    void func_80024F30();
    void* func_800264FC(const char* arg);
    void func_80026560(struct ListNode* node);
    void func_800265BC(struct ListNode* node);
    void* func_800265CC(const char* arg);
    void func_80026630(struct ListNode* node);
    void func_8002668C(struct ListNode* node);
    void* func_8002669C(const char* arg);
    void func_80026700(struct ListNode* node);
    void func_8002675C(struct ListNode* node);
    void* func_8002676C(const char* arg);
    void func_800267D0(struct ListNode* node);
    void func_8002682C(struct ListNode* node);
    S32L func_8002692C();
    S32L func_8002693C();
    S32L func_8002694C();
    S32L func_8002695C();
    S32L func_8002696C();
    u16 func_80026978();
    u16 func_80026984();
    S32L func_80026990();
    void func_8002699C(UNK arg);
    void func_800269D0(U32L* dst);
    void* func_80026A24();
    S32L func_80026A2C(S32L i);
    S32L func_80026A40();
    S32L func_80026A4C();
    struct Renderer* func_80026A58();
    void func_80026A64(U32L* dst);
    S32L func_80026AB8();
    S32L func_80026AC4();
    S32L func_80026AD0();
    S32L func_80026ADC();
    S32L func_80026AE8();
    S32L func_80026AF4();
    S32L func_80026B00();
    S32L func_80026B0C();
    S32L func_80026B18();
    S32L func_80026B24();
    S32L func_80026B30();
    void func_80026B3C(S32L v);
};
class N64RenderContext : public GolRenderDevice {
  public:
               S32L unk0;
               char pad4[0xCD4C];
    N64RenderContext();
    S32L vfunc1() ;
    void vfunc2() ;
    ~N64RenderContext() ;
    UNK vfunc5(UNK) ;
    GolSurface* vfunc6() ;
    UNK vfunc7(UNK) ;
    UNK vfunc8(UNK) ;
    UNK vfunc9(UNK) ;
    void vfunc12(S32L val) ;
    void vfunc13(S32L val) ;
    UNK vfunc23(S32L idx) ;
    void vfunc24(UNK) ;
    UNK vfunc26(UNK) ;
    UNK vfunc27(UNK) ;
    UNK vfunc28(UNK) ;
    UNK vfunc29(UNK) ;
    UNK vfunc30(UNK) ;
    UNK vfunc31(UNK) ;
    UNK vfunc32(UNK) ;
    UNK vfunc33(UNK) ;
    UNK vfunc34(UNK) ;
    void vfunc35(UNK arg) ;
    UNK vfunc36(UNK) ;
    void vfunc37() ;
    void vfunc39() ;
    void vfunc43(struct Mover* arg, f32 f1, f32 f2) ;
    UNK vfunc44(UNK) ;
    UNK vfunc45(UNK) ;
    void vfunc46(s16 a, s16 b) ;
    void vfunc47() ;
    UNK vfunc52(UNK) ;
    UNK vfunc53(UNK) ;
    UNK vfunc54(UNK) ;
    UNK vfunc55(UNK) ;
    UNK vfunc56(UNK) ;
    UNK vfunc57(UNK) ;
    UNK vfunc58(UNK) ;
    UNK vfunc60(UNK) ;
    void vfunc61() ;
    UNK vfunc62(UNK) ;
    UNK vfunc63(UNK) ;
    UNK vfunc64(UNK) ;
    UNK vfunc65(UNK) ;
    UNK vfunc66(UNK) ;
    UNK vfunc67(UNK) ;
    S32L func_80031B58(StructYYSubA8*, StructYYSubA8Inner1*, S32L, S32L);
};
struct ListNode : GolNameTable {
               S32L unkC;
               ListNode* next;
    virtual UNK vfunc5();
    virtual UNK vfunc6();
    virtual UNK vfunc7();
    virtual UNK vfunc8();
};
struct Inner {
               S32L unk0;
               S32L unk4;
               S32L unk8;
    virtual UNK vfunc1();
    virtual UNK vfunc2();
    virtual UNK vfunc3();
    virtual UNK vfunc4();
    virtual UNK vfunc5();
    virtual UNK vfunc6();
    virtual UNK vfunc7();
    virtual UNK vfunc8();
    virtual void vfunc9(f32* a, f32* b);
    virtual UNK vfunc10();
    virtual UNK vfunc11();
    virtual UNK vfunc12();
    virtual UNK vfunc13();
    virtual UNK vfunc14();
    virtual UNK vfunc15();
    virtual UNK vfunc16();
    virtual UNK vfunc17(UNK);
};
struct Renderer {
               Inner* inner;
               u8 pad4[0x2C];
               U32L data[51];
};
extern "C" void normalizeVec2(f32*, f32*);
extern "C" void vec3Normalize(f32*, f32*);
extern "C" const f32 acosTable[1024];
struct Vec3 {
    f32 x, y, z;
};
struct MoverGeom {
               S32L status;
               S32L idx;
               f32 vec_a[3];
               f32 pad14;
               f32 vec_b[3];
};
struct MoverItemBase {
               S32L unk0;
               S32L unk4;
};
struct MoverItem : MoverItemBase {
    virtual UNK vfunc1();
    virtual UNK vfunc2();
    virtual UNK vfunc3();
    virtual UNK vfunc4();
    virtual UNK vfunc5();
    virtual UNK vfunc6();
    virtual Inner* vfunc7(S32L);
};
struct MoverBase {
               char pad[0x30];
};
struct Mover : MoverBase {
    virtual UNK vfunc1();
    virtual UNK vfunc2();
    virtual UNK vfunc3();
    virtual UNK vfunc4();
    virtual UNK vfunc5();
    virtual void vfunc6(void* src, MoverGeom* out);
    virtual UNK vfunc7();
    virtual UNK vfunc8();
    virtual UNK vfunc9();
    virtual UNK vfunc10();
    virtual UNK vfunc11();
    virtual UNK vfunc12();
    virtual UNK vfunc13();
    virtual void vfunc14(f32* in, f32* out);
    virtual UNK vfunc15();
    virtual UNK vfunc16();
    virtual void vfunc17(f32* in, f32* out);
    virtual UNK vfunc18();
    virtual UNK vfunc19();
    virtual UNK vfunc20();
    virtual UNK vfunc21();
    virtual UNK vfunc22();
    virtual MoverItem* vfunc23(S32L idx);
    virtual void vfunc24(S32L idx);
};
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" U32L func_8004AE90(GolSurfaceFormat*);

void GolRenderDevice::vfunc4(GolSurfaceFormat* req, GolSurfaceFormat* out, S32L flag) {
    U32L r = func_8004AE90(req);
    U32L g = req->bitWidthMaskGreen();
    U32L b = req->bitWidthMaskBlue();
    U32L a = req->bitWidthMaskAlpha();
    U32L u = req->bitWidthUnk10();
    U32L p = req->bitWidthPaletteMask();
    U32L depth = req->bitDepth;
    U32L i;

    if (this->unk10 == r && this->unk14 == g && this->unk18 == b && this->unk1C == a && this->unk20 == u && this->unk24 == p) {
        *out = this->unk30[this->unkC];
        return;
    }
    this->unk10 = r;
    this->unk14 = g;
    this->unk18 = b;
    this->unk1C = a;
    this->unk20 = u;
    this->unk24 = p;

    if (a != 0) {
        if (p != 0) {
            // (M) exact depth + palette + alpha
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitDepth == depth) {
                    S32L matches = this->unk30[i].bitWidthPaletteMask() == p && this->unk30[i].bitWidthMaskAlpha() == a;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        } else if (u != 0) {
            // (L) exact depth + unk10 + alpha
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitDepth == depth) {
                    S32L matches = this->unk30[i].bitWidthUnk10() == u && this->unk30[i].bitWidthMaskAlpha() == a;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        } else {
            // (K) exact depth + RGB widths + alpha
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitDepth == depth) {
                    S32L matches = func_8004AE90(&this->unk30[i]) == r && this->unk30[i].bitWidthMaskGreen() == g && this->unk30[i].bitWidthMaskBlue() == b && this->unk30[i].bitWidthMaskAlpha() == a;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        }
    } else {
        if (p != 0) {
            // (G) exact depth + palette
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitDepth == depth) {
                    S32L matches = this->unk30[i].bitWidthPaletteMask() == p;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        } else if (u != 0) {
            // (D) exact depth + unk10
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitDepth == depth) {
                    S32L matches = this->unk30[i].bitWidthUnk10() == u;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        } else {
            // (A) exact RGB mask values + depth
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitDepth == depth) {
                    S32L matches = this->unk30[i].maskRed == req->maskRed && this->unk30[i].maskGreen == req->maskGreen && this->unk30[i].maskBlue == req->maskBlue;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
            // (B) depth + RGB widths
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitDepth == depth) {
                    S32L matches = func_8004AE90(&this->unk30[i]) == r && this->unk30[i].bitWidthMaskGreen() == g && this->unk30[i].bitWidthMaskBlue() == b;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        }
    }

    // Fuzzy level (block_67)
    if (a != 0) {
        if (p != 0) {
            // (Q) depth > + palette >= + alpha >=
            for (i = 0; i < this->unk2C; i++) {
                if (depth < this->unk30[i].bitDepth) {
                    S32L matches = this->unk30[i].bitWidthPaletteMask() >= p && this->unk30[i].bitWidthMaskAlpha() >= a;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
            // (R) depth >= 16 + RGB >= 5 + alpha >=
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitDepth >= 0x10) {
                    S32L matches = func_8004AE90(&this->unk30[i]) >= 5u && this->unk30[i].bitWidthMaskGreen() >= 5u && this->unk30[i].bitWidthMaskBlue() >= 5u && this->unk30[i].bitWidthMaskAlpha() >= a;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        } else if (u != 0) {
            // (O) depth > + unk10 >= + alpha >=
            for (i = 0; i < this->unk2C; i++) {
                if (depth < this->unk30[i].bitDepth) {
                    S32L matches = this->unk30[i].bitWidthUnk10() >= u && this->unk30[i].bitWidthMaskAlpha() >= a;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
            // (P) depth > + RGB >= u + alpha >=
            for (i = 0; i < this->unk2C; i++) {
                if (depth < this->unk30[i].bitDepth) {
                    S32L matches = func_8004AE90(&this->unk30[i]) >= u && this->unk30[i].bitWidthMaskGreen() >= u && this->unk30[i].bitWidthMaskBlue() >= u && this->unk30[i].bitWidthMaskAlpha() >= a;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        } else {
            // (N) depth > + RGB >= + alpha >=
            for (i = 0; i < this->unk2C; i++) {
                if (depth < this->unk30[i].bitDepth) {
                    S32L matches = func_8004AE90(&this->unk30[i]) >= r && this->unk30[i].bitWidthMaskGreen() >= g && this->unk30[i].bitWidthMaskBlue() >= b && this->unk30[i].bitWidthMaskAlpha() >= a;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        }
    } else {
        if (p != 0) {
            // (H) p<8 special: depth < 16 + palette >=
            if (p < 8)
                for (i = 0; i < this->unk2C; i++) {
                    if (this->unk30[i].bitDepth < 0x10) {
                        U32L width = this->unk30[i].bitWidthPaletteMask();
                        if (width >= p) {
                            *out = this->unk30[i];
                            this->unkC = i;
                            return;
                        }
                    }
                }
            // (I) depth == 16 + RGB >= 5
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitDepth == 0x10) {
                    S32L matches = func_8004AE90(&this->unk30[i]) >= 5u && this->unk30[i].bitWidthMaskGreen() >= 5u && this->unk30[i].bitWidthMaskBlue() >= 5u;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        } else if (u != 0) {
            // (E) depth > + unk10 >=
            for (i = 0; i < this->unk2C; i++) {
                if (depth < this->unk30[i].bitDepth) {
                    U32L width = this->unk30[i].bitWidthUnk10();
                    if (width >= u) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
            // (F) depth > + RGB >= u
            for (i = 0; i < this->unk2C; i++) {
                if (depth < this->unk30[i].bitDepth) {
                    S32L matches = func_8004AE90(&this->unk30[i]) >= u && this->unk30[i].bitWidthMaskGreen() >= u && this->unk30[i].bitWidthMaskBlue() >= u;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        } else {
            // (C) depth > + RGB >=
            for (i = 0; i < this->unk2C; i++) {
                if (depth < this->unk30[i].bitDepth) {
                    S32L matches = func_8004AE90(&this->unk30[i]) >= r && this->unk30[i].bitWidthMaskGreen() >= g && this->unk30[i].bitWidthMaskBlue() >= b;
                    if (matches) {
                        *out = this->unk30[i];
                        this->unkC = i;
                        return;
                    }
                }
            }
        }
    }

    // block_159
    if (a != 0) {
        // (S) alpha >= 4
        if (a >= 4)
            for (i = 0; i < this->unk2C; i++) {
                if (this->unk30[i].bitWidthMaskAlpha() >= 4u) {
                    *out = this->unk30[i];
                    this->unkC = i;
                    return;
                }
            }
        // (T) alpha != 0
        for (i = 0; i < this->unk2C; i++) {
            if (this->unk30[i].bitWidthMaskAlpha() != 0) {
                *out = this->unk30[i];
                this->unkC = i;
                return;
            }
        }
    } else {
        // (J) depth >= 15 + RGB >= 5
        for (i = 0; i < this->unk2C; i++) {
            if (this->unk30[i].bitDepth >= 0xF) {
                S32L matches = func_8004AE90(&this->unk30[i]) >= 5u && this->unk30[i].bitWidthMaskGreen() >= 5u && this->unk30[i].bitWidthMaskBlue() >= 5u;
                if (matches) {
                    *out = this->unk30[i];
                    this->unkC = i;
                    return;
                }
            }
        }
    }

    // (U) same depth
    for (i = 0; i < this->unk2C; i++) {
        U32L entryDepth = this->unk30[i].bitDepth;
        if (entryDepth == depth) {
            *out = this->unk30[i];
            this->unkC = i;
            return;
        }
    }
    // (V) larger depth
    for (i = 0; i < this->unk2C; i++) {
        U32L entryDepth = this->unk30[i].bitDepth;
        if (depth < entryDepth) {
            *out = this->unk30[i];
            this->unkC = i;
            return;
        }
    }

    // (W) entry[0] + cache reset
    *out = this->unk30[0];
    this->unkC = 0;
    this->unk10 = 0;
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk1C = 0;
    this->unk20 = 0;
    this->unk24 = 0;
}


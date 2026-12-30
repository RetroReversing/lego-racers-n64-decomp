typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef struct { u16 button; s8 stick_x, stick_y; u8 errnox; } OSContPad; typedef struct { u16 type; u8 status, errnox; } OSContStatus; typedef struct { S32L s[26]; } OSPfs; typedef struct { U32L a, b; } Gfx; typedef struct { S32L m[4][4]; } Mtx; typedef struct { U32L a[16]; } OSViMode;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzss_decompress(u8* src, u8* dest);
}
class GolString {
  public:
              u16* data;
              u16 capacity;
              u16 unk6;
              u16 length;
    S32L func_800100C0();
    void func_80010118(u8* dst);
    void func_800101A4(u8* dst);
    void func_800101F0();
    S32L func_800101F8(u16* src);
    S32L func_80010280(GolString* src);
    S32L func_800102FC(u16* src);
    S32L func_80010374(GolString* src);
    S32L func_800103F0(u16* src);
    S32L func_800104B8(GolString* src);
    void func_80010564();
    void func_800105E0();
    void func_80010640();
    S32L func_80010680(GolString* src);
    S32L func_800106BC(u16* d, u16 cap);
    u16* func_8001075C(S32L index);
    ~GolString();
    GolString();
    u16 size(void) {
        u16 result = length - unk6;
        return result;
    }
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
struct ColorRGBA {
    u8 r, g, b, a;
};
class GolSurface;
class GolPaletteBase {
  public:
    virtual void vfunc1(u8* dst, S32L start, U32L num) = 0;
    virtual void vfunc2(ColorRGBA* colors, S32L start, U32L num) = 0;
    virtual void vfunc3(u8* dst, S32L index) = 0;
    virtual void vfunc4(GolPaletteBase* src) = 0;
    virtual S32L vfunc5(u8* color) = 0;
    virtual S32L vfunc6() = 0;
    virtual U32L vfunc7() = 0;
    virtual U32L vfunc8() = 0;
};
struct Rect16970 {
               S32L unk0;
               S32L unk4;
               S32L unk8;
               S32L unkC;
};
class GolSurface {
  public:
               GolSurfaceFormat hdr;
               u8* unk18;
               U32L unk1C;
               u16 unk20;
               u16 unk22;
               u16 unk24;
               u16 unk26;
               u16 unk28;
               u8 pad2A[2];
    GolSurface();
    virtual ~GolSurface();
    virtual void vfunc2(u8** outAddr, S32L* outPitch, S32L mode);
    virtual void vfunc3();
    virtual void vfunc4(u8** outAddr, S32L* outPitch, S32L mode);
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual GolPaletteBase* vfunc8();
    virtual void vfunc9(U32L fillVal);
    virtual void vfunc10(S32L a, S32L b, GolSurface* src, Rect16970* clip);
    virtual void vfunc11(S32L a, S32L b, u8* addr, S32L pitch, Rect16970* clip);
    virtual void vfunc12();
    virtual void vfunc13(void* ctx, s16 w, s16 h, S32L bpp);
};
class GolDisplaySurface : public GolSurface {
  public:
               void* unk30;
               S32L unk34;
    GolDisplaySurface();
    virtual ~GolDisplaySurface();
    virtual void vfunc14(void* buf, u16 w, u16 h, U32L bpp);
    virtual void vfunc15();
    S32L func_80016C58();
    S32L func_80016C64();
    void* func_80016C70();
};
extern "C" {
void qsort(void* base, S32L nmemb, S32L size, S32L (*compar)(const void*, const void*));
int sprintf(char* dst, const char* fmt, ...);
extern void* D_8006F620;
extern const char kF64Two32AlFx[];
void func_8004B3BC(void*);
void func_8004B390(void);
extern u8* D_8006F628;
}
struct Blob4 {
    u8 b[4];
};
struct Blob8 {
    u8 b[8];
};
struct Coords2 {
              S32L x;
              S32L y;
};
union SlugPos {
    Coords2 coords;
    Blob8 raw;
};
struct Rect {
              S32L x;
              S32L y;
              S32L w;
              S32L h;
};
struct RenderTarget {
    char pad0[0x44];
               S32L unk44;
    char pad48[0x5AC - 0x48];
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void* a);
    virtual void vf4();
};
struct SurfaceBase {
               GolSurfaceFormat hdr;
    char pad18[0x2C - 0x18];
    virtual void vf1();
    virtual void vf2(u8** outAddr, S32L* outPitch, S32L mode);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(S32L a, S32L b, SurfaceBase* src, Rect* clip);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void* a, void* b);
};
struct DrawSurface : SurfaceBase {
               Blob4 unk30;
    char pad34[0x36 - 0x34];
               u16 unk36;
};
struct GlyphEntry {
              u16 unk0;
              u16 unk2;
              u16 unk4;
              u16 unk6;
              u16 unk8;
              u16 unkA;
};
struct SlugDrawPos {
              Coords2 xy;
              s8 flag;
};
struct GolFontBase {
               S32L unk00;
               U32L unk04;
               U32L unk08;
               U32L unk0C;
               U32L unk10;
               S32L unk14;
               S32L unk18;
               S32L unk1C;
               U32L unk20;
               GlyphEntry* unk24;
               U32L unk28;
               SlugPos unk2C;
               Blob4 unk34;
               Blob4 unk38;
    GolFontBase();
    virtual void vfunc1(void* a, void* b);
    virtual void vfunc2(void* a, void* b) = 0;
    virtual SurfaceBase* vfunc3(S32L ch) = 0;
    virtual void vfunc4() = 0;
    virtual void vfunc5() = 0;
    virtual void vfunc6() = 0;
    virtual void vfunc7() = 0;
    virtual ~GolFontBase();
    virtual void vfunc9();
    void func_800176EC(void* arg1);
    void func_80017DA8();
    S32L func_80019398(u16 ch);
    void func_80019800(S32L* buf, u8* addr, S32L pitch);
    void func_80019924(S32L arg1);
    void func_80019990(void* a1, void* a2, u8* color, GolString* str, S32L count);
    void func_80019ABC(void* a1, void* a2, u8* color, u8* str, S32L count);
    void func_80019BE8(void* a1, GolString* str, S32L count);
    void func_80019CDC();
    void func_80019D98(Blob4* arg1);
    void func_80019DB0(Blob4* arg1);
    S32L func_80019DC8();
    void func_80019DD4(S32L arg1);
    S32L func_80019DDC();
    S32L func_80019DE8();
    S32L func_80019DF4();
    void func_80019E00(Blob8* arg1);
    void func_80019E28(Blob4* arg1);
    void func_80019E48(u16 arg1);
};
extern "C" RenderTarget D_8006F630;
extern "C" RenderTarget D_80070508;
extern "C" DrawSurface D_8008CA40;
extern "C" DrawSurface* D_8006F624;
extern "C" S32L func_800178D0(GolFontBase* self, U32L* a1, u8* a2, S32L stride, S32L arg4);
extern "C" void func_800179CC(GolFontBase* self, void* arg2, GolSurfaceFormat* fmt);
extern "C" S32L func_80019648(GolFontBase* self, S32L* buf, u8* addr, S32L pitch, S32L x);
extern "C" S32L func_80019724(GolFontBase* self, S32L* buf, u8* addr, S32L pitch, S32L x);
extern "C" S32L func_8001908C(const void* a, const void* b);
extern "C" void alSynCommandAppend(void* arg0, Rect* a1, Rect* a2, Rect* a3, f32 sx, f32 sy) ;
                
               
               
                  
                                    
                   
                         
     
               
               
                  
                                    
                   
                         
     
               
               
                  
                                    
                   
                         
     
     
                                      
                        
                                          
                        
                             
         
     
 
extern "C" void func_80019080(void* arg0) ;
                      
 
extern "C" S32L func_8001908C(const void* a, const void* b) ;
                                         
                                         
                
                 
     
                 
                 
     
              
 
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" {
void allocGlyphs(void*,S32L); u16 *textCharPtr(void*,S32L); }

extern "C" void drawGolFontText(GolFontBase* font, void* a1, void* a2, u8* color, GolString* text, S32L charCount) {
    /* Frees the old glyph buffer, copies text into a new one (a leading space plus one glyph per character), sets the style and colour, then draws through vfunc1. */
    if (font->unk24 != NULL) {
        font->vfunc9();
    }
    allocGlyphs(font, charCount + 1);
    font->unk24[0].unk0 = 0x20;
    for (U32L i = 1; i < font->unk20; i++) {
        font->unk24[i].unk0 = *textCharPtr(text, i - 1);
    }
    font->unk28 = 8;
    if (color != NULL) {
        font->unk28 = 0x28;
        font->unk34.b[0] = color[0];
        font->unk34.b[1] = color[1];
        font->unk34.b[2] = color[2];
        font->unk34.b[3] = color[3];
    }
    font->vfunc1(a1, a2);
}

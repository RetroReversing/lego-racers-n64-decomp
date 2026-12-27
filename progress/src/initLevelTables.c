typedef struct {
    char p0[64];
    u32 countA;
    char p1[4];
    u32 countB;
    char p2[4];
    u32 countC;
    char p3[4];
    u32 countD;
    char p4[4];
    u32 countE;
    char p5[28];
    u32 countF;
    char p6[4];
    u32 countG;
    char p7[8];
    void *tableA;
    void *tableB;
    void *tableC;
    void *tableD;
    void *tableE;
    void *tableF;
    void *tableG;
} LevelTables;
extern void *D_80083DE0;
extern char D_8003DE64[];
void pushMemRegion(void *);
void popMemRegion(void);
void *allocInMemRegion(u32);
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32);
void initResourceObject(void *);
void initRangeObject(void *);
void constructRangeObject(void *);
void initRangeObjectSubtype(void *);
void initViewObjectDefaults(void *);
void markIdInvalid(void *);
void resetTimedValue(void *);

/* Allocates the level's seven element tables and runs each element's init function over
 * its table. A table with a zero count is skipped. The first table keeps its count in a
 * header word just before the elements. */
void initLevelTables(LevelTables *t) {
    u32 count;

    pushMemRegion(D_80083DE0);
    count = t->countA;
    if (count != 0) {
        char *table;
        {
            s32 *elems = (s32 *)((char *)allocMemBlock(count * 100 + 8) + 8);
            char *b_, *elem;
            s32 k;
            elems[-2] = count;
            b_ = (char *)elems;
            elem = b_;
            k = count - 1;
            { if (k >= 0) do { initResourceObject(elem); k--; elem += 100; } while (k != -1); }
            table = (void *)b_;
        }
        t->tableA = table;
        if (table == 0) fatalError(D_8003DE64, 0, 0, 0);
    }
    count = t->countB;
    if (count != 0) {
        char *table;
        {
            char *b_;
            b_ = (char *)allocMemBlock(count * 144);
            { char *elem = b_; s32 k = count - 1; if (k >= 0) do { initRangeObject(elem); k--; elem += 144; } while (k != -1); }
            table = (void *)b_;
        }
        t->tableB = table;
        if (table == 0) fatalError(D_8003DE64, 0, 0, 0);
    }
    count = t->countC;
    if (count != 0) {
        char *table;
        {
            char *b_;
            b_ = (char *)allocMemBlock(count * 244);
            { char *elem = b_; s32 k = count - 1; if (k >= 0) do { constructRangeObject(elem); k--; elem += 244; } while (k != -1); }
            table = (void *)b_;
        }
        t->tableC = table;
        if (table == 0) fatalError(D_8003DE64, 0, 0, 0);
    }
    count = t->countD;
    if (count != 0) {
        char *table;
        {
            char *b_;
            b_ = (char *)allocMemBlock(count * 156);
            { char *elem = b_; s32 k = count - 1; if (k >= 0) do { initRangeObjectSubtype(elem); k--; elem += 156; } while (k != -1); }
            table = (void *)b_;
        }
        t->tableD = table;
        if (table == 0) fatalError(D_8003DE64, 0, 0, 0);
    }
    count = t->countE;
    if (count != 0) {
        char *table;
        {
            char *b_;
            b_ = (char *)allocMemBlock(count * 100);
            { char *elem = b_; s32 k = count - 1; if (k >= 0) do { initViewObjectDefaults(elem); k--; elem += 100; } while (k != -1); }
            table = (void *)b_;
        }
        t->tableE = table;
        if (table == 0) fatalError(D_8003DE64, 0, 0, 0);
    }
    count = t->countF;
    if (count != 0) {
        char *table;
        {
            char *b_;
            b_ = (char *)allocMemBlock(count * 4);
            { char *elem = b_; s32 k = count - 1; if (k >= 0) do { markIdInvalid(elem); k--; elem += 4; } while (k != -1); }
            table = (void *)b_;
        }
        t->tableF = table;
        if (table == 0) fatalError(D_8003DE64, 0, 0, 0);
    }
    count = t->countG;
    if (count != 0) {
        char *table;
        {
            char *b_;
            b_ = (char *)allocMemBlock(count * 16);
            { char *elem = b_; s32 k = count - 1; if (k >= 0) do { resetTimedValue(elem); k--; elem += 16; } while (k != -1); }
            table = (void *)b_;
        }
        t->tableG = table;
        if (table == 0) fatalError(D_8003DE64, 0, 0, 0);
    }
    popMemRegion();
}

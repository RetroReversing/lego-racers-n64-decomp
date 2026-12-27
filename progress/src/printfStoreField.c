typedef unsigned size_t;
typedef char * __gnuc_va_list;
typedef __gnuc_va_list va_list;
typedef long double ldouble;
typedef struct {
              union {
                  long long ll;
                  double ld;
    } v;
              unsigned char* s;
              int n0;
               int nz0;
               int n1;
               int nz1;
               int n2;
               int nz2;
               int prec;
               int width;
               size_t nchar;
               unsigned int flags;
               char qual;
} _Pft;
size_t strlen(const char *);
void _Litob(_Pft *args, char type);
void _Ldtob(_Pft* args, char type);

/* Reads the next argument for one printf conversion, formats it into buf, and sets the field's
   sign, digit and padding counts in spec. */
static void printfStoreField(_Pft *spec, va_list *argPtr, char conv, char *buf) {
    spec->n0 = spec->nz0 = spec->n1 = spec->nz1 = spec->n2 =
        spec->nz2 = 0;
    switch (conv) {
        case 'c':
            buf[spec->n0++] = ((int *) (void *) (*argPtr = (char *) ((__alignof__(int) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            break;
        case 'd':
        case 'i':
            if (spec->qual == 'l') {
                spec->v.ll = ((long *) (void *) (*argPtr = (char *) ((__alignof__(long) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else if (spec->qual == 'L') {
                spec->v.ll = ((long long *) (void *) (*argPtr = (char *) ((__alignof__(long long) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (long long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else {
                spec->v.ll = ((int *) (void *) (*argPtr = (char *) ((__alignof__(int) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            }
            if (spec->qual == 'h') {
                spec->v.ll = (short)spec->v.ll;
            }
            if (spec->v.ll < 0) {
                buf[spec->n0++] = '-';
            } else if (spec->flags & 2) {
                buf[spec->n0++] = '+';
            } else if (spec->flags & 1) {
                buf[spec->n0++] = ' ';
            }
            spec->s = (char *)&buf[spec->n0];
            _Litob(spec, conv);
            break;
        case 'x':
        case 'X':
        case 'u':
        case 'o':
            if (spec->qual == 'l') {
                spec->v.ll = ((long *) (void *) (*argPtr = (char *) ((__alignof__(long) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else if (spec->qual == 'L') {
                spec->v.ll = ((long long *) (void *) (*argPtr = (char *) ((__alignof__(long long) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (long long) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            } else {
                spec->v.ll = ((int *) (void *) (*argPtr = (char *) ((__alignof__(int) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (int) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            }
            if (spec->qual == 'h') {
                spec->v.ll = (unsigned short)spec->v.ll;
            } else if (spec->qual == 0) {
                spec->v.ll = (unsigned int)spec->v.ll;
            }
            if (spec->flags & 8) {
                buf[spec->n0++] = '0';
                if (conv == 'x' || conv == 'X') {
                    buf[spec->n0++] = conv;
                }
            }
            spec->s = (char *)&buf[spec->n0];
            _Litob(spec, conv);
            break;
        case 'e':
        case 'f':
        case 'g':
        case 'E':
        case 'G':
            spec->v.ld = spec->qual == 'L' ? ((ldouble *) (void *) (*argPtr = (char *) ((__alignof__(ldouble) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (ldouble) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] : ((double *) (void *) (*argPtr = (char *) ((__alignof__(double) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (double) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            if ((((unsigned short *)&(spec->v.ld))[0] & 0x8000))
                buf[spec->n0++] = '-';
            else if (spec->flags & 2)
                buf[spec->n0++] = '+';
            else if (spec->flags & 1)
                buf[spec->n0++] = ' ';
            spec->s = (char *)&buf[spec->n0];
            _Ldtob(spec, conv);
            break;
        case 'n':
            if (spec->qual == 'h') {
                *((unsigned short * *) (void *) (*argPtr = (char *) ((__alignof__(unsigned short *) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (unsigned short *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = spec->nchar;
            } else if (spec->qual == 'l') {
                *((unsigned long * *) (void *) (*argPtr = (char *) ((__alignof__(unsigned long *) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (unsigned long *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = spec->nchar;
            } else if (spec->qual == 'L') {
                *((unsigned long long * *) (void *) (*argPtr = (char *) ((__alignof__(unsigned long long *) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (unsigned long long *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = spec->nchar;
            } else {
                *((unsigned int * *) (void *) (*argPtr = (char *) ((__alignof__(unsigned int *) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (unsigned int *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1] = spec->nchar;
            }
            break;
        case 'p':
            spec->v.ll = (long)((void * *) (void *) (*argPtr = (char *) ((__alignof__(void *) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (void *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            spec->s = (char *)&buf[spec->n0];
            _Litob(spec, 'x');
            break;
        case 's':
            spec->s = ((char * *) (void *) (*argPtr = (char *) ((__alignof__(char *) > 4 ? ((int)*argPtr + 8 - 1) & -8 : ((int)*argPtr + 4 - 1) & -4) + (((sizeof (char *) + sizeof (int) - 1) / sizeof (int)) * sizeof (int)))))[-1];
            spec->n1 = strlen(spec->s);
            if (spec->prec >= 0 && spec->prec < spec->n1) {
                spec->n1 = spec->prec;
            }
            break;
        case '%':
            buf[spec->n0++] = '%';
            break;
        default:
            buf[spec->n0++] = conv;
            break;
    }
}

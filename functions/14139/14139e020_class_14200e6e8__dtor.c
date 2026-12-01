/* class_14200e6e8::~class_14200e6e8 @ 0x14139e020
 * name: class_14200e6e8::~class_14200e6e8 (vtable); C name class_14200e6e8__dtor
 * 197 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139e07d (indirect)
 *   0x14139e0cd (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e6e8 g_14200e6e8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200e6e8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200e6e8__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e6e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14139e020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e020_32) == 16, "");

struct s_14139e020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e020_33) == 16, "");

// 0x14139e020 class_14200e6e8__dtor (197 bytes)
// likely: that there is no result (heuristic)
void class_14200e6e8__dtor(struct class_14200e6e8 *this)
{
    struct s_14139e020_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9;
    void *v5, *v10;
    struct s_14139e020_33 *v6;

    this->vt = (void *)&g_14200e6e8;
    v1 = (struct s_14139e020_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = 0;
        v3 = v1->f0x8_64 + 1;
        do {
            v4 = v2 + this->f0x20_64 + 16;
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, this->f0x20_64) /* likely */;
        this->f0x20_64 = 0;
    }
    v6 = (struct s_14139e020_33 *)this->f0x18_64;
    if (v6 == NULL) {
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    v7 = 0;
    v8 = v6->f0x8_64 + 1;
    do {
        v9 = this->f0x18_64 + v7 + 16;
        if (*(uint64_u *)v9 != -2) {
            *(uint64_u *)v9 = 0xfffffffffffffffe;
        }
        v7 = v7 + 24;
        v8 = v8 - 1;
    } while (v8 != 0);
    v10 = *(ptr_u *)&g_14251f348;
    VCALL(v10, 12)(v10, this->f0x18_64) /* likely */;
    this->f0x18_64 = 0;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}

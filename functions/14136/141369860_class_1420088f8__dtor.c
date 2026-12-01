/* class_1420088f8::~class_1420088f8 @ 0x141369860
 * name: class_1420088f8::~class_1420088f8 (vtable); C name class_1420088f8__dtor
 * 165 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413698d3 (indirect)
 *   0x1413698e5 sub_14136ab40
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 addr|stored
 *   0x1420088d8 g_1420088d8 stored
 *   0x1420088f8 g_1420088f8 stored
 *   0x142008970 g_142008970 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420088f8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420088f8__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420088f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x98_64 */

struct s_141369860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369860_32) == 16, "");

// 0x141369860 class_1420088f8__dtor (165 bytes)
// likely: that there is no result (heuristic)
void class_1420088f8__dtor(struct class_1420088f8 *this)
{
    struct s_141369860_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = (void *)&g_1420088f8;
    this->f0x8_64 = (uint64_t)&g_142008970;
    v1 = (struct s_141369860_32 *)this->f0x98_64;
    if (v1 != NULL) {
        v2 = 0;
        v3 = v1->f0x8_64 + 1;
        do {
            v4 = this->f0x98_64 + v2 + 16;
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, this->f0x98_64) /* likely */;
        this->f0x98_64 = 0;
    }
    sub_14136ab40((void *)this + 104);
    this->f0x8_64 = (uint64_t)&g_1420088d8;
    this->vt = (void *)&g_1420088c8;
    return;
}

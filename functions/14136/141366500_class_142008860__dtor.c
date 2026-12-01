/* class_142008860::~class_142008860 @ 0x141366500
 * name: class_142008860::~class_142008860 (vtable); C name class_142008860__dtor
 * 299 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141366579 sub_14136aa60
 *   0x1413665ab (indirect)
 *   0x1413665c9 (indirect)
 *   0x1413665dd (indirect)
 *   0x1413665e7 sub_141366400
 *   0x1413665f5 sub_14135f700
 *   0x141366606 (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420087d8 g_1420087d8 stored
 *   0x142008860 g_142008860 stored
 *   0x142008870 g_142008870 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142008860 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142008860__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008860; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x58_64, f0x60_64, f0xa0_64, f0xa8_64, f0xb8_64, f0x108_64, f0x120_64, f0x128_64 */

struct s_141366500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366500_32) == 16, "");

struct s_14136aa60_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141366500 class_142008860__dtor (299 bytes)
// likely: that there is no result (heuristic)
void class_142008860__dtor(struct class_142008860 *this)
{
    uint64_t v1, v3;
    struct s_14136aa60_0 *v2;
    void *v4, *v5, *v6, *v7, *v9;
    struct s_14135f700_0 *v8;

    v1 = this->f0xa0_64;
    this->vt = (void *)&g_142008860;
    this->f0x10_64 = (uint64_t)&g_142008870;
    if (v1 != 0) {
        *(uint64_u *)(this->f0xa0_64 + 8) = this->f0xa8_64;
        *(uint64_u *)this->f0xa8_64 = this->f0xa0_64;
        this->f0xa0_64 = 0xffffffffffffffff;
        this->f0xa8_64 = 0xffffffffffffffff;
    }
    v2 = (struct s_14136aa60_0 *)this->f0xb8_64;
    if (v2 != NULL) {
        sub_14136aa60(v2, this) /* likely */;
    }
    v3 = this->f0x128_64;
    v4 = (void *)(this->f0x120_64 + ((v3 - 1) << 3));
    while (v3 != 0) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            VCALL(v5, 2)(v5) /* likely */;
        }
        v4 = v4 - 8;
        v3 = v3 - 1;
    }
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, this->f0x120_64) /* likely */;
    v7 = *(ptr_u *)&g_14251f348;
    VCALL(v7, 12)(v7, this->f0x108_64) /* likely */;
    sub_141366400((void *)this + 240);
    v8 = (struct s_14135f700_0 *)this->f0x60_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    v9 = (void *)this->f0x58_64;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9) /* likely */;
    }
    this->f0x10_64 = (uint64_t)&g_1420087d8;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}

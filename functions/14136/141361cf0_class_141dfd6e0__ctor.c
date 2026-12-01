/* class_141dfd6e0::class_141dfd6e0 @ 0x141361cf0
 * name: class_141dfd6e0::class_141dfd6e0 (vtable); C name class_141dfd6e0__ctor
 * 178 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141361d07 sub_141365570
 *   0x141361d27 (indirect)
 *   0x141361d51 (indirect)
 *   0x141361d6f (indirect)
 *   0x141361d75 sub_14135f700
 *   0x141361d8d (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x142008610 g_142008610 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dfd6e0 [likely: installs]
 * interface:
 *   signature: void class_141dfd6e0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd6e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x30_8, f0x38_64, f0x40_64 */

struct s_141361cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141361cf0_32) == 8, "");

// 0x141361cf0 class_141dfd6e0__ctor (178 bytes)
// likely: that there is no result (heuristic)
void class_141dfd6e0__ctor(struct class_141dfd6e0 *this)
{
    uint8_t v1;
    uint64_t v2, v8;
    void *v3, *v4, *v6, *v9;
    uint32_t v5;
    struct s_141361cf0_32 *v7;

    this->vt = (void *)&g_142008610;
    sub_141365570(this);
    v1 = this->f0x30_8;
    if ((v1 & 2) != 0) {
        v2 = this->f0x38_64;
        this->f0x30_8 = v1 & 0xfd;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v2) /* likely */;
    }
    this->f0x38_64 = (uint64_t)this + 72;
    v4 = (void *)this->f0x40_64;
    if (v4 != NULL) {
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        }
    }
    this->vt = (void *)&g_141dfd6e0;
    v7 = (struct s_141361cf0_32 *)this->f0x10_64;
    this->f0x10_64 = 0;
    if (v7 != NULL) {
        VCALL(v7, 8)(v7) /* likely */;
        sub_14135f700(v7);
    }
    v8 = this->f0x20_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v8) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}

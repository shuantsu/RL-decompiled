/* class_14200e768::class_14200e768 (2) @ 0x14139e240
 * name: class_14200e768::class_14200e768 (2) (vtable); C name class_14200e768__ctor_2
 * 121 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139e2a9 (indirect)
 * tail calls:
 *   class_14200e700::class_14200e700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e768 g_14200e768 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200e768 [likely: installs]
 * interface:
 *   signature: void class_14200e768__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e768; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0xc8_64 */

struct s_14139e240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e240_32) == 32, "");

struct s_14139e240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e240_33) == 24, "");

// 0x14139e240 class_14200e768__ctor_2 (121 bytes)
// likely: that there is no result (heuristic)
void class_14200e768__ctor_2(struct class_14200e768 *this)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = this->f0x10_64;
    this->vt = (void *)&g_14200e768;
    if (v1 != 0) {
        *(uint64_u *)(this->f0x10_64 + 24) = this->f0x18_64;
        *(uint64_u *)(this->f0x18_64 + 16) = this->f0x10_64;
        this->f0x10_64 = 0xffffffffffffffff;
        this->f0x18_64 = 0xffffffffffffffff;
        this->f0x18_64 = 0;
        this->f0x10_64 = 0;
    }
    v2 = (void *)this->f0xc8_64;
    if ((uint64_t)v2 != (uint64_t)this + 232) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v2) /* likely */;
    }
    class_14200e700__ctor((struct class_14200e700 *)this); return;
}

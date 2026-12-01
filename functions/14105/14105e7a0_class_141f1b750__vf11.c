/* class_141f1b750::vf11 @ 0x14105e7a0
 * name: class_141f1b750::vf11 (vtable); C name class_141f1b750__vf11
 * 277 bytes, 4 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105e861 class_141f1b588::vf11
 *   0x14105e88c (indirect)
 *   0x14105e8a7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * class: class_141f1b750 (slot 11, overrides class_141f1b588::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: i64@rax class_141f1b750__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140ffa700 at 0x140ffab01, through class_141f1b750::vf11
 * virtual caller (likely): sub_140ffdd30 at 0x140ffe09e, through class_141f1b750::vf11
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xe0_64, f0xf0_64, f0xfc_64, f0x108_64, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x128_64, f0x130_32, f0x134_64, f0x140_64, f0x148_32, f0x14c_32, f0x150_32, … (19 in all) */

struct s_14105e7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e7a0_32) == 8, "");

// 0x14105e7a0 class_141f1b750__vf11 (277 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b750__vf11(struct class_141f1b750 *this, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    struct s_14105e7a0_32 *v2;
    void *v4, *v5;

    v1 = a5;
    v2 = (struct s_14105e7a0_32 *)a6;
    this->f0xe0_64 = a2;
    this->f0xf0_64 = 0;
    this->f0x108_64 = 0;
    this->f0x128_64 = 0;
    this->f0x140_64 = 0;
    this->f0xfc_64 = 43;
    this->f0x110_32 = 0xffffffff;
    this->f0x114_32 = 0x3f800000;
    this->f0x118_32 = 0xffffffff;
    this->f0x11c_32 = 1;
    this->f0x134_64 = 43;
    this->f0x148_32 = 0xffffffff;
    this->f0x14c_32 = 0x3f800000;
    this->f0x150_32 = 0xffffffff;
    this->f0x154_32 = 1;
    this->f0x168_32 = 0x3f800000;
    this->f0x16c_64 = 0x3f800000;
    v3 = class_141f1b588__vf11((struct class_141f1b588 *)this, __noarg, a3, a4, v1, v2) /* likely */;
    if ((uint32_t)v3 == 1) {
        v4 = (void *)this->f0xe0_64;
        v3 = VCALL(v4, 6)(v4, &g_14238fea0, (void *)this + 16, this->f0x88_64, v2) /* likely */;
        if ((uint32_t)v3 == 1) {
            v5 = (void *)this->f0xe0_64;
            this->f0x130_32 = v2->f0x4_32;
            v3 = VCALL(v5, 2)(v5) /* likely */;
        }
    }
    return v3;
}

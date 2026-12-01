/* class_14200e700::vf3 @ 0x141419bb0
 * name: class_14200e700::vf3 (vtable); C name class_14200e700__vf3
 * 118 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141419bd4 (indirect)
 *   0x141419c0d (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e700 (slot 3, overrides class_142014750::vf3; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x14200e700 vtable_14200e700 [code]
 *   slot 3 of 0x14200e768 vtable_14200e768 [code]
 *   slot 3 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: void class_14200e700__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64, f0x78_64, f0x80_64, f0x88_64, f0x90_32 */

struct s_141419bb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141419bb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419bb0_32) == 32, "");

// 0x141419bb0 class_14200e700__vf3 (118 bytes)
// likely: that there is no result (heuristic)
void class_14200e700__vf3(struct class_14200e700 *this)
{
    void *v1;
    struct s_141419bb0_32 *v2;

    this->f0x20_64 = 0;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1) /* likely */;
    }
    this->f0x88_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_32 = 0x80000000;
    v2 = (struct s_141419bb0_32 *)this->f0x78_64;
    while ((uint64_t)v2 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96)) {
        VCALL(v2, 3)(v2) /* likely */;
        v2 = (struct s_141419bb0_32 *)v2->f0x18_64;
    }
    return;
}

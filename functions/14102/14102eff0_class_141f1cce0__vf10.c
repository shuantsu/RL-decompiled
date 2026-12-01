/* class_141f1cce0::vf10 @ 0x14102eff0
 * name: class_141f1cce0::vf10 (vtable); C name class_141f1cce0__vf10
 * 47 bytes, 1 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cce0 (slot 10, overrides sub_141042100) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1cce0 vtable_141f1cce0 [code]
 * interface:
 *   signature: void class_141f1cce0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32 */

struct s_14102eff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102eff0_1) == 68, "");

// 0x14102eff0 class_141f1cce0__vf10 (47 bytes)
// likely: that there is no result (heuristic)
void class_141f1cce0__vf10(struct class_141f1cce0 *this, struct s_14102eff0_1 *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 104);
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)this + 120);
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)this + 136);
    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)this + 152);
    a2->f0x40_32 = this->f0xa8_32;
    return;
}

/* class_141a60c50::vf6 @ 0x14029a7a0
 * name: class_141a60c50::vf6 (vtable); C name class_141a60c50__vf6
 * 54 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a60c50 (slot 6, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 6 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 6 of 0x141a61ba8 vtable_141a61ba8 [code]
 * interface:
 *   signature: v128@xmm0 class_141a60c50__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029a7a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a7a0_1) == 12, "");

struct class_141a60c50; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

// 0x14029a7a0 class_141a60c50__vf6 (54 bytes)
// likely: the result (heuristic)
uint128_t class_141a60c50__vf6(struct class_141a60c50 *this, struct s_14029a7a0_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;

    v1 = a2->f0x4_32;
    v2 = (uint128_t)a2->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = a2->f0x8_32;
    this->f0x20_32 = v2;
    this->f0x24_32 = v1 & 0x7fffffff;
    this->f0x28_32 = v3 & 0x7fffffff;
    this->f0x2c_32 = 0;
    return v2;
}

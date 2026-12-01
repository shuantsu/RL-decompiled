/* class_142082a28::vf11 @ 0x14181d5b0
 * name: class_142082a28::vf11 (vtable); C name class_142082a28__vf11
 * 28 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142082a28 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: i64@rax class_142082a28__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0x84_32 */

struct s_14181d5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181d5b0_1) == 36, "");

// 0x14181d5b0 class_142082a28__vf11 (28 bytes)
// likely: the result (heuristic)
struct s_14181d5b0_1 *class_142082a28__vf11(struct class_142082a28 *this, struct s_14181d5b0_1 *a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = this->f0x84_32;
    v2 = *(uint128_u *)((void *)this + 116);
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 100);
    *(uint128_u *)((void *)a2 + 16) = v2;
    a2->f0x20_32 = v1;
    return a2;
}

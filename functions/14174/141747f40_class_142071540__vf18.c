/* class_142071540::vf18 @ 0x141747f40
 * name: class_142071540::vf18 (vtable); C name class_142071540__vf18
 * 67 bytes, 1 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071540 (slot 18, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x142071118 vtable_142071118 [code]
 *   slot 18 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i64@rax class_142071540__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x138_32 */

struct s_141747f40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747f40_1) == 52, "");

// 0x141747f40 class_142071540__vf18 (67 bytes)
// likely: the result (heuristic)
struct s_141747f40_1 *class_142071540__vf18(struct class_142071540 *this, struct s_141747f40_1 *a2)
{
    uint64_t v1;

    v1 = 0.0f > this->f0x138_f32 ? 0 : (uint64_t)&this->f0x138_32;
    a2->f0x0_32 = *(uint32_u *)v1;
    *(uint128_u *)((void *)a2 + 4) = *(uint128_u *)(v1 + 4);
    *(uint128_u *)((void *)a2 + 20) = *(uint128_u *)(v1 + 20);
    a2->f0x24_32 = *(uint32_u *)(v1 + 36);
    a2->f0x28_32 = *(uint32_u *)(v1 + 40);
    a2->f0x2c_32 = *(uint32_u *)(v1 + 44);
    a2->f0x30_32 = *(uint32_u *)(v1 + 48);
    return a2;
}

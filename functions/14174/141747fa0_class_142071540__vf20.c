/* class_142071540::vf20 @ 0x141747fa0
 * name: class_142071540::vf20 (vtable); C name class_142071540__vf20
 * 64 bytes, 1 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071540 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i64@rax class_142071540__vf20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x118_64 */

struct s_141747fa0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747fa0_1) == 24, "");

// 0x141747fa0 class_142071540__vf20 (64 bytes)
// likely: the result (heuristic)
struct s_141747fa0_1 *class_142071540__vf20(struct class_142071540 *this, struct s_141747fa0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = this->f0x118_64 + (uint64_t)a3 * 24;
    a2->f0x0_32 = *(uint32_u *)v1;
    a2->f0x4_32 = *(uint32_u *)(v1 + 4);
    a2->f0x8_32 = *(uint32_u *)(v1 + 8);
    a2->f0xc_32 = *(uint32_u *)(v1 + 12);
    a2->f0x10_32 = *(uint32_u *)(v1 + 16);
    a2->f0x14_32 = *(uint32_u *)(v1 + 20);
    return a2;
}

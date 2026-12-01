/* class_142098d38::vf86 @ 0x14189fa80
 * name: class_142098d38::vf86 (vtable); C name class_142098d38__vf86
 * 53 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 86, overrides sub_141872590) [likely]
 * vtable slots:
 *   slot 86 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: i64@rax class_142098d38__vf86(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h */

struct s_14189fa80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189fa80_1) == 16, "");

// 0x14189fa80 class_142098d38__vf86 (53 bytes)
// likely: the result (heuristic)
struct s_14189fa80_1 *class_142098d38__vf86(struct class_142098d38 *this, struct s_14189fa80_1 *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)this + ((uint64_t)a3 << 4);
    a2->f0x0_32 = *(uint32_u *)(v1 + 472);
    a2->f0x4_32 = *(uint32_u *)(v1 + 476);
    a2->f0x8_32 = *(uint32_u *)(v1 + 480);
    a2->f0xc_32 = *(uint32_u *)(v1 + 484);
    return a2;
}

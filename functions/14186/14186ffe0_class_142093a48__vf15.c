/* class_142093a48::vf15 @ 0x14186ffe0
 * name: class_142093a48::vf15 (vtable); C name class_142093a48__vf15
 * 44 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093a48 (slot 15, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 15 of 0x142093a48 vtable_142093a48 [code]
 *   slot 15 of 0x142097020 vtable_142097020 [code]
 *   slot 15 of 0x142097438 vtable_142097438 [code]
 *   slot 15 of 0x142097848 vtable_142097848 [code]
 *   slot 15 of 0x142097c68 vtable_142097c68 [code]
 *   slot 15 of 0x142098088 vtable_142098088 [code]
 *   slot 15 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 15 of 0x142098900 vtable_142098900 [code]
 *   slot 15 of 0x142098d38 vtable_142098d38 [code]
 *   slot 15 of 0x142099160 vtable_142099160 [code]
 *   slot 15 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: i64@rax class_142093a48__vf15(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h */

struct s_14186ffe0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ffe0_1) == 16, "");

// 0x14186ffe0 class_142093a48__vf15 (44 bytes)
// likely: the result (heuristic)
struct s_14186ffe0_1 *class_142093a48__vf15(struct class_142093a48 *this, struct s_14186ffe0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = (((uint64_t)a3 + 10) << 4) + (uint64_t)this;
    a2->f0x0_32 = *(uint32_u *)v1;
    a2->f0x4_32 = *(uint32_u *)(v1 + 4);
    a2->f0x8_32 = *(uint32_u *)(v1 + 8);
    a2->f0xc_32 = *(uint32_u *)(v1 + 12);
    return a2;
}

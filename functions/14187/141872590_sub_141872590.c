/* sub_141872590 @ 0x141872590
 * 19 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093a48 (slot 86, overrides _purecall; also inherited by 9 classes) [likely]
 * class: class_142093a48 (slot 87, overrides _purecall; also inherited by 9 classes) [likely]
 * class: class_142093a48 (slot 88, overrides _purecall; also inherited by 9 classes) [likely]
 * class: class_142093a48 (slot 89, overrides _purecall; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 86 of 0x142093a48 vtable_142093a48 [code]
 *   slot 87 of 0x142093a48 vtable_142093a48 [code]
 *   slot 88 of 0x142093a48 vtable_142093a48 [code]
 *   slot 89 of 0x142093a48 vtable_142093a48 [code]
 *   slot 86 of 0x142097020 vtable_142097020 [code]
 *   slot 87 of 0x142097020 vtable_142097020 [code]
 *   slot 88 of 0x142097020 vtable_142097020 [code]
 *   slot 89 of 0x142097020 vtable_142097020 [code]
 *   slot 86 of 0x142097438 vtable_142097438 [code]
 *   slot 87 of 0x142097438 vtable_142097438 [code]
 *   slot 88 of 0x142097438 vtable_142097438 [code]
 *   slot 89 of 0x142097438 vtable_142097438 [code]
 *   slot 86 of 0x142097848 vtable_142097848 [code]
 *   slot 87 of 0x142097848 vtable_142097848 [code]
 *   slot 88 of 0x142097848 vtable_142097848 [code]
 *   slot 89 of 0x142097848 vtable_142097848 [code]
 * interface:
 *   signature: i64@rax sub_141872590(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141872590_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872590_1) == 16, "");

// 0x141872590 sub_141872590 (19 bytes)
// likely: the result (heuristic)
struct s_141872590_1 *sub_141872590(uint64_t a1, struct s_141872590_1 *a2)
{
    a2->f0xc_32 = 0x7f7fffff;
    a2->f0x4_64 = 0;
    a2->f0x0_32 = 0;
    return a2;
}

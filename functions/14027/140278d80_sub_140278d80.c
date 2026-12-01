/* sub_140278d80 @ 0x140278d80
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60bd8 slot 11, class_141a60bd8 slot 12, class_141b55360 slot 78, class_141b5f168 slot 78, class_14201ade0 slot 66, class_142093a48 slot 13, class_142097020 slot 13, class_142097438 slot 13, … (19 in all)
 * vtable slots:
 *   slot 11 of 0x141a60bd8 vtable_141a60bd8 [code]
 *   slot 12 of 0x141a60bd8 vtable_141a60bd8 [code]
 *   slot 78 of 0x141b55360 vtable_141b55360 [code]
 *   slot 78 of 0x141b5f168 vtable_141b5f168 [code]
 *   slot 66 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 13 of 0x142093a48 vtable_142093a48 [code]
 *   slot 13 of 0x142097020 vtable_142097020 [code]
 *   slot 13 of 0x142097438 vtable_142097438 [code]
 *   slot 13 of 0x142097848 vtable_142097848 [code]
 *   slot 13 of 0x142097c68 vtable_142097c68 [code]
 *   slot 13 of 0x142098088 vtable_142098088 [code]
 *   slot 13 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 13 of 0x142098900 vtable_142098900 [code]
 *   slot 13 of 0x142098d38 vtable_142098d38 [code]
 *   slot 13 of 0x142099160 vtable_142099160 [code]
 *   slot 13 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: i64@rax sub_140278d80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140278d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278d80_0) == 120, "");

// 0x140278d80 sub_140278d80 (5 bytes)
// likely: the result (heuristic)
void *sub_140278d80(struct s_140278d80_0 *a1)
{
    return (void *)a1->f0x70_64;
}

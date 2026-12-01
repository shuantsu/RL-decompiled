/* sub_14028ee20 @ 0x14028ee20
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61758 slot 1, class_141b7c078 slot 3, class_141b7c0d8 slot 3, class_141b7c140 slot 3, class_141b7c1a0 slot 3, class_141b7c200 slot 3, class_141b7c260 slot 6, class_141cfd360 slot 0, … (22 in all)
 * vtable slots:
 *   slot 1 of 0x141a61758 vtable_141a61758 [code]
 *   slot 3 of 0x141b7c078 vtable_141b7c078 [code]
 *   slot 3 of 0x141b7c0d8 vtable_141b7c0d8 [code]
 *   slot 3 of 0x141b7c140 vtable_141b7c140 [code]
 *   slot 3 of 0x141b7c1a0 vtable_141b7c1a0 [code]
 *   slot 3 of 0x141b7c200 vtable_141b7c200 [code]
 *   slot 6 of 0x141b7c260 vtable_141b7c260 [code]
 *   slot 0 of 0x141cfd360 vtable_141cfd360 [code]
 *   slot 43 of 0x141d26e00 vtable_141d26e00 [code]
 *   slot 43 of 0x141d283c0 vtable_141d283c0 [code]
 *   slot 4 of 0x1420803a0 vtable_1420803a0 [code]
 *   slot 33 of 0x142093a48 vtable_142093a48 [code]
 *   slot 33 of 0x142097020 vtable_142097020 [code]
 *   slot 33 of 0x142097438 vtable_142097438 [code]
 *   slot 33 of 0x142097848 vtable_142097848 [code]
 *   slot 33 of 0x142097c68 vtable_142097c68 [code]
 * interface:
 *   signature: i64@rax sub_14028ee20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028ee20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028ee20_0) == 16, "");

// 0x14028ee20 sub_14028ee20 (5 bytes)
// likely: the result (heuristic)
void *sub_14028ee20(struct s_14028ee20_0 *a1)
{
    return (void *)a1->f0x8_64;
}

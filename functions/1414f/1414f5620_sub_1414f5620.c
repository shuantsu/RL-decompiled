/* sub_1414f5620 @ 0x1414f5620
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a978 slot 9, class_14201aaa8 slot 9, class_14201ab30 slot 9, class_14201b850 slot 9, class_14201bb10 slot 9, class_14201bd80 slot 9, class_14201c028 slot 9, class_14201c7e0 slot 9, … (36 in all)
 * vtable slots:
 *   slot 9 of 0x14201a978 vtable_14201a978 [code]
 *   slot 9 of 0x14201aaa8 vtable_14201aaa8 [code]
 *   slot 9 of 0x14201ab30 vtable_14201ab30 [code]
 *   slot 9 of 0x14201b850 vtable_14201b850 [code]
 *   slot 9 of 0x14201bb10 vtable_14201bb10 [code]
 *   slot 9 of 0x14201bd80 vtable_14201bd80 [code]
 *   slot 9 of 0x14201c028 vtable_14201c028 [code]
 *   slot 9 of 0x14201c7e0 vtable_14201c7e0 [code]
 *   slot 9 of 0x14201cea0 vtable_14201cea0 [code]
 *   slot 9 of 0x14201d110 vtable_14201d110 [code]
 *   slot 9 of 0x14201d338 vtable_14201d338 [code]
 *   slot 9 of 0x14201d5a8 vtable_14201d5a8 [code]
 *   slot 9 of 0x14201d7d0 vtable_14201d7d0 [code]
 *   slot 9 of 0x14201da40 vtable_14201da40 [code]
 *   slot 9 of 0x14201de50 vtable_14201de50 [code]
 *   slot 9 of 0x14201e078 vtable_14201e078 [code]
 * interface:
 *   signature: i64@rax sub_1414f5620(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f5620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5620_1) == 56, "");

// 0x1414f5620 sub_1414f5620 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f5620(uint64_t a1, struct s_1414f5620_1 *a2)
{
    return a2->f0x30_64;
}

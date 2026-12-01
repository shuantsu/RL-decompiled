/* sub_140278ce0 @ 0x140278ce0
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60d80 slot 4, class_141a62640 slot 4, class_141a62750 slot 4, class_142016630 slot 1, class_14201eb68 slot 6, class_14202fc78 slot 20, class_1420300a0 slot 20, class_142030630 slot 20, … (10 in all)
 * vtable slots:
 *   slot 4 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 4 of 0x141a62640 vtable_141a62640 [code]
 *   slot 4 of 0x141a62750 vtable_141a62750 [code]
 *   slot 1 of 0x142016630 vtable_142016630 [code]
 *   slot 6 of 0x14201eb68 vtable_14201eb68 [code]
 *   slot 20 of 0x14202fc78 vtable_14202fc78 [code]
 *   slot 20 of 0x1420300a0 vtable_1420300a0 [code]
 *   slot 20 of 0x142030630 vtable_142030630 [code]
 *   slot 6 of 0x1420549c8 vtable_1420549c8 [code]
 *   slot 2 of 0x142076b38 vtable_142076b38 [code]
 * interface:
 *   signature: i64@rax sub_140278ce0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60d80::vf6 at 0x1402770cc, through class_141a60d80::vf4
 * virtual caller (likely): class_141a60d80::vf6 at 0x140277425, through class_141a60d80::vf4
 * virtual caller (likely): class_141a60d80::vf6 at 0x14027749e, through class_141a60d80::vf4
 * virtual caller (likely): class_141a60d80::vf6 at 0x1402774e9, through class_141a60d80::vf4
 * virtual caller (likely): class_141a60d80::vf6 at 0x140277743, through class_141a60d80::vf4
 * virtual caller (likely): class_141a60d80::vf6 at 0x140277783, through class_141a60d80::vf4
 * virtual caller (likely): class_141a60d80::vf6 at 0x1402777bd, through class_141a60d80::vf4
 * virtual caller (likely): class_141a60d80::vf6 at 0x1402778a3, through class_141a60d80::vf4
 * virtual callers: 22 more (xrefs --function)
 */
struct s_140278ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278ce0_0) == 104, "");

// 0x140278ce0 sub_140278ce0 (5 bytes)
// likely: the result (heuristic)
void *sub_140278ce0(struct s_140278ce0_0 *a1)
{
    return (void *)a1->f0x60_64;
}

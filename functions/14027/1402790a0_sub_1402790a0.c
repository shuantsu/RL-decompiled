/* sub_1402790a0 @ 0x1402790a0
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a608c0 slot 4, class_141a608c0 slot 5, class_141a60940 slot 4, class_141a60940 slot 5, class_141a61258 slot 3, class_141a61758 slot 4, class_142071118 slot 24, class_142071540 slot 24, … (9 in all)
 * vtable slots:
 *   slot 4 of 0x141a608c0 vtable_141a608c0 [code]
 *   slot 5 of 0x141a608c0 vtable_141a608c0 [code]
 *   slot 4 of 0x141a60940 vtable_141a60940 [code]
 *   slot 5 of 0x141a60940 vtable_141a60940 [code]
 *   slot 3 of 0x141a61258 vtable_141a61258 [code]
 *   slot 4 of 0x141a61758 vtable_141a61758 [code]
 *   slot 24 of 0x142071118 vtable_142071118 [code]
 *   slot 24 of 0x142071540 vtable_142071540 [code]
 *   slot 12 of 0x14207a418 vtable_14207a418 [code]
 * interface:
 *   signature: i64@rax sub_1402790a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402790a0_0) == 32, "");

// 0x1402790a0 sub_1402790a0 (5 bytes)
// likely: the result (heuristic)
void *sub_1402790a0(struct s_1402790a0_0 *a1)
{
    return (void *)a1->f0x18_64;
}

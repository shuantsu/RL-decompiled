/* sub_1402789f0 @ 0x1402789f0
 * 25 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 10, class_141a60df0 slot 10, class_141a61138 slot 10, class_141a611b8 slot 10, class_141a61388 slot 10, class_141a614f0 slot 10, class_141a61820 slot 10, class_141a61930 slot 10, … (12 in all)
 * vtable slots:
 *   slot 10 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 10 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 10 of 0x141a61138 vtable_141a61138 [code]
 *   slot 10 of 0x141a611b8 vtable_141a611b8 [code]
 *   slot 10 of 0x141a61388 vtable_141a61388 [code]
 *   slot 10 of 0x141a614f0 vtable_141a614f0 [code]
 *   slot 10 of 0x141a61820 vtable_141a61820 [code]
 *   slot 10 of 0x141a61930 vtable_141a61930 [code]
 *   slot 10 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 10 of 0x141a61ca0 vtable_141a61ca0 [code]
 *   slot 10 of 0x141a61e08 vtable_141a61e08 [code]
 *   slot 10 of 0x141a61f78 vtable_141a61f78 [code]
 * interface:
 *   signature: i64@rax sub_1402789f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402789f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402789f0_1) == 16, "");

// 0x1402789f0 sub_1402789f0 (25 bytes)
// likely: the result (heuristic)
struct s_1402789f0_1 *sub_1402789f0(uint64_t a1, struct s_1402789f0_1 *a2)
{
    a2->f0x0_32 = 0x3f800000;
    a2->f0x4_32 = 0x3f800000;
    a2->f0x8_64 = 0x3f800000;
    return a2;
}

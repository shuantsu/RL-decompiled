/* sub_1402fe7a0 @ 0x1402fe7a0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8c6a0 slot 12, class_141a8c7b8 slot 12, class_141c31260 slot 83
 * vtable slots:
 *   slot 12 of 0x141a8c6a0 vtable_141a8c6a0 [code]
 *   slot 12 of 0x141a8c7b8 vtable_141a8c7b8 [code]
 *   slot 83 of 0x141c31260 vtable_141c31260 [code]
 * interface:
 *   signature: i64@rax sub_1402fe7a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14037f2a0 at 0x14037f79f, through class_141a8c7b8::vf12
 * virtual caller (likely): sub_14037f2a0 at 0x14037fc67, through class_141a8c7b8::vf12
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405d9f70, through class_141c2fab0::vf83
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405d9f90, through class_141c2fab0::vf83
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405d9fa5, through class_141c2fab0::vf83
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405da0ad, through class_141c2fab0::vf83
 */
struct s_1402fe7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe7a0_0) == 168, "");

// 0x1402fe7a0 sub_1402fe7a0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1402fe7a0(struct s_1402fe7a0_0 *a1)
{
    return a1->f0xa0_64;
}

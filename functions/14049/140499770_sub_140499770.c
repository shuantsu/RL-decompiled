/* sub_140499770 @ 0x140499770
 * 4 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ba4490 slot 10, class_141c098a0 slot 10, class_142012e50 slot 18, class_14201eb68 slot 8, class_142025148 slot 6, class_142025318 slot 6, class_142025438 slot 6, class_142027710 slot 6, … (121 in all)
 * vtable slots:
 *   slot 10 of 0x141ba4490 vtable_141ba4490 [code]
 *   slot 10 of 0x141c098a0 vtable_141c098a0 [code]
 *   slot 18 of 0x142012e50 vtable_142012e50 [code]
 *   slot 8 of 0x14201eb68 vtable_14201eb68 [code]
 *   slot 6 of 0x142025148 vtable_142025148 [code]
 *   slot 6 of 0x142025318 vtable_142025318 [code]
 *   slot 6 of 0x142025438 vtable_142025438 [code]
 *   slot 6 of 0x142027710 vtable_142027710 [code]
 *   slot 6 of 0x142027b40 vtable_142027b40 [code]
 *   slot 6 of 0x142027c40 vtable_142027c40 [code]
 *   slot 6 of 0x142027e10 vtable_142027e10 [code]
 *   slot 6 of 0x142027e90 vtable_142027e90 [code]
 *   slot 6 of 0x142028088 vtable_142028088 [code]
 *   slot 6 of 0x1420281c8 vtable_1420281c8 [code]
 *   slot 6 of 0x1420283c0 vtable_1420283c0 [code]
 *   slot 6 of 0x142028518 vtable_142028518 [code]
 * interface:
 *   signature: i32@rax sub_140499770(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ba4490::vf1 at 0x14049a072, through class_141ba4490::vf10 (vf10_Bytes)
 */
struct s_140499770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140499770_0) == 108, "");

// 0x140499770 sub_140499770 (4 bytes)
// likely: the result (heuristic)
int32_t sub_140499770(struct s_140499770_0 *a1)
{
    return a1->f0x68_32;
}

/* sub_1403e9b40 @ 0x1403e9b40
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7c078 slot 1, class_141b7c0d8 slot 1, class_141b7c140 slot 1, class_141b7c1a0 slot 1, class_141b7c200 slot 1, class_141f1f390 slot 3, class_141f1f3f8 slot 3, class_1420125d0 slot 4, … (17 in all)
 * vtable slots:
 *   slot 1 of 0x141b7c078 vtable_141b7c078 [code]
 *   slot 1 of 0x141b7c0d8 vtable_141b7c0d8 [code]
 *   slot 1 of 0x141b7c140 vtable_141b7c140 [code]
 *   slot 1 of 0x141b7c1a0 vtable_141b7c1a0 [code]
 *   slot 1 of 0x141b7c200 vtable_141b7c200 [code]
 *   slot 3 of 0x141f1f390 vtable_141f1f390 [code]
 *   slot 3 of 0x141f1f3f8 vtable_141f1f3f8 [code]
 *   slot 4 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 4 of 0x142012828 vtable_142012828 [code]
 *   slot 4 of 0x142012938 vtable_142012938 [code]
 *   slot 4 of 0x142012b48 vtable_142012b48 [code]
 *   slot 4 of 0x142012c08 vtable_142012c08 [code]
 *   slot 4 of 0x1420138a8 vtable_1420138a8 [code]
 *   slot 4 of 0x142015fe0 vtable_142015fe0 [code]
 *   slot 6 of 0x1420803a0 vtable_1420803a0 [code]
 *   slot 0 of 0x1420a5dd0 vtable_1420a5dd0 [code]
 * interface:
 *   signature: i32@rax sub_1403e9b40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7c078::vf10 at 0x1403e9dd3, through class_141b7c078::vf1 (vf1__purecall)
 * virtual caller (likely): class_141b7c1a0::vf10 at 0x1403e9e23, through class_141b7c1a0::vf1 (vf1__purecall)
 * virtual caller (likely): class_142012828::vf12 at 0x1413f803e, through class_142012828::vf4
 * virtual caller (likely): class_142012828::vf12 at 0x1413f80d3, through class_142012828::vf4
 * virtual caller (likely): class_142012b48::vf12 at 0x1413f9ec7, through class_142012b48::vf4
 * virtual caller (likely): class_1420138a8::vf12 at 0x14140b5b2, through class_1420138a8::vf4
 */
struct s_1403e9b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e9b40_0) == 20, "");

// 0x1403e9b40 sub_1403e9b40 (4 bytes)
// likely: the result (heuristic)
int32_t sub_1403e9b40(struct s_1403e9b40_0 *a1)
{
    return a1->f0x10_32;
}

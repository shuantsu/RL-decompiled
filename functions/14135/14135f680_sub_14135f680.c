/* sub_14135f680 @ 0x14135f680
 * 11 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 1, class_141dfd7b0 slot 1, class_142008610 slot 1, class_1420086e0 slot 1, class_142008d78 slot 1, class_142008d90 slot 1, class_14200e958 slot 1, class_14200f1f0 slot 1, … (23 in all)
 * vtable slots:
 *   slot 1 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 1 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 1 of 0x142008610 vtable_142008610 [code]
 *   slot 1 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 1 of 0x142008d78 vtable_142008d78 [code]
 *   slot 1 of 0x142008d90 vtable_142008d90 [code]
 *   slot 1 of 0x14200e958 vtable_14200e958 [code]
 *   slot 1 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 1 of 0x1420102a0 vtable_1420102a0 [code]
 *   slot 1 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 1 of 0x142012700 vtable_142012700 [code]
 *   slot 1 of 0x142012828 vtable_142012828 [code]
 *   slot 1 of 0x142012898 vtable_142012898 [code]
 *   slot 1 of 0x142012938 vtable_142012938 [code]
 *   slot 1 of 0x142012a78 vtable_142012a78 [code]
 *   slot 1 of 0x142012b48 vtable_142012b48 [code]
 * interface:
 *   signature: i32@rax sub_14135f680(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff7d0::vf1 at 0x140ce4ed8, through class_141dfd7b0::vf1
 * virtual caller (likely): class_14200e958::class_14200e958 at 0x1413a10b3, through class_14200e958::vf1
 */
struct s_14135f680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f680_0) == 12, "");

// 0x14135f680 sub_14135f680 (11 bytes)
// likely: the result (heuristic)
int32_t sub_14135f680(struct s_14135f680_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 + 1;
    return v1;
}

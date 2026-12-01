/* sub_141469a20 @ 0x141469a20
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420159c0 slot 66, class_142070668 slot 6, class_142070868 slot 66, class_1420931d0 slot 6, class_142094140 slot 6, class_142094950 slot 6, class_142094e80 slot 6, class_1420953d8 slot 6, … (12 in all)
 * vtable slots:
 *   slot 66 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 6 of 0x142070668 vtable_142070668 [code]
 *   slot 66 of 0x142070868 vtable_142070868 [code]
 *   slot 6 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 6 of 0x142094140 vtable_142094140 [code]
 *   slot 6 of 0x142094950 vtable_142094950 [code]
 *   slot 6 of 0x142094e80 vtable_142094e80 [code]
 *   slot 6 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 6 of 0x142095910 vtable_142095910 [code]
 *   slot 6 of 0x142095e58 vtable_142095e58 [code]
 *   slot 6 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 6 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax sub_141469a20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141469a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469a20_0) == 224, "");

// 0x141469a20 sub_141469a20 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_141469a20(struct s_141469a20_0 *a1)
{
    return a1->f0xd8_64;
}

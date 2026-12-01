/* sub_1402790c0 @ 0x1402790c0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a609d0 slot 8, class_141a609d0 slot 9, class_141d69868 slot 79, class_141f1b620 slot 17, class_141f1b6b8 slot 17, class_141f1b750 slot 17, class_1420931d0 slot 8, class_142094140 slot 8, … (15 in all)
 * vtable slots:
 *   slot 8 of 0x141a609d0 vtable_141a609d0 [code]
 *   slot 9 of 0x141a609d0 vtable_141a609d0 [code]
 *   slot 79 of 0x141d69868 vtable_141d69868 [code]
 *   slot 17 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 17 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 *   slot 17 of 0x141f1b750 vtable_141f1b750 [code]
 *   slot 8 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 8 of 0x142094140 vtable_142094140 [code]
 *   slot 8 of 0x142094950 vtable_142094950 [code]
 *   slot 8 of 0x142094e80 vtable_142094e80 [code]
 *   slot 8 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 8 of 0x142095910 vtable_142095910 [code]
 *   slot 8 of 0x142095e58 vtable_142095e58 [code]
 *   slot 8 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 8 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax sub_1402790c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402790c0_0) == 232, "");

// 0x1402790c0 sub_1402790c0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1402790c0(struct s_1402790c0_0 *a1)
{
    return a1->f0xe0_64;
}

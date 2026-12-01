/* sub_14186ff90 @ 0x14186ff90
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 5, class_142094140 slot 5, class_142094950 slot 5, class_142094e80 slot 5, class_1420953d8 slot 5, class_142095910 slot 5, class_142095e58 slot 5, class_1420963f8 slot 5, … (9 in all)
 * vtable slots:
 *   slot 5 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 5 of 0x142094140 vtable_142094140 [code]
 *   slot 5 of 0x142094950 vtable_142094950 [code]
 *   slot 5 of 0x142094e80 vtable_142094e80 [code]
 *   slot 5 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 5 of 0x142095910 vtable_142095910 [code]
 *   slot 5 of 0x142095e58 vtable_142095e58 [code]
 *   slot 5 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 5 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186ff90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186ff90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ff90_0) == 464, "");

// 0x14186ff90 sub_14186ff90 (8 bytes)
void sub_14186ff90(struct s_14186ff90_0 *a1, uint64_t a2)
{
    a1->f0x1c8_64 = a2;
    return;
}

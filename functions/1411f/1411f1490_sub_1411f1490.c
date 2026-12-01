/* sub_1411f1490 @ 0x1411f1490
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142008610 slot 12, class_14200d9a8 slot 3, class_142010438 slot 8, class_14207a418 slot 10, class_1420813d8 slot 3
 * vtable slots:
 *   slot 12 of 0x142008610 vtable_142008610 [code]
 *   slot 3 of 0x14200d9a8 vtable_14200d9a8 [code]
 *   slot 8 of 0x142010438 vtable_142010438 [code]
 *   slot 10 of 0x14207a418 vtable_14207a418 [code]
 *   slot 3 of 0x1420813d8 vtable_1420813d8 [code]
 * interface:
 *   signature: i32@rax sub_1411f1490(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1490_0) == 48, "");

// 0x1411f1490 sub_1411f1490 (4 bytes)
// likely: the result (heuristic)
int32_t sub_1411f1490(struct s_1411f1490_0 *a1)
{
    return a1->f0x2c_32;
}

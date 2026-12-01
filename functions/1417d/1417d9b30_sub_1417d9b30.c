/* sub_1417d9b30 @ 0x1417d9b30
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14207a418 slot 9, class_1420803a0 slot 10, class_1420813d8 slot 2, class_1420a2590 slot 24
 * vtable slots:
 *   slot 9 of 0x14207a418 vtable_14207a418 [code]
 *   slot 10 of 0x1420803a0 vtable_1420803a0 [code]
 *   slot 2 of 0x1420813d8 vtable_1420813d8 [code]
 *   slot 24 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: f32@xmm0 sub_1417d9b30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d9b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9b30_0) == 44, "");

// 0x1417d9b30 sub_1417d9b30 (6 bytes)
// likely: the result (heuristic)
float sub_1417d9b30(struct s_1417d9b30_0 *a1)
{
    return as_f32(a1->f0x28_32);
}

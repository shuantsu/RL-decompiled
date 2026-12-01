/* sub_1403ec1b0 @ 0x1403ec1b0
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7c078 slot 4, class_141b7c0d8 slot 4, class_141b7c140 slot 4, class_141b7c1a0 slot 4, class_141b7c200 slot 4, class_141f1b320 slot 10, class_141f1b3d0 slot 10, class_141f1b588 slot 10, … (12 in all)
 * vtable slots:
 *   slot 4 of 0x141b7c078 vtable_141b7c078 [code]
 *   slot 4 of 0x141b7c0d8 vtable_141b7c0d8 [code]
 *   slot 4 of 0x141b7c140 vtable_141b7c140 [code]
 *   slot 4 of 0x141b7c1a0 vtable_141b7c1a0 [code]
 *   slot 4 of 0x141b7c200 vtable_141b7c200 [code]
 *   slot 10 of 0x141f1b320 vtable_141f1b320 [code]
 *   slot 10 of 0x141f1b3d0 vtable_141f1b3d0 [code]
 *   slot 10 of 0x141f1b588 vtable_141f1b588 [code]
 *   slot 10 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 10 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 *   slot 10 of 0x141f1b750 vtable_141f1b750 [code]
 *   slot 5 of 0x1420803a0 vtable_1420803a0 [code]
 * interface:
 *   signature: void sub_1403ec1b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140ffdd30 at 0x140ffe0e4, through class_141f1b750::vf10
 */
struct s_1403ec1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec1b0_0) == 16, "");

// 0x1403ec1b0 sub_1403ec1b0 (5 bytes)
void sub_1403ec1b0(struct s_1403ec1b0_0 *a1, uint64_t a2)
{
    a1->f0x8_64 = a2;
    return;
}

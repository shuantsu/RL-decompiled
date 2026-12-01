/* sub_1403e0290 @ 0x1403e0290
 * 4 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7b408 slot 10, class_141c02628 slot 10, class_142008e40 slot 4, class_1420149d8 slot 9, class_1420149d8 slot 11, class_1420163c0 slot 9, class_1420822e8 slot 24
 * vtable slots:
 *   slot 10 of 0x141b7b408 vtable_141b7b408 [code]
 *   slot 10 of 0x141c02628 vtable_141c02628 [code]
 *   slot 4 of 0x142008e40 vtable_142008e40 [code]
 *   slot 9 of 0x1420149d8 vtable_1420149d8 [code]
 *   slot 11 of 0x1420149d8 vtable_1420149d8 [code]
 *   slot 9 of 0x1420163c0 vtable_1420163c0 [code]
 *   slot 24 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: i32@rax sub_1403e0290(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420822e8::vf1 at 0x141816cc0, through class_1420822e8::vf24
 */
struct s_1403e0290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e0290_0) == 116, "");

// 0x1403e0290 sub_1403e0290 (4 bytes)
// likely: the result (heuristic)
int32_t sub_1403e0290(struct s_1403e0290_0 *a1)
{
    return a1->f0x70_32;
}

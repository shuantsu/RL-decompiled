/* sub_1417ef9d0 @ 0x1417ef9d0
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420803a0 slot 12, class_1420a2590 slot 52
 * vtable slots:
 *   slot 12 of 0x1420803a0 vtable_1420803a0 [code]
 *   slot 52 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: f32@xmm0 sub_1417ef9d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ef9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ef9d0_0) == 52, "");

// 0x1417ef9d0 sub_1417ef9d0 (6 bytes)
// likely: the result (heuristic)
float sub_1417ef9d0(struct s_1417ef9d0_0 *a1)
{
    return as_f32(a1->f0x30_32);
}

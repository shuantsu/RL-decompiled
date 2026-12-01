/* sub_1403241f0 @ 0x1403241f0
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b55e78 slot 12, class_141b56160 slot 12, class_142084158 slot 100
 * vtable slots:
 *   slot 12 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 12 of 0x141b56160 vtable_141b56160 [code]
 *   slot 100 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax sub_1403241f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403241f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403241f0_0) == 176, "");

// 0x1403241f0 sub_1403241f0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1403241f0(struct s_1403241f0_0 *a1)
{
    return a1->f0xa8_64;
}

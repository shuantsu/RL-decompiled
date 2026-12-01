/* sub_141411bc0 @ 0x141411bc0
 * 38 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142013fa0 slot 11, class_1420145e8 slot 11
 * vtable slots:
 *   slot 11 of 0x142013fa0 vtable_142013fa0 [code]
 *   slot 11 of 0x1420145e8 vtable_1420145e8 [code]
 * interface:
 *   signature: i8@rax sub_141411bc0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141411bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411bc0_1) == 40, "");

// 0x141411bc0 sub_141411bc0 (38 bytes)
// likely: the result (heuristic)
int8_t sub_141411bc0(uint64_t a1, struct s_141411bc0_1 *a2)
{
    return 0;
}

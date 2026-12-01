/* sub_14105bd40 @ 0x14105bd40
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1f920 slot 6, class_142008e70 slot 3, class_142013c48 slot 16, class_1420162a0 slot 2
 * vtable slots:
 *   slot 6 of 0x141f1f920 vtable_141f1f920 [code]
 *   slot 3 of 0x142008e70 vtable_142008e70 [code]
 *   slot 16 of 0x142013c48 vtable_142013c48 [code]
 *   slot 2 of 0x1420162a0 vtable_1420162a0 [code]
 * interface:
 *   signature: i64@rax sub_14105bd40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105bd40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bd40_0) == 96, "");

// 0x14105bd40 sub_14105bd40 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_14105bd40(struct s_14105bd40_0 *a1)
{
    return a1->f0x58_64;
}

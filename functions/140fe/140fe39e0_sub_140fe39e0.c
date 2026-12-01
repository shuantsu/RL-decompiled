/* sub_140fe39e0 @ 0x140fe39e0
 * 53 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe39fc sub_141050440
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140fe39e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe39e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe39e0_1) == 4, "");

struct s_140fe39e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe39e0_32) == 140, "");

// 0x140fe39e0 sub_140fe39e0 (53 bytes)
// likely: the result (heuristic)
int32_t sub_140fe39e0(uint64_t a1, struct s_140fe39e0_1 *a2)
{
    if (a2->f0x0_32 != 2) {
        return 39;
    }
    sub_141050440(a2, *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136));
    return 1;
}

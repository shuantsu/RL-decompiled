/* sub_1414071a0 @ 0x1414071a0
 * 55 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414071b2 sub_141395570
 *   0x1414071c8 sub_1414070b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414071a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414071a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414071a0_1) == 32, "");

// 0x1414071a0 sub_1414071a0 (55 bytes)
// likely: the result (heuristic)
uint64_t sub_1414071a0(uint64_t a1, struct s_1414071a0_1 *a2, void *a3)
{
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;

    sub_141395570(a2->f0x18_64, local_48);
    return sub_1414070b0(local_38, (int64_t)((uint64_t)a3 - local_30) >> 4) << 4;
}

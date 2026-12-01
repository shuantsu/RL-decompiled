/* sub_1418ef2e0 @ 0x1418ef2e0
 * 32 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ef2f4 sub_1418ef300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418ef2e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx}; writes {rax, xmm0}; preserves {r9, r10, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ef300_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ef2e0 sub_1418ef2e0 (32 bytes)
// likely: the result (heuristic)
int8_t sub_1418ef2e0(uint64_t a1, struct s_1418ef300_0 *a2)
{
    if (a2 != NULL) {
        sub_1418ef300(a2, 2.0f);
    }
    return 1;
}

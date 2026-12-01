/* sub_140782650 @ 0x140782650
 * 24 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140782654 sub_14077e0b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140782650(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14077e0b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14077e0b0_2; /* likely: accessed elsewhere (types.h) */

// 0x140782650 sub_140782650 (24 bytes)
// likely: the result (heuristic)
int8_t sub_140782650(uint64_t a1, struct s_14077e0b0_1 *a2, struct s_14077e0b0_2 *a3)
{
    bool v1;

    v1 = sub_14077e0b0(__noarg, a2, a3) != 0;
    return v1;
}

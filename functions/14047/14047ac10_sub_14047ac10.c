/* sub_14047ac10 @ 0x14047ac10
 * 28 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047ac18 sub_140334c90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14047ac10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140334c90_1; /* likely: accessed elsewhere (types.h) */

// 0x14047ac10 sub_14047ac10 (28 bytes)
// likely: the result (heuristic)
int8_t sub_14047ac10(void *a1, struct s_140334c90_1 *a2)
{
    bool v1;

    v1 = sub_140334c90(a1 + 96, a2) != 0;
    return v1;
}

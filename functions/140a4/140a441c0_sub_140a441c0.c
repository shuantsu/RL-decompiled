/* sub_140a441c0 @ 0x140a441c0
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a441c7 sub_140a458b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140a441c0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a458b0_2; /* likely: accessed elsewhere (types.h) */

// 0x140a441c0 sub_140a441c0 (26 bytes)
// likely: the result (heuristic)
int8_t sub_140a441c0(uint32_t a1, void *a2, struct s_140a458b0_2 *a3)
{
    bool v1;

    v1 = (uint32_t)sub_140a458b0(a1, a2, a3, 0) /* likely */ != 0;
    return v1;
}

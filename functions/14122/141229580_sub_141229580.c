/* sub_141229580 @ 0x141229580
 * 35 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141229585 __chkstk
 *   0x141229590 sub_1411f3b90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141229580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x141229580 sub_141229580 (35 bytes)
// likely: the result (heuristic)
int32_t sub_141229580(void *a1)
{
    int32_t v1;

    __chkstk();
    v1 = (uint32_t)sub_1411f3b90(*(uint64_u *)a1);
    return v1 < 0 ? 0 : v1;
}

/* sub_14179def0 @ 0x14179def0
 * 150 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179df1d sub_14179e500
 *   0x14179df2f sub_14179e070
 *   0x14179df45 sub_14179da40
 *   0x14179df5b sub_14179da40
 *   0x14179df69 sub_14179e070
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14179def0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178a770_0; /* likely: accessed elsewhere (types.h) */

// 0x14179def0 sub_14179def0 (150 bytes)
// likely: the result (heuristic)
int8_t sub_14179def0(void *a1, struct s_14178a770_0 *a2, void *a3, void *a4)
{
    uint64_t v1, v2;

    v1 = sub_14179e500(a3, a1, a4, a2);
    if ((uint8_t)v1 != 0) {
        sub_14179e070(a1, a2, 1);
        sub_14179da40(*(uint32_u *)a3, a4, *(uint32_u *)a1, a2, 1);
        sub_14179da40(*(uint32_u *)a3, a4, *(uint32_u *)a1, a2, 1);
        sub_14179e070(a1, a2, 1, /*out rax*/ &v2);
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

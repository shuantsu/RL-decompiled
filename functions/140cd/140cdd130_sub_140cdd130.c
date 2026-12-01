/* sub_140cdd130 @ 0x140cdd130
 * 23 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdd13c sub_14138d280
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140cdd130(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138d280_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdd130 sub_140cdd130 (23 bytes)
// likely: that there is no result (heuristic)
void sub_140cdd130(void *a1)
{
    struct s_14138d280_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14138d280(v1);
    }
    return;
}

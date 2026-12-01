/* sub_140cdd110 @ 0x140cdd110
 * 23 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdd11c sub_14137b5a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140cdd110(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cdd110 sub_140cdd110 (23 bytes)
// likely: that there is no result (heuristic)
void sub_140cdd110(void *a1)
{
    struct s_14137b5a0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    return;
}

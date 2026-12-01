/* sub_14048f0c0 @ 0x14048f0c0
 * 23 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048f0cc sub_14057a1e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14048f0c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057a1e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14048f0c0 sub_14048f0c0 (23 bytes)
// likely: that there is no result (heuristic)
void sub_14048f0c0(void *a1)
{
    struct s_14057a1e0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14057a1e0(v1);
    }
    return;
}

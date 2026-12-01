/* sub_141346430 @ 0x141346430
 * 36 bytes, 5 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134643a __chkstk
 *   0x14134644a sub_1411eccb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141346430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141346430 sub_141346430 (36 bytes)
// likely: that there is no result (heuristic)
void sub_141346430(void *a1)
{
    struct s_1411eccb0_0 *v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_1411eccb0(v1);
        }
    }
    return;
}

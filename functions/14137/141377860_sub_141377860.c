/* sub_141377860 @ 0x141377860
 * 13 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141377860(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141377860 sub_141377860 (13 bytes)
void sub_141377860(void *a1)
{
    struct s_14135f700_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14135f700(v1); return;
    }
    return;
}

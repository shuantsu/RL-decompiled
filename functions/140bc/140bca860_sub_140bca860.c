/* sub_140bca860 @ 0x140bca860
 * 13 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140bca870
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140bca860(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2)  [parameters at least these (a tail call may also read xmm0, xmm3); result proven]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bca870_0; /* likely: accessed elsewhere (types.h) */

// 0x140bca860 sub_140bca860 (13 bytes)
void sub_140bca860(void *a1, uint128_t a2, uint128_t a3)
{
    struct s_140bca870_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_140bca870(v1, a2, a3); return;
    }
    return;
}

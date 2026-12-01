/* sub_1416c0840 @ 0x1416c0840
 * 18 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413eac40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416c0840(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416c0840 sub_1416c0840 (18 bytes)
// likely: that there is no result (heuristic)
void sub_1416c0840(void *a1)
{
    void *v1;

    v1 = a1 + 2120;
    sub_1413eac40(v1, v1, 0); return;
}

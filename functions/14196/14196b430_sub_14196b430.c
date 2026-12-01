/* sub_14196b430 @ 0x14196b430
 * 97 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196b44e sub_14194cac0
 *   0x14196b45f sub_14194cac0
 *   0x14196b470 sub_14194cc20
 * tail calls:
 *   sub_14194c720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14196b430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14196b430 sub_14196b430 (97 bytes)
// likely: that there is no result (heuristic)
void sub_14196b430(void *a1)
{
    void *v1, *v2;

    v1 = a1 + 24;
    v2 = a1 + 8;
    sub_14194cac0(a1 + 56, v2, v1);
    sub_14194cac0(a1 + 72, v1, v2);
    sub_14194cc20(a1 + 40, v1, v2);
    sub_14194c720(v1, v2); return;
}

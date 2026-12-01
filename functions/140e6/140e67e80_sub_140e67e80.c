/* sub_140e67e80 @ 0x140e67e80
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e67e8d sub_140e69740
 * tail calls:
 *   sub_140e69630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e67e80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140e67e80 sub_140e67e80 (31 bytes)
// likely: that there is no result (heuristic)
void sub_140e67e80(void *a1)
{
    void *v1;

    v1 = a1 - 112;
    sub_140e69740(v1);
    sub_140e69630(v1); return;
}

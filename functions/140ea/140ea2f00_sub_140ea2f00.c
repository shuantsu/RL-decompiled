/* sub_140ea2f00 @ 0x140ea2f00
 * 59 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea2f0d sub_140ea3060
 *   0x140ea2f16 sub_140ea3060
 *   0x140ea2f1f sub_140f7b7f0
 *   0x140ea2f28 sub_140ea3060
 * tail calls:
 *   sub_140f7b7f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ea2f00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ea2f00 sub_140ea2f00 (59 bytes)
// likely: that there is no result (heuristic)
void sub_140ea2f00(void *a1)
{
    sub_140ea3060(a1 + 128);
    sub_140ea3060(a1 + 104);
    sub_140f7b7f0(a1 + 72);
    sub_140ea3060(a1 + 40);
    sub_140f7b7f0(a1 + 8); return;
}

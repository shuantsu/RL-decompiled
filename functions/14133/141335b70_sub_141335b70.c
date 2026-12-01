/* sub_141335b70 @ 0x141335b70
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2ms.c:88
 * 53 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141335b77 __chkstk
 *   0x141335b86 sub_141266370
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff9ef0 "providers\\implementations\\encode_decode\\encode_key2ms.c"
 * interface:
 *   signature: void sub_141335b70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141335b70 sub_141335b70 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141335b70(void *a1)
{
    __chkstk();
    sub_141266370(a1 + 16);
    sub_1411e1720(); return;
}

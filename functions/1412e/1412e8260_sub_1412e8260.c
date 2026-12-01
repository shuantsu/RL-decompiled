/* sub_1412e8260 @ 0x1412e8260
 * 67 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e826b __chkstk
 *   0x1412e827d memcpy (import)
 * tail calls:
 *   memset
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412e8260(i64 a0@rcx (likely), i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412e8260 sub_1412e8260 (67 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void sub_1412e8260(void *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    memcpy(a1 + 48) /* likely */;
    memset(a1 + (a3 + 48), 0, 16 - a3) /* likely */; return;
}

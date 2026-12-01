/* sub_1412667a0 @ 0x1412667a0
 * 35 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412667a5 __chkstk
 *   0x1412667b9 sub_141266670
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f91280 "PVK"
 * interface:
 *   signature: void sub_1412667a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412667a0 sub_1412667a0 (35 bytes)
// likely: that there is no result (heuristic)
void sub_1412667a0(void *a1, int32_t a2, uint32_t a3, uint64_t a4)
{
    __chkstk();
    sub_141266670(a1, (uint32_t)a2, a3, a4, "PVK");
    return;
}

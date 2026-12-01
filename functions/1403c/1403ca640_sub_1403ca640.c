/* sub_1403ca640 @ 0x1403ca640
 * 80 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ca668 sub_1403ca700
 *   0x1403ca672 sub_1403ca5d0
 * tail calls:
 *   sub_1403ca5d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403ca640(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403ca640 sub_1403ca640 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1403ca640(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;

    v1 = a1 + 856;
    sub_1403ca700(v1, (a2 << 12) | 0x500);
    sub_1403ca5d0(v1, a3);
    sub_1403ca5d0(v1, a4); return;
}

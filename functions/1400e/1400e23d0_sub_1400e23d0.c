/* sub_1400e23d0 @ 0x1400e23d0
 * 53 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e23eb sub_140090220
 * tail calls:
 *   memcpy
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400e23d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400e23d0 sub_1400e23d0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_1400e23d0(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    sub_140090220(a3, a4, v1);
    memcpy(a2, a3, v1) /* likely */; return;
}

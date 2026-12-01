/* sub_141260690 @ 0x141260690
 * 49 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141260695 __chkstk
 *   0x1412606b7 sub_141260ee0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141260690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141260ee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141260ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x141260690 sub_141260690 (49 bytes)
// likely: that there is no result (heuristic)
void sub_141260690(struct s_141260ee0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a5;
    __chkstk();
    local_10 = v1;
    local_18 = a4;
    sub_141260ee0(a1, 0, a2, a3);
    return;
}

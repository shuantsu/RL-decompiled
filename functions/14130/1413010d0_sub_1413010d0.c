/* sub_1413010d0 @ 0x1413010d0
 * 70 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413010d7 __chkstk
 *   0x1413010f5 sub_14133e140
 * tail calls:
 *   sub_141301220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413010d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301220_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141301220_0; /* likely: accessed elsewhere (types.h) */

// 0x1413010d0 sub_1413010d0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1413010d0(struct s_141301220_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a6;
    v2 = a5;
    __chkstk();
    if ((uint32_t)sub_14133e140(a1, a2, a3, a4, v2, 0) != 0) {
        sub_141301220(a1, v1); return;
    }
    return;
}

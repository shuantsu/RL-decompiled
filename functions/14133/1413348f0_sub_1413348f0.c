/* sub_1413348f0 @ 0x1413348f0
 * 75 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413348fb __chkstk
 *   0x14133490e sub_141239430
 * tail calls:
 *   sub_1412a2080
 *   sub_1412a2060
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413348f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239430_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141239430_0; /* likely: accessed elsewhere (types.h) */

// 0x1413348f0 sub_1413348f0 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1413348f0(struct s_141239430_0 *a1, void *a2)
{
    __chkstk();
    if ((uint32_t)sub_141239430(a1, 4096) == 0) {
        sub_1412a2060(a1, a2); return;
    }
    sub_1412a2080(a1, a2); return;
}

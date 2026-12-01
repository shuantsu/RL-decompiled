/* sub_141813a00 @ 0x141813a00
 * 28 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141813a09 sub_141813a30
 * tail calls:
 *   SetEvent
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141813a00(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141813a30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141813a30_0; /* likely: accessed elsewhere (types.h) */

// 0x141813a00 sub_141813a00 (28 bytes)
// likely: that there is no result (heuristic)
void sub_141813a00(struct s_141813a30_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    sub_141813a30(a1, rdx, r8, r9) /* likely */;
    SetEvent((void *)a1 + 88) /* likely */; return;
}

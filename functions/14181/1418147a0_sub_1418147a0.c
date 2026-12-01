/* sub_1418147a0 @ 0x1418147a0
 * 46 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418147b0 class_14209ad88::class_14209ad88 (2)
 *   0x1418147bc sub_14180dfa0
 * tail calls:
 *   sub_1417d7100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418147a0(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d7100_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1417d7100_0; /* likely: accessed elsewhere (types.h) */

// 0x1418147a0 sub_1418147a0 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1418147a0(struct s_1417d7100_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    class_14209ad88__ctor_2((struct class_14209ad88 *)((uint64_t)a1 + 584), __noarg, r8, r9) /* likely */;
    sub_14180dfa0((void *)a1 + 376);
    sub_1417d7100(a1); return;
}

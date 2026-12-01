/* sub_1410cb9e0 @ 0x1410cb9e0
 * 67 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cb9f0 sub_1410ca110
 *   0x1410cb9fc sub_1410ca110
 *   0x1410cba08 sub_1410ca110
 * tail calls:
 *   sub_1410ca110
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410cb9e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ca110_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410ca110_0; /* likely: accessed elsewhere (types.h) */

// 0x1410cb9e0 sub_1410cb9e0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_1410cb9e0(struct s_1410ca110_0 *a1, void *a2)
{
    sub_1410ca110(a1, a2);
    sub_1410ca110((void *)a1 + 24, a2);
    sub_1410ca110((void *)a1 + 48, a2);
    sub_1410ca110((void *)a1 + 72, a2); return;
}

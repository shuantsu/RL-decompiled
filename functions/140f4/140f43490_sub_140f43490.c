/* sub_140f43490 @ 0x140f43490
 * 94 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f434a6 sub_140f43370
 *   0x140f434b7 sub_140f43370
 *   0x140f434cb sub_140f43370
 * tail calls:
 *   sub_140f43370
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f43490(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f43370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f43370_0; /* likely: accessed elsewhere (types.h) */

// 0x140f43490 sub_140f43490 (94 bytes)
// likely: that there is no result (heuristic)
void sub_140f43490(struct s_140f43370_0 *a1, void *a2)
{
    sub_140f43370(a1, 0, a2 + 40);
    sub_140f43370(a1, 1, a2 + 120);
    sub_140f43370(a1, 2, a2 + 200);
    sub_140f43370(a1, 3, a2 + 280); return;
}

/* sub_140a73320 @ 0x140a73320
 * 16 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140a6b270
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a73320(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a6b270_3; /* likely: accessed elsewhere (types.h) */

// 0x140a73320 sub_140a73320 (16 bytes)
// likely: the result (heuristic)
int32_t sub_140a73320(void *a1, uint32_t a2, int32_t a3, struct s_140a6b270_3 *a4)
{
    return sub_140a6b270(a2, a1 + 152, (uint32_t)a3, a4);
}

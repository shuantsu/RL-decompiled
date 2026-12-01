/* sub_1417a36d0 @ 0x1417a36d0
 * 16 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417a9b50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a36d0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176aa40_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a36d0 sub_1417a36d0 (16 bytes)
// likely: that there is no result (heuristic)
void sub_1417a36d0(uint64_t a1, struct s_14176aa40_0 *a2, uint32_t a3, void *a4)
{
    sub_14176aa40(a2, a3, a4); return;
}

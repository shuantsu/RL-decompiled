/* sub_1416dff60 @ 0x1416dff60
 * 11 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1416e12f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416dff60(i8 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e12f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416dff60 sub_1416dff60 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1416dff60(uint8_t a1, uint64_t a2, uint64_t a3, struct s_1416e12f0_0 *a4)
{
    sub_1416e12f0(a4, a1, a3); return;
}

/* sub_140010340 @ 0x140010340
 * 13 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140010340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {xmm5, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14001034d_1; /* likely: accessed elsewhere (types.h) */

struct s_14001034d_3; /* likely: accessed elsewhere (types.h) */

// 0x140010340 sub_140010340 (13 bytes)
// likely: that there is no result (heuristic)
void sub_140010340(uint64_t a1, struct s_14001034d_1 *a2, void *a3, struct s_14001034d_3 *a4, uint64_t a5)
{
    sub_14001034d(a1, a2, a3, a4, a5); return;
}

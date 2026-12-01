/* sub_1415dcd50 @ 0x1415dcd50
 * 23 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1415b4990
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415dcd50(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30 (unused), i8 a6@stack+0x38)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415971c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415b4990_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b4990_3; /* likely: accessed elsewhere (types.h) */

// 0x1415dcd50 sub_1415dcd50 (23 bytes)
// likely: that there is no result (heuristic)
void sub_1415dcd50(struct s_1415b4990_0 *a1, uint64_t a2, void *a3, struct s_1415b4990_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    sub_1415b4990(a1, __noarg, a3, a4, a5, a6, a7); return;
}

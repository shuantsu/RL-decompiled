/* sub_1410803c0 @ 0x1410803c0
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14100e410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410803c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e410_2; /* likely: accessed elsewhere (types.h) */

// 0x1410803c0 sub_1410803c0 (13 bytes)
// likely: that there is no result (heuristic)
void sub_1410803c0(void *a1, uint32_t a2, struct s_14100e410_2 *a3)
{
    sub_14100e410(*(uint64_u *)(a1 - 24) + 24, a2, a3); return;
}

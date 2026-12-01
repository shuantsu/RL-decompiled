/* sub_14170c93c @ 0x14170c93c
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   _Cnd_timedwait_for_impl
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14170c93c(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170c8a4_1; /* likely: accessed elsewhere (types.h) */

// 0x14170c93c sub_14170c93c (8 bytes)
// likely: the result (heuristic)
int32_t sub_14170c93c(void *a1, struct s_14170c8a4_1 *a2, uint64_t a3)
{
    return _Cnd_timedwait_for_impl(a1, a2, a3, 0);
}

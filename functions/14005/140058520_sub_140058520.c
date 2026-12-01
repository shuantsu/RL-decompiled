/* sub_140058520 @ 0x140058520
 * 13 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140058520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused))  [parameters at least these (a tail call may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm6, xmm7}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005852d_3; /* likely: accessed elsewhere (types.h) */

// 0x140058520 sub_140058520 (13 bytes)
// likely: that there is no result (heuristic)
void sub_140058520(void *a1, void *a2, uint64_t a3, struct s_14005852d_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    sub_14005852d(a1, a2, a3, a4, a5, a6, a7, a8); return;
}

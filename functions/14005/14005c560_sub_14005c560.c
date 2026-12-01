/* sub_14005c560 @ 0x14005c560
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14005c560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {rcx, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005c56c_1; /* likely: accessed elsewhere (types.h) */

// 0x14005c560 sub_14005c560 (12 bytes)
// likely: that there is no result (heuristic)
void sub_14005c560(void *a1, struct s_14005c56c_1 *a2, void *a3, uint64_t a4)
{
    sub_14005c56c(a1, a2, a3, a4); return;
}

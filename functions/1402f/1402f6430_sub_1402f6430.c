/* sub_1402f6430 @ 0x1402f6430
 * 28 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402f6750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a6b388 u"True"
 *   0x141a6b398 u"False"
 * interface:
 *   signature: void sub_1402f6430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f6430 sub_1402f6430 (28 bytes)
// likely: that there is no result (heuristic)
void sub_1402f6430(struct s_1402ec580_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    sub_1402f6750(a1, a2, a3, a4 != 0 ? (uint64_t)u"True" : (uint64_t)u"False", a5); return;
}

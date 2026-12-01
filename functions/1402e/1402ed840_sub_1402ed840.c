/* sub_1402ed840 @ 0x1402ed840
 * 39 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402ea570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423d22e0 g_1423d22e0 addr|indexed
 * interface:
 *   signature: void sub_1402ed840(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ea570_1; /* likely: accessed elsewhere (types.h) */

// 0x1402ed840 sub_1402ed840 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1402ed840(uint32_t a1, struct s_1402ea570_1 *a2)
{
    sub_1402ea570(g_1423d22e0 + ((int64_t)(int32_t)(a1 < 1161 ? a1 : 0) << 5), a2, 0x13d3fd0d); return;
}

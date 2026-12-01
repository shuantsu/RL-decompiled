/* sub_140da4e40 @ 0x140da4e40
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140da5b70, this-adjust -0xa0
 * tail calls:
 *   sub_140da5b70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140da4e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da4e40 sub_140da4e40 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140da4e40(void *a1, uint64_t a2, uint64_t a3)
{
    sub_140da5b70(a1 - 160, a2, a3); return;
}

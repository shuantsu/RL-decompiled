/* sub_14003be60 @ 0x14003be60
 * 39 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003be60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {rcx, r8, r9, r10, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141274800_32 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14003be60 sub_14003be60 (39 bytes)
// likely: that there is no result (heuristic)
void sub_14003be60(void *a1, void *a2, uint32_t a3)
{
    if ((*(uint32_u *)&g_14255ce38 & 0x20) != 0) {
        sub_14003c14e(a1, a2, a3); return;
    }
    sub_14003be79(a1, a2, a3); return;
}

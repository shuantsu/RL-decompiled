/* sub_140db0b40 @ 0x140db0b40
 * 30 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db0b4a sub_140498d70
 * tail calls:
 *   sub_140498d70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * class: class_141e3f268 (slot 64, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 65, overrides _purecall) [likely]
 * vtable slots:
 *   slot 64 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 65 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void sub_140db0b40()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140db0b40 sub_140db0b40 (30 bytes)
// likely: that there is no result (heuristic)
void sub_140db0b40(void)
{
    sub_140498d70(*(uint32_u *)&g_1422c2a40);
    sub_140498d70(*(uint32_u *)&g_1422c2a40); return;
}

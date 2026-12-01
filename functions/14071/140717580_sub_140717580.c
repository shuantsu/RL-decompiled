/* sub_140717580 @ 0x140717580
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140717590 sub_1407175b0
 * tail calls:
 *   sub_1403b2570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c85320 slot 17, class_141c89928 slot 17
 * vtable slots:
 *   slot 17 of 0x141c85320 vtable_141c85320 [code]
 *   slot 17 of 0x141c89928 vtable_141c89928 [code]
 * interface:
 *   signature: void sub_140717580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140717580 sub_140717580 (42 bytes)
// likely: that there is no result (heuristic)
void sub_140717580(void *a1)
{
    sub_1407175b0();
    sub_1403b2570(a1); return;
}

/* class_142070e98::vf43 @ 0x1417462b0
 * name: class_142070e98::vf43 (vtable); C name class_142070e98__vf43
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141746800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070e98 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: void class_142070e98__vf43(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2, i64 a3@r9)  [parameters at least these (a tail call may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, r13, r14, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417462b0 class_142070e98__vf43 (14 bytes)
// likely: that there is no result (heuristic)
void class_142070e98__vf43(uint64_t a1, void *a2, uint128_t a3, void *a4)
{
    sub_141746800(a2, a3, a4); return;
}

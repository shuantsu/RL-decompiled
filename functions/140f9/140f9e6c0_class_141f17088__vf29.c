/* class_141f17088::vf29 @ 0x140f9e6c0
 * name: class_141f17088::vf29 (vtable); C name class_141f17088__vf29
 * 65 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9e6d8 sub_140fe3ef0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17088 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf29(i64 a0@rcx (unused, likely), i64 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9e6c0 class_141f17088__vf29 (65 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void class_141f17088__vf29(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)sub_140fe3ef0();
    VCALL(v1, 0)(v1, a2, a3, a4) /* likely */; return;
}

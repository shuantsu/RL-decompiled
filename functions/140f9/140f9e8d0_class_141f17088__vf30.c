/* class_141f17088::vf30 @ 0x140f9e8d0
 * name: class_141f17088::vf30 (vtable); C name class_141f17088__vf30
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9e8dc sub_140fe41f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17088 (slot 30, introduced)
 * vtable slots:
 *   slot 30 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe41f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f9e8d0 class_141f17088__vf30 (30 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf30(uint64_t a1, void *a2)
{
    sub_140fe41f0(*(uint64_u *)a2);
    *(uint64_u *)a2 = 0;
    return;
}

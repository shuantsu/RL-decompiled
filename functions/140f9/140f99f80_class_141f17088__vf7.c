/* class_141f17088::vf7 @ 0x140f99f80
 * name: class_141f17088::vf7 (vtable); C name class_141f17088__vf7
 * 54 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f99fac sub_140fb91e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf7(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f99f80 class_141f17088__vf7 (54 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf7(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_20 = a5;
    local_28 = a4;
    local_18 = 0;
    local_10 = 0;
    sub_140fb91e0(a2, a3, &local_28);
    return;
}

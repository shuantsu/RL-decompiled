/* class_141e4bd98::vf2 @ 0x140dde210
 * name: class_141e4bd98::vf2 (vtable); C name class_141e4bd98__vf2
 * 50 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dde21f sub_141731b60
 *   0x140dde22f sub_140dde6e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bd98 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e4bd98 vtable_141e4bd98 [code]
 * interface:
 *   signature: void class_141e4bd98__vf2(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e4bd98::vf3 at 0x140de1386, through class_141e4bd98::vf2
 */
// 0x140dde210 class_141e4bd98__vf2 (50 bytes)
// likely: that there is no result (heuristic)
void class_141e4bd98__vf2(uint64_t a1, uint32_t a2)
{
    if (sub_141731b60(a2) == 0) {
        sub_140dde6e0();
    }
    return;
}

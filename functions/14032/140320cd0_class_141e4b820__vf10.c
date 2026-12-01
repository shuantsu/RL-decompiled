/* class_141e4b820::vf10 @ 0x140320cd0
 * name: class_141e4b820::vf10 (vtable); C name class_141e4b820__vf10
 * 39 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140320ce4 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b820 (slot 10, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 10 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 10 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: void class_141e4b820__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa8_64 */

// 0x140320cd0 class_141e4b820__vf10 (39 bytes)
// likely: that there is no result (heuristic)
void class_141e4b820__vf10(struct class_141e4b820 *this)
{
    LeaveCriticalSection(this->f0xa8_64 + 8) /* likely */;
    this->f0xa0_32 = this->f0xa0_32 - 1;
    return;
}

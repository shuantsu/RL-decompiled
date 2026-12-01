/* class_141dfd610::vf8 @ 0x140ce9b10
 * name: class_141dfd610::vf8 (vtable); C name class_141dfd610__vf8
 * 56 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce9b25 EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfd610 (slot 8, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 8 of 0x141dfd610 vtable_141dfd610 [code]
 *   slot 8 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: void class_141dfd610__vf8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd610; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

// 0x140ce9b10 class_141dfd610__vf8 (56 bytes)
// likely: that there is no result (heuristic)
void class_141dfd610__vf8(struct class_141dfd610 *this)
{
    uint64_t v1;

    v1 = this->f0x20_64 + 24;
    EnterCriticalSection(v1) /* likely */;
    this->f0x28_64 = 0;
    LeaveCriticalSection(v1) /* likely */; return;
}

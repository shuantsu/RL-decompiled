/* class_141e4b820::vf9 @ 0x140323be0
 * name: class_141e4b820::vf9 (vtable); C name class_141e4b820__vf9
 * 56 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140323bf8 TryEnterCriticalSection (import)
 * tail calls:
 *   EnterCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b820 (slot 9, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 9 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 9 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: void class_141e4b820__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa8_64 */

// 0x140323be0 class_141e4b820__vf9 (56 bytes)
// likely: that there is no result (heuristic)
void class_141e4b820__vf9(struct class_141e4b820 *this)
{
    uint64_t v1;

    this->f0xa0_32 = this->f0xa0_32 + 1;
    v1 = this->f0xa8_64 + 8;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ != 0) {
        return;
    }
    EnterCriticalSection(v1) /* likely */; return;
}

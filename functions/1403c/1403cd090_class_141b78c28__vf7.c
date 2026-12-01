/* class_141b78c28::vf7 @ 0x1403cd090
 * name: class_141b78c28::vf7 (vtable); C name class_141b78c28__vf7
 * 77 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cd0aa TryEnterCriticalSection (import)
 *   0x1403cd0b8 EnterCriticalSection (import)
 *   0x1403cd0c2 sub_1403ddcb0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78c28 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141b78c28 vtable_141b78c28 [code]
 * interface:
 *   signature: void class_141b78c28__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b78c28::vf10 at 0x1403dc6bc, through class_141b78c28::vf7
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h */

// 0x1403cd090 class_141b78c28__vf7 (77 bytes)
// likely: that there is no result (heuristic)
void class_141b78c28__vf7(struct class_141b78c28 *this)
{
    void *v1;

    v1 = (void *)this + 88;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    sub_1403ddcb0(this);
    LeaveCriticalSection(v1) /* likely */; return;
}

/* class_141be26f8::vf10 @ 0x14052f6c0
 * name: class_141be26f8::vf10 (vtable); C name class_141be26f8__vf10
 * 30 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052f6cc (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be26f8 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141be26f8 vtable_141be26f8 [code]
 * interface:
 *   signature: void class_141be26f8__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141be26f8::vf11 at 0x14052869c, through class_141be26f8::vf10
 */
struct class_141be26f8; /* likely: a class, its layout is in types.h */

// 0x14052f6c0 class_141be26f8__vf10 (30 bytes)
// likely: that there is no result (heuristic)
void class_141be26f8__vf10(struct class_141be26f8 *this)
{
    this->vt->vf3_DumpTempAllocsToFile(this) /* likely */;
    this->vt->vf1_DumpTempAllocsToFile(this) /* likely */; return;
}

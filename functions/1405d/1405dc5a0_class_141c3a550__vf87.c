/* class_141c3a550::vf87 @ 0x1405dc5a0
 * name: class_141c3a550::vf87 (vtable); C name class_141c3a550__vf87
 * 43 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dc5b3 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3a550 (slot 87, overrides class_141c36140::vf87; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 87 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 87 of 0x141c3a938 vtable_141c3a938 [code]
 * interface:
 *   signature: void class_141c3a550__vf87(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c34138::vf88 at 0x1405d6b3a, through class_141c34138::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141c3a550; /* likely: a class, its layout is in types.h; fields used here: f0x130_64 */

// 0x1405dc5a0 class_141c3a550__vf87 (43 bytes)
// likely: that there is no result (heuristic)
void class_141c3a550__vf87(struct class_141c3a550 *this)
{
    this->vt->vf105_DumpTempAllocsToFile(this, this->f0x130_64) /* likely */;
    this->vt->vf122(this) /* likely */; return;
}

/* class_141cbf9e0::vf18 @ 0x14088df50
 * name: class_141cbf9e0::vf18 (vtable); C name class_141cbf9e0__vf18
 * 85 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088df63 (indirect)
 *   0x14088df6f sub_1403b22b0
 *   0x14088df82 (indirect)
 *   0x14088df8f sub_140590440
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cbf9e0 (slot 18, overrides sub_14088dcd0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cbf9e0 vtable_141cbf9e0 [code]
 * interface:
 *   signature: void class_141cbf9e0__vf18(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbf9e0; /* likely: a class, its layout is in types.h; fields used here: f0x1b4_32 */

// 0x14088df50 class_141cbf9e0__vf18 (85 bytes)
// likely: that there is no result (heuristic)
void class_141cbf9e0__vf18(struct class_141cbf9e0 *this)
{
    this->vt->vf104_DumpTempAllocsToFile(this) /* likely */;
    sub_1403b22b0(this);
    this->vt->vf58(this, 1, 0) /* likely */;
    this->f0x1b4_32 = (uint32_t)sub_140590440((void *)this + 432);
    return;
}

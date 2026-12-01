/* class_141b55e78::vf22 @ 0x1403175a0
 * name: class_141b55e78::vf22 (vtable); C name class_141b55e78__vf22
 * 32 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403175ac (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55e78 (slot 22, overrides sub_1402d5d60; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 22 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 22 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: i8@rax class_141b55e78__vf22(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32 */

// 0x1403175a0 class_141b55e78__vf22 (32 bytes)
// likely: the result (heuristic)
int8_t class_141b55e78__vf22(struct class_141b55e78 *this)
{
    this->vt->vf18_DumpTempAllocsToFile(this) /* likely */;
    return this->f0x3c_32 == 0;
}

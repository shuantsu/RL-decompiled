/* class_141f1fcd0::vf10 @ 0x141062d70
 * name: class_141f1fcd0::vf10 (vtable); C name class_141f1fcd0__vf10
 * 90 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141062d98 sub_141022320
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1fcd0 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1fcd0 vtable_141f1fcd0 [code]
 * interface:
 *   signature: void class_141f1fcd0__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141085058, through class_141f20f10::vf10 (vf10_DumpTempAllocsToFile)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141085186, through class_141f20f10::vf10 (vf10_DumpTempAllocsToFile)
 */
struct class_141f1fcd0; /* likely: a class, its layout is in types.h; fields used here: f0x36_8 */

// 0x141062d70 class_141f1fcd0__vf10 (90 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141f1fcd0__vf10(struct class_141f1fcd0 *this, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 360);
    v2 = sub_141022320(this);
    ((fn_t)v1)(a2, a3, (uint32_t)this->f0x36_8 & 0x1f, (uint32_t)v2) /* likely */; return;
}

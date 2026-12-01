/* class_141d39090::vf14 @ 0x140b17100
 * name: class_141d39090::vf14 (vtable); C name class_141d39090__vf14
 * 51 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b17113 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39090 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 14 of 0x141d39090 vtable_141d39090 [code]
 *   slot 14 of 0x141d39128 vtable_141d39128 [code]
 *   slot 14 of 0x141d391c0 vtable_141d391c0 [code]
 * interface:
 *   signature: void class_141d39090__vf14(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39090; /* likely: a class, its layout is in types.h */

// 0x140b17100 class_141d39090__vf14 (51 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141d39090__vf14(struct class_141d39090 *this, uint64_t a2)
{
    this->vt->vf17(this, a2) /* likely */;
    this->vt->vf18_Bytes(this, a2) /* likely */; return;
}

/* class_141f176f8::vf9 @ 0x140fbdba0
 * name: class_141f176f8::vf9 (vtable); C name class_141f176f8__vf9
 * 53 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbdbb0 sub_140fbb3c0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f176f8 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 9 of 0x141f17a40 vtable_141f17a40 [code]
 * interface:
 *   signature: void class_141f176f8__vf9(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f176f8; /* likely: a class, its layout is in types.h */

// 0x140fbdba0 class_141f176f8__vf9 (53 bytes)
// likely: that there is no result (heuristic)
void class_141f176f8__vf9(struct class_141f176f8 *this, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140fbb3c0((void *)this + 208, a2);
    if (v1 == 0) {
        return;
    }
    this->vt->vf10_DumpTempAllocsToFile(this, *(uint64_u *)v1) /* likely */; return;
}

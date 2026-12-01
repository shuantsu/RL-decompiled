/* class_141b565a0::vf1 @ 0x140318280
 * name: class_141b565a0::vf1 (vtable); C name class_141b565a0__vf1
 * 113 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031829d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1403182c8 sub_14039d0f0
 *   0x1403182cd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b565a0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141b565a0 vtable_141b565a0 [code]
 * interface:
 *   signature: void class_141b565a0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b565a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32, f0x20_32, f0x28_64, f0x30_32, f0x38_32, f0x40_64 */

struct s_140001410_1; /* likely: accessed elsewhere (types.h) */

// 0x140318280 class_141b565a0__vf1 (113 bytes)
// likely: that there is no result (heuristic)
void class_141b565a0__vf1(struct class_141b565a0 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14039d0f0(this->f0x20_32, this->f0x10_64, (void *)this + 24, this->f0x8_64, this->f0x1c_32, this->f0x28_64, this->f0x30_32);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x38_32 = this->f0x38_32 - 1;
    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}

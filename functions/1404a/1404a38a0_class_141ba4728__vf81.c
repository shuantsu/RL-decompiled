/* class_141ba4728::vf81 @ 0x1404a38a0
 * name: class_141ba4728::vf81 (vtable); C name class_141ba4728__vf81
 * 107 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a38a9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404a38bb (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ba4728 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141ba4728 vtable_141ba4728 [code]
 * interface:
 *   signature: void class_141ba4728__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4728; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa0_8, f0xa8_32, f0xb0_32 */

// 0x1404a38a0 class_141ba4728__vf81 (107 bytes)
// likely: that there is no result (heuristic)
void class_141ba4728__vf81(struct class_141ba4728 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x88_64;
    VCALL(v1, 20)(v1, this) /* likely */;
    if ((this->f0xa0_8 & 1) != 0) {
        if (this->f0xa8_f32 > 1e-5f) {
            if (this->f0xb0_f32 > 1e-5f) {
                v2 = (void *)this->f0x88_64;
                VCALL(v2, 19)(v2, this) /* likely */; return;
            }
        }
    }
    return;
}

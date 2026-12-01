/* class_142029dc8::vf7 @ 0x141570b40
 * name: class_142029dc8::vf7 (vtable); C name class_142029dc8__vf7
 * 103 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570b81 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029dc8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: void class_142029dc8__vf7(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64 */

// 0x141570b40 class_142029dc8__vf7 (103 bytes)
// likely: that there is no result (heuristic)
void class_142029dc8__vf7(struct class_142029dc8 *this)
{
    uint64_t v1, v2;
    void *v3;

    v1 = this->f0x60_64;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x58_64 + (v2 << 3));
            VCALL(v3, 7)(v3) /* likely */;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    return;
}

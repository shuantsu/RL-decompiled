/* class_141e69688::vf81 @ 0x140e6f3f0
 * name: class_141e69688::vf81 (vtable); C name class_141e69688__vf81
 * 81 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6f3fd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e6f427 sub_1405d5570
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e69688 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141e69688 vtable_141e69688 [code]
 * interface:
 *   signature: void class_141e69688__vf81(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69688; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_32 */

struct s_1405d5570_0; /* likely: accessed elsewhere (types.h) */

// 0x140e6f3f0 class_141e69688__vf81 (81 bytes)
// likely: that there is no result (heuristic)
void class_141e69688__vf81(struct class_141e69688 *this)
{
    uint32_t v1, v3;
    struct s_1405d5570_0 *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (this->f0x170_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)((int64_t)(int32_t)v1 * 56 + this->f0x168_64);
        if (v2 != NULL) {
            sub_1405d5570(v2);
        }
        v3 = v1 + 1;
        v1 = v3;
    } while (v1 < this->f0x170_32);
    return;
}

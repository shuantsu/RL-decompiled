/* class_141b54c48::vf98 @ 0x1403ca390
 * name: class_141b54c48::vf98 (vtable); C name class_141b54c48__vf98
 * 114 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ca3d7 sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54c48 (slot 98, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 98 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: void class_141b54c48__vf98(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54c48; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32 */

// 0x1403ca390 class_141b54c48__vf98 (114 bytes)
// likely: that there is no result (heuristic)
void class_141b54c48__vf98(struct class_141b54c48 *this, void *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3;

    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (int32_t)(v1 * this->f0x74_32) + (uint64_t)a2;
        *(uint64_u *)(v2 + 8) = 0;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            *(uint64_u *)v2 = 0;
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < (int32_t)this->f0x70_32);
    return;
}

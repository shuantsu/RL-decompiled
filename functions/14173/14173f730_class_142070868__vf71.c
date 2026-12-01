/* class_142070868::vf71 @ 0x14173f730
 * name: class_142070868::vf71 (vtable); C name class_142070868__vf71
 * 145 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f78f (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 71, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 71 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142070868__vf71(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8, f0x160_64, f0x168_32 */

// 0x14173f730 class_142070868__vf71 (145 bytes)
// likely: that there is no result (heuristic)
void class_142070868__vf71(struct class_142070868 *this)
{
    void *v1, *v3, *v6;
    uint64_t v2, v4, v5;

    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0xc0_8 = 0;
    v1 = (void *)this + 232;
    v2 = 4;
    do {
        v3 = v1 + 8;
        if (*(uint64_u *)v3 == 0) goto continue_b6;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + *(uint64_u *)v1);
            if (v6 != NULL) {
                VCALL(v6, 71)(v6) /* likely */;
            }
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < *(uint64_u *)v3);
    continue_b6:
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

/* class_141b852b0::vf66 @ 0x140919a50
 * name: class_141b852b0::vf66 (vtable); C name class_141b852b0__vf66
 * 109 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140919a97 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 66 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 66 of 0x141b86860 vtable_141b86860 [code]
 *   slot 66 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 66 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 66 of 0x141bace08 vtable_141bace08 [code]
 *   slot 66 of 0x141c01358 vtable_141c01358 [code]
 *   slot 66 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 66 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 66 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 66 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 66 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 66 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 66 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 66 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf66(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_32 */

// 0x140919a50 class_141b852b0__vf66 (109 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf66(struct class_141b852b0 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((int32_t)this->f0x2d8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(this->f0x2d0_64 + v1 + 32);
        if (v3 != NULL) {
            VCALL(v3, 2)(v3) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 64;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x2d8_32);
    return;
}

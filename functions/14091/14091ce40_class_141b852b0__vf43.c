/* class_141b852b0::vf43 @ 0x14091ce40
 * name: class_141b852b0::vf43 (vtable); C name class_141b852b0__vf43
 * 251 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091ce83 sub_1403a49e0
 *   0x14091ce95 sub_1403963c0
 *   0x14091ceb6 sub_1403963c0
 *   0x14091cecf sub_14091cf40
 *   0x14091cedc sub_1403962f0
 *   0x14091cef1 sub_140324820
 *   0x14091cf05 sub_1403963c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce57b0 u"%sCustomProperties "
 *   0x141ce57d8 u"CustomLODData LOD=%d "
 *   0x141ce5804 u"\r\n"
 * class: class_141b852b0 (slot 43, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 43 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 43 of 0x141b86860 vtable_141b86860 [code]
 *   slot 43 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 43 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 43 of 0x141bace08 vtable_141bace08 [code]
 *   slot 43 of 0x141c01358 vtable_141c01358 [code]
 *   slot 43 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 43 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 43 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 43 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 43 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 43 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 43 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 43 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf43(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403962f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_32 */

struct s_14091cf40_0; /* likely: accessed elsewhere (types.h) */

// 0x14091ce40 class_141b852b0__vf43 (251 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf43(struct class_141b852b0 *this, struct s_1403962f0_0 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    int32_t v5;
    uint64_t local_28;
    uint64_t local_20;

    if ((int32_t)this->f0x2d8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        sub_1403963c0(a2, u"%sCustomProperties ", sub_1403a49e0(a3)) /* likely */;
        v3 = this->f0x2d0_64 + v1 + 40;
        if (*(uint64_u *)v3 == 0) goto continue_b5;
        sub_1403963c0(a2, u"CustomLODData LOD=%d ", v2) /* likely */;
        local_28 = 0;
        local_20 = 0;
        sub_14091cf40(*(uint64_u *)v3, &local_28);
        sub_1403962f0(a2, &local_28);
        local_20 = 0;
        v4 = local_28;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            local_28 = 0;
        }
    continue_b5:
        sub_1403963c0(a2, u"\r\n") /* likely */;
        v5 = v2 + 1;
        v1 = v1 + 64;
        v2 = v5;
    } while ((int32_t)v2 < (int32_t)this->f0x2d8_32);
    return;
}

/* class_141b852b0::vf87 @ 0x14093c850
 * name: class_141b852b0::vf87 (vtable); C name class_141b852b0__vf87
 * 146 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093c8b0 (indirect)
 *   0x14093c8b6 sub_1405f7820
 *   0x14093c8c3 sub_140434480
 *   0x14093c8d7 sub_140438e40
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 87, overrides class_141b842f8::vf87; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 87 of 0x141b86860 vtable_141b86860 [code]
 *   slot 87 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 87 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 87 of 0x141bace08 vtable_141bace08 [code]
 *   slot 87 of 0x141c01358 vtable_141c01358 [code]
 *   slot 87 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 87 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 87 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 87 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 87 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 87 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 87 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 87 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf87(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf18 at 0x14054080b, through class_141b842f8::vf87 (vf87_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b852b0::vf18 at 0x140923416, through class_141b852b0::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x1bc_32, f0x2c8_32, f0x2d0_64, f0x2d8_32 */

// 0x14093c850 class_141b852b0__vf87 (146 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf87(struct class_141b852b0 *this)
{
    int32_t v1, v4, v6;
    uint64_t v2, v3, v5;
    uint8_t local_28[32];

    v1 = this->f0x2d8_32;
    v2 = (int32_t)this->f0x2c8_32 > 0;
    if (v1 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            if ((uint32_t)v2 != 0) goto L_b9;
            v5 = v3 + this->f0x2d0_64;
            if (*(int32_u *)(v5 + 8) > (int32_t)v2 || *(int32_u *)(v5 + 24) > (int32_t)v2 || *(uint64_u *)(v5 + 32) != 0) {
                v2 = 1;
            }
            v6 = v4 + 1;
            v3 = v3 + 64;
            v4 = v6;
        } while (v4 < v1);
    }
    if ((uint32_t)v2 == 0) {
        return;
    }
L_b9:
    this->vt->vf6(this, v2) /* likely */;
    sub_1405f7820(this);
    sub_140434480(local_28, this);
    this->f0x1bc_32 = 0xffffffff;
    sub_140438e40(local_28);
    return;
}

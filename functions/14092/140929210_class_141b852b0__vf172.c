/* class_141b852b0::vf172 @ 0x140929210
 * name: class_141b852b0::vf172 (vtable); C name class_141b852b0__vf172
 * 69 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140929241 sub_140434480
 *   0x14092924b sub_140438e40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b852b0 (slot 172, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 172 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 172 of 0x141b86860 vtable_141b86860 [code]
 *   slot 172 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 172 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 172 of 0x141bace08 vtable_141bace08 [code]
 *   slot 172 of 0x141c01358 vtable_141c01358 [code]
 *   slot 172 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 172 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 172 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 172 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 172 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 172 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 172 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 172 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf172(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x2ac_32 */

// 0x140929210 class_141b852b0__vf172 (69 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf172(struct class_141b852b0 *this, uint64_t a2)
{
    uint32_t v1;
    uint8_t local_28[40];

    v1 = this->f0x2ac_32;
    if (((v1 >> 1) & 1) != (uint32_t)a2) {
        this->f0x2ac_32 = (((uint32_t)(a2 << 1) ^ v1) & 2) ^ v1;
        sub_140434480(local_28, this);
        sub_140438e40(local_28);
    }
    return;
}

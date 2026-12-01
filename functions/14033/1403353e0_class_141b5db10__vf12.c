/* class_141b5db10::vf12 @ 0x1403353e0
 * name: class_141b5db10::vf12 (vtable); C name class_141b5db10__vf12
 * 76 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140335413 sub_140324c10
 * tail calls:
 *   sub_1403aa140
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5db10 (slot 12, overrides sub_1403aa140; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 12 of 0x141b5e098 vtable_141b5e098 [code]
 *   slot 12 of 0x141b5e358 vtable_141b5e358 [code]
 * interface:
 *   signature: void class_141b5db10__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32, f0xa4_32 */

// 0x1403353e0 class_141b5db10__vf12 (76 bytes)
// likely: that there is no result (heuristic)
void class_141b5db10__vf12(struct class_141b5db10 *this)
{
    uint64_t v1;

    this->f0xa0_32 = 0;
    if (this->f0xa4_32 != 0) {
        this->f0xa4_32 = 0;
        v1 = this->f0x98_64;
        if (v1 != 0) {
            this->f0x98_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    sub_1403aa140(this); return;
}

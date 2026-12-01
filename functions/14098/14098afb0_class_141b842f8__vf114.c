/* class_141b842f8::vf114 @ 0x14098afb0
 * name: class_141b842f8::vf114 (vtable); C name class_141b842f8__vf114
 * 128 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098afd9 (indirect)
 *   0x14098aff4 (indirect)
 *   0x14098b00c (indirect)
 *   0x14098b020 sub_14098b340
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 114, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 114 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 114 of 0x141b84838 vtable_141b84838 [code]
 *   slot 114 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 114 of 0x141b86320 vtable_141b86320 [code]
 *   slot 114 of 0x141b86860 vtable_141b86860 [code]
 *   slot 114 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 114 of 0x141b98540 vtable_141b98540 [code]
 *   slot 114 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 114 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 114 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 114 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 114 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 114 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 114 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 114 of 0x141bace08 vtable_141bace08 [code]
 *   slot 114 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf114(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x190_32 */

// 0x14098afb0 class_141b842f8__vf114 (128 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf114(struct class_141b842f8 *this, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    if ((this->f0x190_32 & 0x20000) != 0) {
        return;
    }
    v2 = (void *)this->vt->vf141(this, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 29)(v2) /* likely */ != 0) {
        if ((uint8_t)VCALL(v2, 91)(v2, 128) /* likely */ == 0 && v1 != 0) {
            sub_14098b340(v2, a2);
        }
    }
    return;
}

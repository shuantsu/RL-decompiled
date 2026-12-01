/* class_141b842f8::vf126 @ 0x1409a0d60
 * name: class_141b842f8::vf126 (vtable); C name class_141b842f8__vf126
 * 153 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a0d94 (indirect)
 *   0x1409a0daf (indirect)
 *   0x1409a0dc7 (indirect)
 *   0x1409a0dd8 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 126, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 126 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 126 of 0x141b84838 vtable_141b84838 [code]
 *   slot 126 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 126 of 0x141b86320 vtable_141b86320 [code]
 *   slot 126 of 0x141b86860 vtable_141b86860 [code]
 *   slot 126 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 126 of 0x141b98540 vtable_141b98540 [code]
 *   slot 126 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 126 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 126 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 126 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 126 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 126 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 126 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 126 of 0x141bace08 vtable_141bace08 [code]
 *   slot 126 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf126(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x18a_8 */

// 0x1409a0d60 class_141b842f8__vf126 (153 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf126(struct class_141b842f8 *this, uint8_t a2)
{
    void *v1;

    v1 = (void *)this->vt->vf141(this, 0) /* likely */;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 29)(v1) /* likely */ != 0) {
            if ((uint8_t)VCALL(v1, 91)(v1, 128) /* likely */ == 0) {
                VCALL(v1, 23)(v1, a2 < 31 ? (uint32_t)a2 : 31) /* likely */;
            }
        }
    }
    this->f0x18a_8 = a2;
    return;
}

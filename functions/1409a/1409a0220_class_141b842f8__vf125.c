/* class_141b842f8::vf125 @ 0x1409a0220
 * name: class_141b842f8::vf125 (vtable); C name class_141b842f8__vf125
 * 102 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a023b sub_1402790b0
 *   0x1409a025f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 125, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 125 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 125 of 0x141b84838 vtable_141b84838 [code]
 *   slot 125 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 125 of 0x141b86320 vtable_141b86320 [code]
 *   slot 125 of 0x141b86860 vtable_141b86860 [code]
 *   slot 125 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 125 of 0x141b98540 vtable_141b98540 [code]
 *   slot 125 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 125 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 125 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 125 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 125 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 125 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 125 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 125 of 0x141bace08 vtable_141bace08 [code]
 *   slot 125 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf125(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x1d8_64 */

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a0220 class_141b842f8__vf125 (102 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf125(struct class_141b842f8 *this, uint64_t a2)
{
    struct s_1402790b0_0 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_1402790b0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (void *)sub_1402790b0(v1);
        if (v2 != NULL) {
            VCALL(v2, 21)(v2, -(int32_t)((uint32_t)a2 != 0) & 2) /* likely */;
        }
    }
    v3 = this->f0x190_32;
    this->f0x190_32 = ((((uint32_t)a2 << 12) ^ v3) & 0x1000) ^ v3;
    return;
}

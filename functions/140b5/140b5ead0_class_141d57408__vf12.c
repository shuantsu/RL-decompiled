/* class_141d57408::vf12 @ 0x140b5ead0
 * name: class_141d57408::vf12 (vtable); C name class_141d57408__vf12
 * 174 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5eb16 sub_14038f780
 *   0x140b5eb62 sub_140324c10
 * tail calls:
 *   sub_1403aa140
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d57408 (slot 12, overrides sub_1403aa140; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141d57408 vtable_141d57408 [code]
 *   slot 12 of 0x141d57e98 vtable_141d57e98 [code]
 *   slot 12 of 0x141d594d0 vtable_141d594d0 [code]
 *   slot 12 of 0x141e6da20 vtable_141e6da20 [code]
 *   slot 12 of 0x141e6dca8 vtable_141e6dca8 [code]
 * interface:
 *   signature: void class_141d57408__vf12(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141d57408; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32 */

// 0x140b5ead0 class_141d57408__vf12 (174 bytes)
// likely: that there is no result (heuristic)
void class_141d57408__vf12(struct class_141d57408 *this)
{
    int32_t v1;
    uint64_t v2, v3, v4, v7;
    void *v5;
    uint8_t v6;

    v1 = this->f0x78_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0x70_64 + v2;
            v5 = (void *)(v4 + 8);
            v6 = *(uint8_t *)v5;
            if (v6 == 4 || v6 == 6) {
                sub_14038f780();
            }
            *(uint8_t *)v5 = 0;
            *(uint32_u *)(v4 + 12) = 0;
            *(uint64_u *)(v4 + 16) = 0;
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    this->f0x78_32 = 0;
    if (this->f0x7c_32 != 0) {
        this->f0x7c_32 = 0;
        v7 = this->f0x70_64;
        if (v7 != 0) {
            this->f0x70_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    sub_1403aa140(this); return;
}

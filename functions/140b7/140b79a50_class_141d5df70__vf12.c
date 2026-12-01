/* class_141d5df70::vf12 @ 0x140b79a50
 * name: class_141d5df70::vf12 (vtable); C name class_141d5df70__vf12
 * 233 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b79a62 sub_140b759a0
 *   0x140b79a91 sub_140324c10
 *   0x140b79ac0 (indirect)
 *   0x140b79afe sub_140324c10
 *   0x140b79b1b sub_1417096b8
 * tail calls:
 *   sub_1403aa140
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_64, f0x2e0_32, f0x2e4_32, f0x2e8_64, f0x2f0_32, f0x2f4_32, f0x378_64 */

// 0x140b79a50 class_141d5df70__vf12 (233 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf12(struct class_141d5df70 *this)
{
    uint64_t v1, v3, v4, v6;
    int32_t v2;
    void *v5;

    sub_140b759a0(this);
    this->f0x2f0_32 = 0;
    if (this->f0x2f4_32 != 0) {
        this->f0x2f4_32 = 0;
        v1 = this->f0x2e8_64;
        if (v1 != 0) {
            this->f0x2e8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = this->f0x2e0_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)(this->f0x2d8_64 + v3);
            VCALL(v5, 0)(v5, 0) /* likely */;
            v3 = v3 + 72;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    this->f0x2e0_32 = 0;
    if (this->f0x2e4_32 != 0) {
        this->f0x2e4_32 = 0;
        v6 = this->f0x2d8_64;
        if (v6 != 0) {
            this->f0x2d8_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    if (this->f0x378_64 != 0) {
        sub_14038f780();
        this->f0x378_64 = 0;
    }
    sub_1403aa140(this); return;
}

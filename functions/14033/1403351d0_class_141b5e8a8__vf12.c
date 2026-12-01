/* class_141b5e8a8::vf12 @ 0x1403351d0
 * name: class_141b5e8a8::vf12 (vtable); C name class_141b5e8a8__vf12
 * 328 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033520c sub_140324c10
 *   0x14033524b sub_140324c10
 *   0x14033526e memcpy (import)
 *   0x14033529f sub_140324c10
 *   0x1403352c2 memcpy (import)
 *   0x1403352f5 sub_140324c10
 * tail calls:
 *   sub_1403aa140
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5bc00 g_141b5bc00 addr|arg
 *   0x141b5bc04 g_141b5bc04 addr|arg
 * class: class_141b5e8a8 (slot 12, overrides class_141b5db10::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: void class_141b5e8a8__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32, f0xa4_32, f0x210_64, f0x218_32, f0x21c_32, f0x298_64, f0x2a0_32, f0x2a0_64, f0x2a8_32, f0x2c0_64, f0x340_64, f0x348_32, f0x348_64 */

// 0x1403351d0 class_141b5e8a8__vf12 (328 bytes)
// likely: that there is no result (heuristic)
void class_141b5e8a8__vf12(struct class_141b5e8a8 *this)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    int32_t v4, v7;

    this->f0x218_32 = 0;
    if (this->f0x21c_32 != 0) {
        this->f0x21c_32 = 0;
        v1 = this->f0x210_64;
        if (v1 != 0) {
            this->f0x210_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x2c0_64 = 0;
    v2 = this->f0x340_64;
    if (v2 != (uint64_t)&g_141b5bc00) {
        this->f0x348_64 = 0;
        if (v2 != 0) {
            v3 = sub_140324c10(v2, 0, 8) /* likely */;
            this->f0x340_64 = v3;
        } else {
            v3 = 0;
        }
        v4 = this->f0x348_32;
        if (v4 != 0) {
            memcpy(v3, &g_141b5bc00, (int64_t)v4 << 1) /* likely */;
        }
    }
    v5 = this->f0x298_64;
    if (v5 != (uint64_t)&g_141b5bc04) {
        this->f0x2a0_64 = 0;
        if (v5 != 0) {
            v6 = sub_140324c10(v5, 0, 8) /* likely */;
            this->f0x298_64 = v6;
        } else {
            v6 = 0;
        }
        v7 = this->f0x2a0_32;
        if (v7 != 0) {
            memcpy(v6, &g_141b5bc04, (int64_t)v7 << 1) /* likely */;
        }
    }
    this->f0x2a8_32 = 0;
    this->f0xa0_32 = 0;
    if (this->f0xa4_32 != 0) {
        this->f0xa4_32 = 0;
        v8 = this->f0x98_64;
        if (v8 != 0) {
            this->f0x98_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    sub_1403aa140(this); return;
}

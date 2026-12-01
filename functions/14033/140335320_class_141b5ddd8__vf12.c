/* class_141b5ddd8::vf12 @ 0x140335320
 * name: class_141b5ddd8::vf12 (vtable); C name class_141b5ddd8__vf12
 * 178 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033535f sub_140324c10
 *   0x140335382 memcpy (import)
 *   0x1403353af sub_140324c10
 * tail calls:
 *   sub_1403aa140
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5ba64 g_141b5ba64 addr|arg
 * class: class_141b5ddd8 (slot 12, overrides class_141b5db10::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 * interface:
 *   signature: void class_141b5ddd8__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141b5ddd8; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32, f0xa4_32, f0x130_64, f0x138_32, f0x138_64 */

// 0x140335320 class_141b5ddd8__vf12 (178 bytes)
// likely: that there is no result (heuristic)
void class_141b5ddd8__vf12(struct class_141b5ddd8 *this)
{
    uint64_t v1, v2, v4;
    int32_t v3;

    v1 = this->f0x130_64;
    if (v1 != (uint64_t)&g_141b5ba64) {
        this->f0x138_64 = 0;
        if (v1 != 0) {
            v2 = sub_140324c10(v1, 0, 8) /* likely */;
            this->f0x130_64 = v2;
        } else {
            v2 = 0;
        }
        v3 = this->f0x138_32;
        if (v3 != 0) {
            memcpy(v2, &g_141b5ba64, (int64_t)v3 << 1) /* likely */;
        }
    }
    this->f0xa0_32 = 0;
    if (this->f0xa4_32 != 0) {
        this->f0xa4_32 = 0;
        v4 = this->f0x98_64;
        if (v4 != 0) {
            this->f0x98_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    sub_1403aa140(this); return;
}

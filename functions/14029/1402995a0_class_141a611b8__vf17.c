/* class_141a611b8::vf17 @ 0x1402995a0
 * name: class_141a611b8::vf17 (vtable); C name class_141a611b8__vf17
 * 264 bytes, 17 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140299614 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a611b8 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x141a611b8 vtable_141a611b8 [code]
 * interface:
 *   signature: void class_141a611b8__vf17(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a611b8::vf16 at 0x1402999d0, through class_141a611b8::vf17
 * virtual caller (likely): class_141a611b8::vf6 at 0x14029a757, through class_141a611b8::vf17
 */
struct class_141a611b8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x28_64, f0x40_32, f0x44_32, f0x48_32, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x5c_32 */

// 0x1402995a0 class_141a611b8__vf17 (264 bytes)
// likely: that there is no result (heuristic)
void class_141a611b8__vf17(struct class_141a611b8 *this)
{
    int32_t v1, v11;
    uint64_t v2;
    void *v3, *v4;
    float v5, v6, v7, v8, v9, v10;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    this->f0x40_32 = 0x5d5e0b6b;
    this->f0x44_32 = 0x5d5e0b6b;
    this->f0x48_64 = 0x5d5e0b6b;
    this->f0x50_32 = 0xdd5e0b6b;
    this->f0x54_32 = 0xdd5e0b6b;
    this->f0x58_32 = 0xdd5e0b6b;
    this->f0x5c_32 = 0;
    if ((int32_t)this->f0x1c_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)this->f0x28_64;
        v4 = *(ptr_u *)(v3 + v2 + 64);
        VCALL(v4, 1)(v4, v3 + (int64_t)v1 * 96, &local_28, &local_18) /* likely */;
        v5 = as_f32(local_28);
        if (this->f0x40_f32 > v5) {
            this->f0x40_f32 = v5;
        }
        v6 = as_f32(local_18);
        if (v6 > this->f0x50_f32) {
            this->f0x50_f32 = v6;
        }
        v7 = as_f32(local_24);
        if (this->f0x44_f32 > v7) {
            this->f0x44_f32 = v7;
        }
        v8 = as_f32(local_14);
        if (v8 > this->f0x54_f32) {
            this->f0x54_f32 = v8;
        }
        v9 = as_f32(local_20);
        if (this->f0x48_f32 > v9) {
            this->f0x48_f32 = v9;
        }
        v10 = as_f32(local_10);
        if (v10 > this->f0x58_f32) {
            this->f0x58_f32 = v10;
        }
        v11 = v1 + 1;
        v1 = v11;
        v2 = v2 + 96;
    } while (v1 < (int32_t)this->f0x1c_32);
    return;
}

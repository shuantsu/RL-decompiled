/* class_142014950::vf4 @ 0x14142fef0
 * name: class_142014950::vf4 (vtable); C name class_142014950__vf4
 * 113 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142ff33 sub_141421ca0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014950 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142014950 vtable_142014950 [code]
 * interface:
 *   signature: void class_142014950__vf4(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014950; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x18_64, f0x20_64, f0x30_64 */

// 0x14142fef0 class_142014950__vf4 (113 bytes)
// likely: that there is no result (heuristic)
void class_142014950__vf4(struct class_142014950 *this, float a2, float a3)
{
    uint64_t v1;
    uint8_t local_18[16];

    v1 = this->f0x18_64 >> 4;
    *(float_u *)local_18 = a2;
    *(float_u *)&local_18[4] = a3;
    *(uint32_u *)&local_18[8] = 0;
    *(uint16_u *)&local_18[12] = 1;
    *(uint8_t *)&local_18[14] = 0;
    if (v1 >= this->f0x20_64) {
        sub_141421ca0((void *)this + 16, v1);
    }
    *(uint128_u *)(*(uint64_u *)(this->f0x30_64 + (v1 << 3)) + ((uint64_t)(this->f0x18_32 & 0xf) << 4)) = *(uint128_u *)local_18;
    this->f0x18_64 = this->f0x18_64 + 1;
    return;
}

/* class_142014850::vf4 @ 0x14141f800
 * name: class_142014850::vf4 (vtable); C name class_142014850__vf4
 * 91 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141f82e sub_14141d3c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014850 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142014850 vtable_142014850 [code]
 * interface:
 *   signature: void class_142014850__vf4(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x78_64, f0x80_64, f0x90_64 */

// 0x14141f800 class_142014850__vf4 (91 bytes)
// likely: that there is no result (heuristic)
void class_142014850__vf4(struct class_142014850 *this, float a2, float a3)
{
    uint64_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x78_64 >> 4;
    *(float_u *)shadow_0 = a2;
    *(float_u *)&shadow_0[4] = a3;
    if (v1 >= this->f0x80_64) {
        sub_14141d3c0((void *)this + 112, v1);
    }
    *(uint64_u *)(*(uint64_u *)(this->f0x90_64 + (v1 << 3)) + ((uint64_t)(this->f0x78_32 & 0xf) << 3)) = *(uint64_u *)shadow_0;
    this->f0x78_64 = this->f0x78_64 + 1;
    return;
}

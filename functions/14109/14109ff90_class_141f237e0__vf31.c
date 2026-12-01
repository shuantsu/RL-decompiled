/* class_141f237e0::vf31 @ 0x14109ff90
 * name: class_141f237e0::vf31 (vtable); C name class_141f237e0__vf31
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109ffb2 sub_1410a0470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f237e0 (slot 31, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 31 of 0x141f237e0 vtable_141f237e0 [code]
 * interface:
 *   signature: i64@rax class_141f237e0__vf31(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22348::vf20 at 0x141094114, through class_141f22348::vf31 (vf31_Reserve)
 * virtual caller (likely): class_141f22348::vf21 at 0x141094881, through class_141f22348::vf31 (vf31_Reserve)
 */
struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0xd0_8 */

// 0x14109ff90 class_141f237e0__vf31 (66 bytes)
// likely: the result (heuristic)
uint64_t class_141f237e0__vf31(struct class_141f237e0 *this)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0xd0_8 == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x80_64;
        v3 = sub_1410a0470(this, shadow_0);
        v1 = v3 == v2 ? 0 : v3;
        rax = v1;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}

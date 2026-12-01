/* class_141f1b3d0::vf2 @ 0x14105d6a0
 * name: class_141f1b3d0::vf2 (vtable); C name class_141f1b3d0__vf2
 * 106 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d6c7 sub_140fa1a10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b3d0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f1b3d0 vtable_141f1b3d0 [code]
 * interface:
 *   signature: void class_141f1b3d0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b3d0; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0xb0_64, f0xbc_64, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32 */

// 0x14105d6a0 class_141f1b3d0__vf2 (106 bytes)
// likely: that there is no result (heuristic)
void class_141f1b3d0__vf2(struct class_141f1b3d0 *this)
{
    this->f0xc8_64 = 0;
    if (this->f0xb0_64 != 0) {
        sub_140fa1a10((void *)this + 176);
        this->f0xb0_64 = 0;
        this->f0xbc_64 = 43;
        this->f0xc8_64 = 0;
        this->f0xd0_32 = 0xffffffff;
        this->f0xd4_32 = 0x3f800000;
        this->f0xd8_32 = 0xffffffff;
        this->f0xdc_32 = 1;
        this->f0x3c_32 = 0;
    }
    return;
}

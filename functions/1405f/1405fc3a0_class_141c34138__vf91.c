/* class_141c34138::vf91 @ 0x1405fc3a0
 * name: class_141c34138::vf91 (vtable); C name class_141c34138__vf91
 * 175 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fc404 sub_140324c10
 *   0x1405fc438 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c34138 (slot 91, introduced; also inherited by 18 classes)
 * vtable slots:
 *   slot 91 of 0x141c34138 vtable_141c34138 [code]
 *   slot 91 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 91 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 91 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 91 of 0x141c35118 vtable_141c35118 [code]
 *   slot 91 of 0x141c35520 vtable_141c35520 [code]
 *   slot 91 of 0x141c35928 vtable_141c35928 [code]
 *   slot 91 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 91 of 0x141c36510 vtable_141c36510 [code]
 *   slot 91 of 0x141c36918 vtable_141c36918 [code]
 *   slot 91 of 0x141c38920 vtable_141c38920 [code]
 *   slot 91 of 0x141c38d28 vtable_141c38d28 [code]
 *   slot 91 of 0x141c39128 vtable_141c39128 [code]
 *   slot 91 of 0x141c39530 vtable_141c39530 [code]
 *   slot 91 of 0x141c39938 vtable_141c39938 [code]
 *   slot 91 of 0x141c39d50 vtable_141c39d50 [code]
 * interface:
 *   signature: void class_141c34138__vf91(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34138; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_64, f0xa4_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_8, f0x100_32, f0x108_64, f0x110_32, f0x114_32, f0x118_32 */

// 0x1405fc3a0 class_141c34138__vf91 (175 bytes)
// likely: that there is no result (heuristic)
void class_141c34138__vf91(struct class_141c34138 *this)
{
    uint64_t v1, v2;

    this->f0x90_32 = this->f0x90_32 & 0xffffffec;
    this->f0x100_32 = 0;
    this->f0x98_64 = 0;
    this->f0x118_32 = 0;
    this->f0xa4_32 = 0;
    this->f0x94_32 = 0;
    this->f0xd8_8 = 0;
    this->f0xd0_32 = 0;
    if (this->f0xd4_32 != 0) {
        this->f0xd4_32 = 0;
        v1 = this->f0xc8_64;
        if (v1 != 0) {
            this->f0xc8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x110_32 = 0;
    if (this->f0x114_32 != 0) {
        this->f0x114_32 = 0;
        v2 = this->f0x108_64;
        if (v2 != 0) {
            this->f0x108_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    return;
}

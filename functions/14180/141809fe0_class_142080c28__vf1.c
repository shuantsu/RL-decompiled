/* class_142080c28::vf1 @ 0x141809fe0
 * name: class_142080c28::vf1 (vtable); C name class_142080c28__vf1
 * 58 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141809ff4 sub_1418c7260
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080c28 (slot 1, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 1 of 0x142080c28 vtable_142080c28 [code]
 *   slot 1 of 0x142080c78 vtable_142080c78 [code]
 *   slot 1 of 0x14209a750 vtable_14209a750 [code]
 * interface:
 *   signature: i32@rax class_142080c28__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c28; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_8, f0xa_16 */

// 0x141809fe0 class_142080c28__vf1 (58 bytes)
// likely: the result (heuristic)
int32_t class_142080c28__vf1(struct class_142080c28 *this)
{
    if (((this->f0xa_8 >> 4) & 1) == 0) {
        this->f0x8_16 = 0;
        return 0;
    }
    sub_1418c7260(this);
    this->f0xa_16 = this->f0xa_16 & 0xffef;
    this->f0x8_16 = 0;
    return 0;
}

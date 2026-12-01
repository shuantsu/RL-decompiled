/* class_142008a50::vf41 @ 0x14136cf60
 * name: class_142008a50::vf41 (vtable); C name class_142008a50__vf41
 * 111 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136cf8b sub_14136dc30
 *   0x14136cfba sub_14136e4d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008a50 (slot 41, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 41 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 41 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf41(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x228_64, f0x230_64 */

// 0x14136cf60 class_142008a50__vf41 (111 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf41(struct class_142008a50 *this)
{
    uint64_t v1, v2;

    if ((this->f0x10_8 & 8) == 0) {
        return;
    }
    v1 = this->f0x230_64;
    sub_14136dc30((void *)this + 552, v1 - 1);
    if (v1 < 2) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)(this->f0x228_64 + (v1 << 2) - 8);
    }
    sub_14136e4d0(this, v2, 0, (uint8_t)(this->f0x10_32 >> 4) & 1);
    return;
}

/* class_141b8be28::vf98 @ 0x1404c01f0
 * name: class_141b8be28::vf98 (vtable); C name class_141b8be28__vf98
 * 62 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c01fe sub_1403e2db0
 *   0x1404c0212 sub_1403e2db0
 * tail calls:
 *   sub_1405f7820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8be28 (slot 98, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 98 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 98 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 98 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 98 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 98 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 98 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 98 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 98 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 98 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 98 of 0x141e71878 vtable_141e71878 [code]
 *   slot 98 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: void class_141b8be28__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf87 at 0x1404b5c34, through class_141b8be28::vf98
 * virtual caller (likely): sub_1404b7a50 at 0x1404b7a5c, through class_141b8be28::vf98
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404c01f0 class_141b8be28__vf98 (62 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf98(struct class_141b8be28 *this)
{
    uint8_t local_18[16];

    *(uint128_u *)((void *)this + 304) = *(uint128_u *)sub_1403e2db0(local_18);
    *(uint128_u *)((void *)this + 320) = *(uint128_u *)sub_1403e2db0(local_18);
    sub_1405f7820(this); return;
}

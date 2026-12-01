/* class_141b842f8::vf135 @ 0x14041a100
 * name: class_141b842f8::vf135 (vtable); C name class_141b842f8__vf135
 * 47 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b842f8 (slot 135, introduced; also inherited by 73 classes)
 * vtable slots:
 *   slot 135 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 135 of 0x141b84838 vtable_141b84838 [code]
 *   slot 135 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 135 of 0x141b86320 vtable_141b86320 [code]
 *   slot 135 of 0x141b86860 vtable_141b86860 [code]
 *   slot 135 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 135 of 0x141b98540 vtable_141b98540 [code]
 *   slot 135 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 135 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 135 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 135 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 135 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 135 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 135 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 135 of 0x141baf820 vtable_141baf820 [code]
 *   slot 135 of 0x141be0240 vtable_141be0240 [code]
 * interface:
 *   signature: i64@rax class_141b842f8__vf135(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf92 at 0x14093858e, through class_141b852b0::vf135
 * virtual caller (likely): class_141b852b0::vf181 at 0x14093d20b, through class_141b852b0::vf135
 * virtual caller (likely): class_141b852b0::vf181 at 0x14093d4ed, through class_141b852b0::vf135
 * virtual caller (likely): class_141b852b0::vf105 at 0x14093e72e, through class_141b852b0::vf135
 * virtual caller (likely): class_141b852b0::vf105 at 0x14093e87d, through class_141b852b0::vf135
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h */

// 0x14041a100 class_141b842f8__vf135 (47 bytes)
// likely: the result (heuristic)
void *class_141b842f8__vf135(struct class_141b842f8 *this, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_u *)((void *)this + 224);
    *(uint128_u *)a2 = *(uint128_u *)((void *)this + 208);
    v2 = *(uint128_u *)((void *)this + 240);
    *(uint128_u *)(a2 + 16) = v1;
    v3 = *(uint128_u *)((void *)this + 256);
    *(uint128_u *)(a2 + 32) = v2;
    *(uint128_u *)(a2 + 48) = v3;
    return a2;
}

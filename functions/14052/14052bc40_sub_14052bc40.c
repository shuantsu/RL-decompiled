/* sub_14052bc40 @ 0x14052bc40
 * 44 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b842f8 slot 79, class_141b84838 slot 79, class_141b852b0 slot 79, class_141b86320 slot 79, class_141b86860 slot 79, class_141b98540 slot 79, class_141b98a80 slot 79, class_141b98fc0 slot 79, … (65 in all)
 * vtable slots:
 *   slot 79 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 79 of 0x141b84838 vtable_141b84838 [code]
 *   slot 79 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 79 of 0x141b86320 vtable_141b86320 [code]
 *   slot 79 of 0x141b86860 vtable_141b86860 [code]
 *   slot 79 of 0x141b98540 vtable_141b98540 [code]
 *   slot 79 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 79 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 79 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 79 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 79 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 79 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 79 of 0x141bace08 vtable_141bace08 [code]
 *   slot 79 of 0x141baf820 vtable_141baf820 [code]
 *   slot 79 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 79 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 * interface:
 *   signature: v128@xmm0 sub_14052bc40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h */

// 0x14052bc40 sub_14052bc40 (44 bytes)
// likely: the result (heuristic)
uint128_t sub_14052bc40(struct class_141b842f8 *a1, void *a2)
{
    uint128_t v1;

    *(uint128_u *)((void *)a1 + 480) = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 496) = *(uint128_u *)(a2 + 16);
    v1 = *(uint128_u *)(a2 + 32);
    *(uint128_u *)((void *)a1 + 512) = v1;
    *(uint128_u *)((void *)a1 + 528) = *(uint128_u *)(a2 + 48);
    return v1;
}

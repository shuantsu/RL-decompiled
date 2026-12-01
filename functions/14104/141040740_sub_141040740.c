/* sub_141040740 @ 0x141040740
 * 8 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d5b0 slot 12, class_141f23e70 slot 4
 * vtable slots:
 *   slot 12 of 0x141f1d5b0 vtable_141f1d5b0 [code]
 *   slot 4 of 0x141f23e70 vtable_141f23e70 [code]
 * interface:
 *   signature: v128@xmm0 sub_141040740(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140fceed0 at 0x140fcf0ae, through class_141f1d5b0::vf12
 */
// 0x141040740 sub_141040740 (8 bytes)
// likely: the result (heuristic)
uint128_t sub_141040740(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)(a1 + 8);
    *(uint128_u *)a2 = v1;
    return v1;
}

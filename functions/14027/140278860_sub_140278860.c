/* sub_140278860 @ 0x140278860
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a609d0 slot 4, class_141a60a38 slot 4
 * vtable slots:
 *   slot 4 of 0x141a609d0 vtable_141a609d0 [code]
 *   slot 4 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: v128@xmm0 sub_140278860(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140278860 sub_140278860 (17 bytes)
// likely: the result (heuristic)
uint128_t sub_140278860(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;

    *(uint128_u *)a3 = *(uint128_u *)(a2 + 32);
    v1 = *(uint128_u *)(a2 + 48);
    *(uint128_u *)a4 = v1;
    return v1;
}

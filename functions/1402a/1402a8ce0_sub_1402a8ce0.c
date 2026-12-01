/* sub_1402a8ce0 @ 0x1402a8ce0
 * 16 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61ee8 slot 11, class_141b861d0 slot 11
 * vtable slots:
 *   slot 11 of 0x141a61ee8 vtable_141a61ee8 [code]
 *   slot 11 of 0x141b861d0 vtable_141b861d0 [code]
 * interface:
 *   signature: v128@xmm0 sub_1402a8ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402a8ce0 sub_1402a8ce0 (16 bytes)
// likely: the result (heuristic)
uint128_t sub_1402a8ce0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_u *)a2 = *(uint128_u *)(a1 + 80);
    v1 = *(uint128_u *)(a1 + 96);
    *(uint128_u *)a3 = v1;
    return v1;
}

/* sub_1403dc6d0 @ 0x1403dc6d0
 * 23 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b54fb8 slot 92, class_141b77e68 slot 92
 * vtable slots:
 *   slot 92 of 0x141b54fb8 vtable_141b54fb8 [code]
 *   slot 92 of 0x141b77e68 vtable_141b77e68 [code]
 * interface:
 *   signature: i32@rax sub_1403dc6d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403dc6d0 sub_1403dc6d0 (23 bytes)
// likely: the result (heuristic)
int32_t sub_1403dc6d0(uint64_t a1, void *a2, void *a3)
{
    if (a2 == NULL) {
        return 0;
    }
    *(uint128_u *)a2 = *(uint128_u *)*(uint64_u *)a3;
    return 1;
}

/* sub_1410a68e0 @ 0x1410a68e0
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f23c70 slot 3, class_141f23d50 slot 3, class_141f23fb8 slot 3, class_141f24098 slot 3
 * vtable slots:
 *   slot 3 of 0x141f23ce0 vtable_141f23ce0 [code]
 *   slot 3 of 0x141f23de8 vtable_141f23de8 [code]
 *   slot 3 of 0x141f24028 vtable_141f24028 [code]
 *   slot 3 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: i64@rax sub_1410a68e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410a68e0 sub_1410a68e0 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_1410a68e0(void *a1)
{
    return *(uint64_u *)(a1 - 104);
}

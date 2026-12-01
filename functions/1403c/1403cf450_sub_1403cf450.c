/* sub_1403cf450 @ 0x1403cf450
 * 17 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b54c48 slot 91, class_141b54fb8 slot 91, class_141b69fb0 slot 91, class_141b77e68 slot 91, class_141b788b8 slot 91
 * vtable slots:
 *   slot 91 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 91 of 0x141b54fb8 vtable_141b54fb8 [code]
 *   slot 91 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 91 of 0x141b77e68 vtable_141b77e68 [code]
 *   slot 91 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: i32@rax sub_1403cf450(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403cf450 sub_1403cf450 (17 bytes)
// likely: the result (heuristic)
int32_t sub_1403cf450(uint64_t a1, uint64_t a2, void *a3)
{
    if (a2 == 0) {
        return 0;
    }
    *(uint64_u *)a3 = a2;
    return 1;
}

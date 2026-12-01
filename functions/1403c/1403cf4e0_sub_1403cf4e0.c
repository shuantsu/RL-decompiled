/* sub_1403cf4e0 @ 0x1403cf4e0
 * 19 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b698d0 slot 91, class_141b69c40 slot 91
 * vtable slots:
 *   slot 91 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 91 of 0x141b69c40 vtable_141b69c40 [code]
 * interface:
 *   signature: i32@rax sub_1403cf4e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403cf4e0 sub_1403cf4e0 (19 bytes)
// likely: the result (heuristic)
int32_t sub_1403cf4e0(uint64_t a1, void *a2, void *a3)
{
    if (a2 == NULL) {
        return 0;
    }
    *(uint32_u *)a3 = *(uint32_u *)a2;
    return 1;
}

/* sub_1403dc740 @ 0x1403dc740
 * 20 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b76d38 slot 92, class_141b770a8 slot 92, class_141b77418 slot 92, class_141b77788 slot 92, class_141b77af8 slot 92
 * vtable slots:
 *   slot 92 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 92 of 0x141b770a8 vtable_141b770a8 [code]
 *   slot 92 of 0x141b77418 vtable_141b77418 [code]
 *   slot 92 of 0x141b77788 vtable_141b77788 [code]
 *   slot 92 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: i32@rax sub_1403dc740(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403dc740 sub_1403dc740 (20 bytes)
// likely: the result (heuristic)
int32_t sub_1403dc740(uint64_t a1, void *a2, void *a3)
{
    if (a2 == NULL) {
        return 0;
    }
    *(uint64_u *)a2 = *(uint64_u *)a3;
    return 1;
}

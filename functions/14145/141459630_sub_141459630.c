/* sub_141459630 @ 0x141459630
 * 16 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142015480 slot 3, class_1420154c0 slot 3
 * vtable slots:
 *   slot 3 of 0x142015480 vtable_142015480 [code]
 *   slot 3 of 0x1420154c0 vtable_1420154c0 [code]
 * interface:
 *   signature: i8@rax sub_141459630(i64 a0@rcx (unused), i64 a1@rdx (unused), i8 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141459630 sub_141459630 (16 bytes)
// likely: the result (heuristic)
int8_t sub_141459630(uint64_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    if (a3 != 0 || a4 != 0) {
        return 0;
    }
    return 1;
}

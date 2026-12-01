/* sub_140afc760 @ 0x140afc760
 * 41 bytes, 6 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d46cb0 slot 14, class_141d46d60 slot 14, class_141d46de0 slot 14, class_141d46e60 slot 14, class_141d46f18 slot 14, class_141d46f98 slot 14, class_141d47018 slot 14
 * vtable slots:
 *   slot 14 of 0x141d46cb0 vtable_141d46cb0 [code]
 *   slot 14 of 0x141d46d60 vtable_141d46d60 [code]
 *   slot 14 of 0x141d46de0 vtable_141d46de0 [code]
 *   slot 14 of 0x141d46e60 vtable_141d46e60 [code]
 *   slot 14 of 0x141d46f18 vtable_141d46f18 [code]
 *   slot 14 of 0x141d46f98 vtable_141d46f98 [code]
 *   slot 14 of 0x141d47018 vtable_141d47018 [code]
 * interface:
 *   signature: i32@rax sub_140afc760(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140afc760 sub_140afc760 (41 bytes)
// likely: the result (heuristic)
int32_t sub_140afc760(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 633);
    if (v1 == 0) {
        if (*(uint8_t *)(a1 + 632) == 2) {
            return 1;
        }
    } else if ((uint8_t)(v1 - 7) <= 2) {
        return 2;
    }
    return 0;
}

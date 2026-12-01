/* sub_140ff2930 @ 0x140ff2930
 * 82 bytes, 3 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 79, class_141f1c5e8 slot 79, class_141f1c930 slot 79, class_141f1dd40 slot 79, class_141f1e098 slot 79, class_141f1e3f0 slot 79, class_141f1e9d8 slot 79, class_141f1ed40 slot 79, … (17 in all)
 * vtable slots:
 *   slot 79 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 79 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 79 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 79 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 79 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 79 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 79 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 79 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 79 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 79 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 79 of 0x141f20220 vtable_141f20220 [code]
 *   slot 79 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 79 of 0x141f22528 vtable_141f22528 [code]
 *   slot 79 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 79 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 79 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_140ff2930(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ff2930 sub_140ff2930 (82 bytes)
// likely: that there is no result (heuristic)
void sub_140ff2930(void *a1, uint8_t a2)
{
    void *v1, *v3;
    uint8_t v2, v4;

    v1 = a1 + 217;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)v1 = ((v2 ^ a2) & 0xf) ^ v2;
    v3 = a1 + 216;
    v4 = *(uint8_t *)v3;
    if ((a2 & 0xf) != 3) {
        *(uint8_t *)v3 = (((v4 << 3) ^ v4) & 0x38) ^ v4;
        return;
    }
    *(uint8_t *)v3 = (v4 & 0xcf) | 8;
    return;
}

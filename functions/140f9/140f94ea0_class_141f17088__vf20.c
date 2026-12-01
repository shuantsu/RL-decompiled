/* class_141f17088::vf20 @ 0x140f94ea0
 * name: class_141f17088::vf20 (vtable); C name class_141f17088__vf20
 * 79 bytes, 6 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 20, overrides _purecall) [likely]
 * vtable slots:
 *   slot 20 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i64@rax class_141f17088__vf20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f94ea0 class_141f17088__vf20 (79 bytes)
// likely: the result (heuristic)
uint64_t class_141f17088__vf20(uint64_t a1, void *a2)
{
    uint8_t v1, v2, v4;
    uint64_t v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a2;
    v2 = v1;
    v3 = 0x811c9dc5;
    while (v2 != 0) {
        a2 = a2 + 1;
        v3 = ((uint32_t)v3 * 0x1000193) ^ ((uint8_t)(v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)(uint8_t)(v2 + 32));
        v4 = *(uint8_t *)a2;
        v2 = v4;
    }
    return v3;
}

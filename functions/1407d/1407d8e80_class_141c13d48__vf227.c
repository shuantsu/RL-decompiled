/* class_141c13d48::vf227 @ 0x1407d8e80
 * name: class_141c13d48::vf227 (vtable); C name class_141c13d48__vf227
 * 26 bytes, 5 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c13d48 (slot 227, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 227 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 227 of 0x141c19050 vtable_141c19050 [code]
 *   slot 227 of 0x141c19850 vtable_141c19850 [code]
 *   slot 227 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i32@rax class_141c13d48__vf227(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1407d8e80 class_141c13d48__vf227 (26 bytes)
// likely: the result (heuristic)
int32_t class_141c13d48__vf227(uint64_t a1, void *a2)
{
    if (*(uint8_t *)(a2 + 2) >= 201) {
        if (*(uint8_t *)(a2 + 1) <= 99 && *(uint8_t *)a2 <= 99) {
            return 1;
        }
    }
    return 0;
}

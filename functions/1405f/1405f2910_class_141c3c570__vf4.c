/* class_141c3c570::vf4 @ 0x1405f2910
 * name: class_141c3c570::vf4 (vtable); C name class_141c3c570__vf4
 * 39 bytes, 5 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c3c570 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141c3c570 vtable_141c3c570 [code]
 * interface:
 *   signature: i64@rax class_141c3c570__vf4(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405f2910 class_141c3c570__vf4 (39 bytes)
// likely: the result (heuristic)
uint64_t class_141c3c570__vf4(uint64_t a1, uint64_t a2)
{
    if (a2 <= 16) {
        return 16;
    }
    if (a2 < 32) {
        return a2 - ((uint32_t)(a2 - 1) & 7) + 7;
    }
    return 32;
}

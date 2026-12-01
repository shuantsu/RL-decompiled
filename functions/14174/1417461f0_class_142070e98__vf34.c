/* class_142070e98::vf34 @ 0x1417461f0
 * name: class_142070e98::vf34 (vtable); C name class_142070e98__vf34
 * 42 bytes, 8 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425574b0 g_1425574b0 read 4
 * class: class_142070e98 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: i8@rax class_142070e98__vf34()  [parameters proven; result likely]
 *   summary: reads {rax}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417461f0 class_142070e98__vf34 (42 bytes)
// likely: the result (heuristic)
int8_t class_142070e98__vf34(void)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = shadow_1;
    v2 = *(uint32_u *)&g_1425574b0;
    if (v2 == 0) {
        return 0;
    }
    if (v2 != 1 && v2 != 2) {
        if (v2 == 3) {
            return 0;
        }
        if (v2 != 4) {
            return v1;
        }
    }
    return 1;
}

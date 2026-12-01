/* sub_1413c9240 @ 0x1413c9240
 * 62 bytes, 8 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413c9240(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c9240 sub_1413c9240 (62 bytes)
// likely: the result (heuristic)
int8_t sub_1413c9240(uint64_t a1)
{
    uint32_t v1;

    if ((uint32_t)a1 == 32) {
        return 1;
    }
    if ((uint32_t)(a1 - 9) < 5) {
        return 1;
    }
    v1 = a1 - 8192;
    if ((v1 > 41 || !(((uint64_t)0x30000000fff >> ((uint64_t)v1 & 0x3f)) & 1)) && (uint32_t)a1 != 8287 && (uint32_t)a1 != 0x3000) {
        return 0;
    }
    return 1;
}

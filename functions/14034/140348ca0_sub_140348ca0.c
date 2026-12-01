/* sub_140348ca0 @ 0x140348ca0
 * 70 bytes, 7 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140348ca0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140348ca0 sub_140348ca0 (70 bytes)
// likely: the result (heuristic)
int32_t sub_140348ca0(uint64_t a1)
{
    uint32_t v1;

    if ((uint16_t)(a1 - 65) < 26) {
        return 1;
    }
    if ((uint16_t)((uint16_t)a1 - 192) < 64) {
        return 1;
    }
    v1 = a1 - 97;
    if (((uint16_t)v1 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v1 & 0x3f)) & 1)) && (uint16_t)((uint16_t)a1 - 48) >= 10) {
        return 0;
    }
    return 1;
}

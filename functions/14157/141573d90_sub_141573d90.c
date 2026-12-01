/* sub_141573d90 @ 0x141573d90
 * 212 bytes, 19 blocks, 52 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141573d90(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141573d90 sub_141573d90 (212 bytes)
// likely: the result (heuristic)
void *sub_141573d90(void *a1, uint64_t a2)
{
    if ((uint32_t)a2 == 58 || (uint32_t)a2 == 95) {
        *(uint8_t *)a1 = 1;
        return a1;
    }
    if ((uint32_t)(a2 - 65) >= 26 && (uint32_t)(a2 - 97) >= 26 && (uint32_t)(a2 - 192) >= 23 && (uint32_t)(a2 - 216) >= 31 && (uint32_t)(a2 - 248) >= 520 && (uint32_t)(a2 - 880) >= 14 && (uint32_t)(a2 - 895) >= 7297 && (uint32_t)(a2 - 8204) >= 2 && (uint32_t)(a2 - 8304) >= 288 && (uint32_t)(a2 - 0x2c00) >= 1008 && (uint32_t)(a2 - 0x3001) >= 0xa7ff && (uint32_t)(a2 - 0xf900) >= 1232 && (uint32_t)(a2 - 0xfdf0) >= 526 && (uint32_t)(a2 - 0x10000) >= 0xe0000) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    *(uint8_t *)a1 = 1;
    return a1;
}

/* sub_1416cf6b0 @ 0x1416cf6b0
 * 159 bytes, 10 blocks, 57 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cf6b0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cf6b0 sub_1416cf6b0 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1416cf6b0(int32_t a1, void *a2)
{
    if (a1 < 0) {
        return 0;
    }
    if (a1 <= 127) {
        *(uint8_t *)a2 = a1;
        return 1;
    }
    if (a1 <= 2047) {
        *(uint8_t *)a2 = (uint8_t)((uint32_t)a1 >> 6) | 0xc0;
        *(uint8_t *)(a2 + 1) = ((uint8_t)a1 & 0x3f) | 0x80;
        return 2;
    }
    if (a1 <= 65535) {
        *(uint8_t *)a2 = (uint8_t)((uint32_t)a1 >> 12) | 0xe0;
        *(uint8_t *)(a2 + 1) = ((uint8_t)((uint32_t)a1 >> 6) & 0x3f) | 0x80;
        *(uint8_t *)(a2 + 2) = ((uint8_t)a1 & 0x3f) | 0x80;
        return 3;
    }
    if (a1 <= 1114111) {
        *(uint8_t *)a2 = (uint8_t)((uint32_t)a1 >> 18) | 0xf0;
        *(uint8_t *)(a2 + 1) = ((uint8_t)((uint32_t)a1 >> 12) & 0x3f) | 0x80;
        *(uint8_t *)(a2 + 2) = ((uint8_t)((uint32_t)a1 >> 6) & 0x3f) | 0x80;
        *(uint8_t *)(a2 + 3) = ((uint8_t)a1 & 0x3f) | 0x80;
        return 4;
    }
    return 0;
}

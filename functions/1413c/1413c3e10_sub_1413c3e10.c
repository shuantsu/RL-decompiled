/* sub_1413c3e10 @ 0x1413c3e10
 * 101 bytes, 15 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413c3e10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c3e10 sub_1413c3e10 (101 bytes)
// likely: the result (heuristic)
void *sub_1413c3e10(void *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 1639);
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a2 = v1 & 4;
    if ((v1 & 2) == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0xfd;
    } else {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 2;
    }
    if ((v1 & 1) == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0xfe;
    } else {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
    }
    if (*(uint8_t *)(a1 + 1666) == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0xef;
    } else {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 0x10;
    }
    if (*(uint8_t *)(a1 + 1667) == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0xf7;
    } else {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 8;
    }
    if (*(uint8_t *)(a1 + 1668) == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0xdf;
        return a2;
    }
    *(uint8_t *)a2 = *(uint8_t *)a2 | 0x20;
    return a2;
}

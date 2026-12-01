/* sub_1411e9540 @ 0x1411e9540
 * 61 bytes, 4 blocks, 22 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e9540(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9540 sub_1411e9540 (61 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9540(void *a1)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = *(uint32_u *)a1;
    if (v1 > -1) {
        v2 = (uint8_t)((uint32_t)v1 >> 23);
    } else {
        v2 = 2;
    }
    v3 = v2 ^ v1;
    return (v3 % 19 * 13) ^ v3;
}

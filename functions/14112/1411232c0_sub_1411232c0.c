/* sub_1411232c0 @ 0x1411232c0
 * 178 bytes, 14 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411232c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411232c0 sub_1411232c0 (178 bytes)
// likely: the result (heuristic)
int32_t sub_1411232c0(void *a1, int64_t a2)
{
    uint8_t v1;
    int64_t v2;
    uint128_t v3, v4, v9, v11;
    uint16_t v5, v10, v12;
    uint64_t v6, v8;
    void *v7;

    if (a2 <= 16) {
        v1 = *(uint8_t *)a1;
        if (a2 < 2) {
            return 1;
        }
        v2 = 1;
        do {
            if (*(uint8_t *)(a1 + v2) != v1) {
                return 0;
            }
            v2 = v2 + 1;
        } while (v2 < a2);
        return 1;
    }
    v3 = *(uint128_u *)a1;
    v4 = v_eq8x16(*(uint128_u *)(a1 + 1), v3);
    v5 = ((uint16_t)((v4 >> 103) & 1) << 12) | (((uint16_t)((v4 >> 95) & 1) << 11) | (((uint16_t)((v4 >> 87) & 1) << 10) | (((uint16_t)((v4 >> 79) & 1) << 9) | (((uint16_t)((v4 >> 71) & 1) << 8) | (((uint8_t)((v4 >> 63) & 1) << 7) | (((uint8_t)((v4 >> 55) & 1) << 6) | (((uint8_t)((v4 >> 47) & 1) << 5) | (((uint8_t)((v4 >> 39) & 1) << 4) | (((uint8_t)((v4 >> 31) & 1) << 3) | (((uint8_t)((v4 >> 23) & 1) << 2) | (((uint8_t)((v4 >> 15) & 1) << 1) | ((v4 >> 7) & 1))))))))))));
    if ((((uint16_t)((int128_t)v4 < 0) << 15) | (((uint16_t)((v4 >> 119) & 1) << 14) | (((uint16_t)((v4 >> 111) & 1) << 13) | v5))) != 0xffff) {
        return 0;
    }
    v6 = (uint64_t)a1 + a2;
    v7 = (void *)(((uint64_t)a1 + 17) & 0xfffffffffffffff0);
    v8 = (uint64_t)v7 + 16;
    while (v8 < v6) {
        v9 = v_eq8x16(v3, *(uint128_u *)v7);
        v10 = ((uint16_t)((v9 >> 103) & 1) << 12) | (((uint16_t)((v9 >> 95) & 1) << 11) | (((uint16_t)((v9 >> 87) & 1) << 10) | (((uint16_t)((v9 >> 79) & 1) << 9) | (((uint16_t)((v9 >> 71) & 1) << 8) | (((uint8_t)((v9 >> 63) & 1) << 7) | (((uint8_t)((v9 >> 55) & 1) << 6) | (((uint8_t)((v9 >> 47) & 1) << 5) | (((uint8_t)((v9 >> 39) & 1) << 4) | (((uint8_t)((v9 >> 31) & 1) << 3) | (((uint8_t)((v9 >> 23) & 1) << 2) | (((uint8_t)((v9 >> 15) & 1) << 1) | ((v9 >> 7) & 1))))))))))));
        if ((((uint16_t)((int128_t)v9 < 0) << 15) | (((uint16_t)((v9 >> 119) & 1) << 14) | (((uint16_t)((v9 >> 111) & 1) << 13) | v10))) != 0xffff) {
            return 0;
        }
        v8 = v8 + 16;
        v7 = v7 + 16;
    }
    v11 = v_eq8x16(*(uint128_u *)(v6 - 16), v3);
    v12 = ((uint16_t)((v11 >> 103) & 1) << 12) | (((uint16_t)((v11 >> 95) & 1) << 11) | (((uint16_t)((v11 >> 87) & 1) << 10) | (((uint16_t)((v11 >> 79) & 1) << 9) | (((uint16_t)((v11 >> 71) & 1) << 8) | (((uint8_t)((v11 >> 63) & 1) << 7) | (((uint8_t)((v11 >> 55) & 1) << 6) | (((uint8_t)((v11 >> 47) & 1) << 5) | (((uint8_t)((v11 >> 39) & 1) << 4) | (((uint8_t)((v11 >> 31) & 1) << 3) | (((uint8_t)((v11 >> 23) & 1) << 2) | (((uint8_t)((v11 >> 15) & 1) << 1) | ((v11 >> 7) & 1))))))))))));
    return (uint32_t)((((uint16_t)((int128_t)v11 < 0) << 15) | (((uint16_t)((v11 >> 119) & 1) << 14) | (((uint16_t)((v11 >> 111) & 1) << 13) | v12))) == 0xffff);
}

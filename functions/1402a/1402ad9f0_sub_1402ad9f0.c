/* sub_1402ad9f0 @ 0x1402ad9f0
 * 319 bytes, 13 blocks, 82 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1402ad9f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402aead0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1402ad9f0 sub_1402ad9f0 (319 bytes)
// likely: the result (heuristic)
uint64_t sub_1402ad9f0(void *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15;
    uint32_t v4, v8, v12;

    v1 = *(uint32_u *)a1;
    if (v1 < 4 || (*(uint8_t *)a2 & 8) != 0) {
        v2 = (uint32_t)v1;
        v3 = v1;
    } else {
        v4 = v1 - 1;
        *(uint32_u *)a1 = v4;
        *(uint128_u *)(a1 + 64) = *(uint128_u *)(a1 + ((int64_t)v1 << 4));
        v5 = (int64_t)v1 + 10;
        *(uint128_u *)(a1 + 144) = *(uint128_u *)(a1 + (((int64_t)v1 + 5) << 4));
        *(uint128_u *)(a1 + 224) = *(uint128_u *)(a1 + (v5 << 4));
        v2 = v4;
        v3 = v5 << 1;
    }
    v6 = (uint32_t)v2;
    if ((int32_t)v2 >= 3) {
        if ((*(uint8_t *)a2 & 4) == 0) {
            v7 = (int32_t)v2;
            v8 = v2 - 1;
            *(uint32_u *)a1 = v8;
            *(uint128_u *)(a1 + 48) = *(uint128_u *)(a1 + (v7 << 4));
            v9 = v7 + 10;
            *(uint128_u *)(a1 + 128) = *(uint128_u *)(a1 + ((v7 + 5) << 4));
            *(uint128_u *)(a1 + 208) = *(uint128_u *)(a1 + (v9 << 4));
            v6 = v8;
            v3 = v9 << 1;
        }
    }
    v10 = (uint32_t)v6;
    if ((int32_t)v6 >= 2 && (*(uint8_t *)a2 & 2) == 0) {
        v11 = (int32_t)v6;
        v12 = v6 - 1;
        *(uint32_u *)a1 = v12;
        *(uint128_u *)(a1 + 32) = *(uint128_u *)(a1 + (v11 << 4));
        v13 = v11 + 10;
        *(uint128_u *)(a1 + 112) = *(uint128_u *)(a1 + ((v11 + 5) << 4));
        *(uint128_u *)(a1 + 192) = *(uint128_u *)(a1 + (v13 << 4));
        v10 = v12;
        v3 = v13 << 1;
    }
    if ((int32_t)v10 >= 1) {
        if ((*(uint8_t *)a2 & 1) == 0) {
            v14 = (int32_t)v10;
            *(uint32_u *)a1 = v10 - 1;
            *(uint128_u *)(a1 + 16) = *(uint128_u *)(a1 + (v14 << 4));
            v15 = v14 + 10;
            *(uint128_u *)(a1 + 96) = *(uint128_u *)(a1 + ((v14 + 5) << 4));
            *(uint128_u *)(a1 + 176) = *(uint128_u *)(a1 + (v15 << 4));
            v3 = v15 << 1;
        }
    }
    return v3;
}

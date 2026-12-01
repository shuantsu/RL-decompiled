/* sub_14118ed00 @ 0x14118ed00
 * 575 bytes, 3 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f54c50 g_141f54c50 read|addr|indexed 1
 * interface:
 *   signature: void sub_14118ed00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14118ed00 sub_14118ed00 (575 bytes)
// likely: that there is no result (heuristic)
void sub_14118ed00(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;

    v1 = 0;
    v2 = a1 + 1024;
    do {
        v3 = v1 + 8;
        v4 = (((uint64_t)*(uint8_t *)(g_141f54c50 + ((uint32_t)v1 & 0x3f)) << 5) | *(uint8_t *)(g_141f54c50 + ((uint64_t)(uint32_t)v1 >> 5))) + a2;
        v5 = v_shuffle8x16((uint128_t)*(uint64_u *)v4, (uint128_t)*(uint64_u *)(v4 + 2064), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v6 = v_shuffle8x16((uint128_t)*(uint64_u *)(v4 + 1024), (uint128_t)*(uint64_u *)(v4 + 3088), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v7 = v_shuffle8x16((uint128_t)*(uint64_u *)(v4 + 512), (uint128_t)*(uint64_u *)(v4 + 2576), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v8 = v_shuffle8x16((uint128_t)*(uint64_u *)(v4 + 1536), (uint128_t)*(uint64_u *)(v4 + 3600), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v9 = v_shuffle8x16((uint128_t)*(uint64_u *)(v4 + 256), (uint128_t)*(uint64_u *)(v4 + 2320), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v10 = v_shuffle8x16((uint128_t)*(uint64_u *)(v4 + 1280), (uint128_t)*(uint64_u *)(v4 + 3344), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v11 = v_shuffle8x16((uint128_t)*(uint64_u *)(v4 + 768), (uint128_t)*(uint64_u *)(v4 + 2832), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v12 = v_shuffle8x16((uint128_t)*(uint64_u *)(v4 + 1792), (uint128_t)*(uint64_u *)(v4 + 3856), 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v13 = v_shuffle16x8(v7, v11, 0, 8, 1, 9, 2, 10, 3, 11);
        v14 = v_shuffle16x8(v5, v9, 0, 8, 1, 9, 2, 10, 3, 11);
        v15 = v_shuffle16x8(v5, v9, 4, 12, 5, 13, 6, 14, 7, 15);
        v16 = v_shuffle16x8(v14, v13, 0, 8, 1, 9, 2, 10, 3, 11);
        v17 = v_shuffle16x8(v14, v13, 4, 12, 5, 13, 6, 14, 7, 15);
        v18 = v_shuffle16x8(v8, v12, 0, 8, 1, 9, 2, 10, 3, 11);
        v19 = v_shuffle16x8(v8, v12, 4, 12, 5, 13, 6, 14, 7, 15);
        v20 = v_shuffle16x8(v6, v10, 0, 8, 1, 9, 2, 10, 3, 11);
        v21 = v_shuffle16x8(v6, v10, 4, 12, 5, 13, 6, 14, 7, 15);
        v22 = v_shuffle16x8(v20, v18, 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_u *)(v2 - 1024) = v_shuffle16x8(v16, v22, 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_u *)(v2 + 1024) = v_shuffle16x8(v16, v22, 4, 12, 5, 13, 6, 14, 7, 15);
        v23 = v_shuffle16x8(v7, v11, 4, 12, 5, 13, 6, 14, 7, 15);
        v24 = v_shuffle16x8(v20, v18, 4, 12, 5, 13, 6, 14, 7, 15);
        v25 = v_shuffle16x8(v15, v23, 0, 8, 1, 9, 2, 10, 3, 11);
        v26 = v_shuffle16x8(v21, v19, 0, 8, 1, 9, 2, 10, 3, 11);
        v27 = v_shuffle16x8(v15, v23, 4, 12, 5, 13, 6, 14, 7, 15);
        v28 = v_shuffle16x8(v21, v19, 4, 12, 5, 13, 6, 14, 7, 15);
        *(uint128_u *)v2 = v_shuffle16x8(v17, v24, 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_u *)(v2 + 2048) = v_shuffle16x8(v17, v24, 4, 12, 5, 13, 6, 14, 7, 15);
        *(uint128_u *)(v2 - 512) = v_shuffle16x8(v25, v26, 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_u *)(v2 + 1536) = v_shuffle16x8(v25, v26, 4, 12, 5, 13, 6, 14, 7, 15);
        *(uint128_u *)(v2 + 512) = v_shuffle16x8(v27, v28, 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_u *)(v2 + 2560) = v_shuffle16x8(v27, v28, 4, 12, 5, 13, 6, 14, 7, 15);
        v1 = v3;
        v2 = v2 + 16;
    } while (v1 < 256);
    return;
}

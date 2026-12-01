/* sub_141171b60 @ 0x141171b60
 * 552 bytes, 22 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141171c20 sub_141171d90
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f49db0 g_141f49db0 read|addr|indexed 2
 *   0x141f49e40 g_141f49e40 read|addr|indexed 4
 * interface:
 *   signature: void sub_141171b60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171b60 sub_141171b60 (552 bytes)
// likely: that there is no result (heuristic)
void sub_141171b60(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v13, v19, v20, v21, v22, v23, v24, v25, v26, v28;
    uint64_t v2, v3, v4, v6, v8, v14, v18, v32, v33;
    void *v5, *v7, *v17, *v30, *v34;
    uint128_t v9, v10, v11, v12, v29;
    bool v15;
    int32_t v16, v27;
    int64_t v31;

    v1 = a5;
    v2 = (int32_t)a3;
    v3 = (v2 << 2) + (uint64_t)a1;
    v4 = (uint64_t)a1 > v3 ? 0 : v2 & 0x3fffffffffffffff;
    if (v4 == 0) {
        v5 = a1;
        v6 = 0;
    } else if (v4 < 8) {
        v5 = a1;
        v6 = 0;
    } else {
        v7 = a1;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v8 = v8 + 8;
            v9 = v_add32x4(v9, *(uint128_u *)v7);
            v5 = v7 + 32;
            v10 = v_add32x4(v10, *(uint128_u *)(v7 + 16));
            v7 = v5;
        } while (v8 != (v4 & 0xfffffffffffffff8));
        v11 = v_add32x4(v10, v9);
        v12 = v_add32x4(v11, v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v6 = (uint32_t)v_add32x4(v12, v_shuffle8x16(v12, v12, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
    }
    while ((uint64_t)v5 != v3) {
        v6 = (uint32_t)v6 + *(uint32_u *)v5;
        v5 = v5 + 4;
    }
    v13 = v2 + (v6 << 2);
    v14 = sub_141171d90(v13);
    v15 = (int32_t)a3 < 1;
    if (v15) {
        v16 = 0;
    } else {
        v17 = a2;
        v16 = 0;
        v18 = v2;
        do {
            v19 = ((uint64_t)*(uint32_u *)(a1 - (uint64_t)a2 + (uint64_t)v17) << 2) + 1;
            if (v19 > 31) {
                v20 = 32 - (31 - clz32(v19));
                v21 = v19 << ((uint8_t)v20 & 0x1f);
                v22 = v21 >> 26;
                v23 = *(uint16_u *)(g_141f49db0 + ((uint64_t)v22 << 1));
                v24 = (v20 << 13) - (uint32_t)(((*(uint16_u *)(g_141f49db0 + ((uint64_t)(v22 + 1) << 1)) - v23) * (uint64_t)(v21 << 6) + 0x9fffffff) >> 32) - v23;
                v25 = v24;
            } else {
                v25 = *(uint32_u *)(g_141f49e40 + ((uint64_t)v19 << 2));
            }
            v26 = (int32_t)((v25 - (uint32_t)v14) << 5) >> 13;
            v16 = v16 + v26 * v19;
            *(uint32_u *)v17 = v26 + a4;
            v17 = v17 + 4;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    if (v16 <= (int32_t)(v13 * v1)) {
        return;
    }
    if (v15) {
        v27 = 0;
    } else if (a3 < 16) {
        v27 = 0;
    } else {
        v28 = a4 + 256;
        v29 = ((uint128_t)v28 << 96) | (((uint128_t)v28 << 64) | (((uint64_t)v28 << 32) | v28));
        v30 = a2 + 32;
        v27 = 0;
        v31 = 0;
        do {
            *(uint128_u *)(v30 - 32) = v29;
            v27 = v27 + 16;
            v31 = v31 + 16;
            *(uint128_u *)(v30 - 16) = v29;
            *(uint128_u *)v30 = v29;
            *(uint128_u *)(v30 + 16) = v29;
            v30 = v30 + 64;
        } while (v31 < (int64_t)(v2 & 0xfffffffffffffff0));
    }
    v32 = v27;
    if (v27 >= (int32_t)a3) {
        return;
    }
    v33 = v2 - v32;
    v34 = a2 + (v32 << 2);
    while (v33 != 0) {
        *(uint32_u *)v34 = a4 + 256;
        v33 = v33 - 1;
        v34 = v34 + 4;
    }
    return;
}

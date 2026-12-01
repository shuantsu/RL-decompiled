/* sub_140009080 @ 0x140009080
 * 677 bytes, 22 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140009080(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140009080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140009080_0) == 32, "");

// 0x140009080 sub_140009080 (677 bytes)
// likely: the result (heuristic)
uint64_t sub_140009080(struct s_140009080_0 *a1)
{
    void *v1, *v3, *v6, *v9, *v12, *v16, *v20, *v21, *v25, *v29, *v33, *v38, *v42, *v46, *v49, *v54;
    uint64_t v2, v4, v5, v8, v10, v11, v13, v14, v15, v17, v18, v19, v22, v23, v24, v26, v27, v28, v30,
        v31, v32, v34, v35, v36, v37, v39, v40, v41, v45, v48, v52, v53;
    int64_t v7;
    uint32_t v43, v50;
    int32_t v44, v47, v51, v55;

    v1 = (void *)a1 + 32;
    v2 = 512;
    v3 = v1;
    while (v2 != 0) {
        *(uint64_u *)v3 = 0;
        v2 = v2 - 1;
        v3 = v3 + 8;
    }
    v4 = a1->f0x8_64;
    v5 = a1->f0x0_64 + v4;
    v6 = (void *)(v5 - 24);
    v7 = 24 - v4;
    if ((v7 < 0) ^ add_overflow_s64(-v4, 24)) {
        v8 = *(uint64_u *)(v6 + v7);
        for (;;) {
            v9 = v6 + v7;
            v10 = *(uint64_u *)(v9 + 8);
            if (v8 == v10) {
                v11 = (v10 << 8) ^ v8;
                if (v11 > 255) {
                    v12 = v1 + ((uint64_t)(uint8_t)v8 << 2);
                    *(uint32_u *)v12 = *(uint32_u *)v12 + 2;
                    v13 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 8) << 2) + 1024;
                    *(uint32_u *)v13 = *(uint32_u *)v13 + 2;
                    v14 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 16) << 2) + 2048;
                    *(uint32_u *)v14 = *(uint32_u *)v14 + 2;
                    v15 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 24) << 2) + 3072;
                    *(uint32_u *)v15 = *(uint32_u *)v15 + 2;
                    v16 = v1 + ((uint64_t)(uint8_t)(v8 >> 32) << 2);
                    *(uint32_u *)v16 = *(uint32_u *)v16 + 2;
                    v17 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 40) << 2) + 1024;
                    *(uint32_u *)v17 = *(uint32_u *)v17 + 2;
                    v18 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 48) << 2) + 2048;
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 2;
                    v19 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 56) << 2) + 3072;
                    *(uint32_u *)v19 = *(uint32_u *)v19 + 2;
                    v7 = v7 + 16;
                    if (v7 >= 0) break;
                    v8 = *(uint64_u *)(v9 + 16);
                } else {
                    v20 = v1 + (v11 << 2);
                    *(uint32_u *)v20 = *(uint32_u *)v20 + 16;
                    v7 = v7 + 16;
                    if (v7 >= 0) break;
                    v8 = *(uint64_u *)(v9 + 16);
                }
            } else {
                v21 = v1 + ((uint64_t)(uint8_t)v8 << 2);
                *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                v22 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 8) << 2) + 1024;
                *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                v23 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 16) << 2) + 2048;
                *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                v24 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 24) << 2) + 3072;
                *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                v25 = v1 + ((uint64_t)(uint8_t)(v8 >> 32) << 2);
                *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
                v26 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 40) << 2) + 1024;
                *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                v27 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 48) << 2) + 2048;
                *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
                v28 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v8 >> 56) << 2) + 3072;
                *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                v8 = *(uint64_u *)(v9 + 16);
                v29 = v1 + ((uint64_t)(uint8_t)v10 << 2);
                *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
                v30 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v10 >> 8) << 2) + 1024;
                *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
                v31 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v10 >> 16) << 2) + 2048;
                *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
                v32 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v10 >> 24) << 2) + 3072;
                *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
                v33 = v1 + ((uint64_t)(uint8_t)(v10 >> 32) << 2);
                *(uint32_u *)v33 = *(uint32_u *)v33 + 1;
                v34 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v10 >> 40) << 2) + 1024;
                *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
                v35 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v10 >> 48) << 2) + 2048;
                *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
                v36 = (uint64_t)v1 + ((uint64_t)(uint8_t)(v10 >> 56) << 2) + 3072;
                *(uint32_u *)v36 = *(uint32_u *)v36 + 1;
                v7 = v7 + 16;
                if (v7 >= 0) break;
            }
        }
    }
    if (v7 != 24) {
        v37 = v7 - 24;
        do {
            v38 = v1 + ((uint64_t)*(uint8_t *)(v5 + v37) << 2);
            *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
            v37 = v37 + 1;
        } while (v37 != 0);
    }
    v39 = a1->f0x18_64;
    v40 = a1->f0x10_64;
    v41 = (uint32_t)(uint16_t)v39 << 2;
    if (((uint32_t)v39 & 0x10000) == 0) {
        for (;;) {
            if (((uint32_t)v41 & 0xf) == 0) break;
            v42 = v1 + v41;
            v43 = *(uint32_u *)v42 + *(uint32_u *)(v42 + 1024) + *(uint32_u *)(v42 + 2048) + *(uint32_u *)(v42 + 3072);
            *(uint32_u *)(v40 + v41) = v43;
            v41 = (uint32_t)v41 - 4;
            v39 = v43;
        }
        v44 = (uint32_t)v41 - 16;
        if (v44 >= 0) {
            v45 = (uint32_t)v44;
            do {
                v46 = v1 + v45;
                *(uint128_u *)(v40 + v45) = v_add32x4(v_add32x4(v_add32x4(*(uint128_u *)v46, *(uint128_u *)(v46 + 1024)), *(uint128_u *)(v46 + 2048)), *(uint128_u *)(v46 + 3072));
                v47 = (uint32_t)v45 - 16;
                v45 = (uint32_t)v47;
            } while (v47 > -1);
        }
    } else {
        for (;;) {
            if (((uint32_t)v41 & 0xf) == 0) break;
            v48 = v40 + v41;
            v49 = v1 + v41;
            v50 = *(uint32_u *)v48 + *(uint32_u *)v49 + *(uint32_u *)(v49 + 1024) + *(uint32_u *)(v49 + 2048) + *(uint32_u *)(v49 + 3072);
            *(uint32_u *)v48 = v50;
            v41 = (uint32_t)v41 - 4;
            v39 = v50;
        }
        v51 = (uint32_t)v41 - 16;
        if (v51 >= 0) {
            v52 = (uint32_t)v51;
            do {
                v53 = v40 + v52;
                v54 = v1 + v52;
                *(uint128_u *)v53 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(*(uint128_u *)v53, *(uint128_u *)v54), *(uint128_u *)(v54 + 1024)), *(uint128_u *)(v54 + 2048)), *(uint128_u *)(v54 + 3072));
                v55 = (uint32_t)v52 - 16;
                v52 = (uint32_t)v55;
            } while (v55 > -1);
        }
    }
    return v39;
}

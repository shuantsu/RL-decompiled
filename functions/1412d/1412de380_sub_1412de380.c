/* sub_1412de380 @ 0x1412de380
 * 1859 bytes, 12 blocks, 476 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fc9010 g_141fc9010 read|addr|indexed 1,4
 *   0x141fc9410 g_141fc9410 read|addr|indexed 1,4
 *   0x141fc9810 g_141fc9810 read|addr|indexed 1,4
 *   0x141fc9c10 g_141fc9c10 read|addr|indexed 4
 * interface:
 *   signature: void sub_1412de380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412de380_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[240];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412de380_2) == 276, "");

// 0x1412de380 sub_1412de380 (1859 bytes)
// likely: that there is no result (heuristic)
void sub_1412de380(void *a1, void *a2, struct s_1412de380_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61;
    void *v23;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL || a3 == NULL) {
        return;
    }
    v1 = a3->f0x110_32;
    if (((v1 - 12) & 0xfffffff9) == 0 && v1 != 18) {
        v2 = ((((((uint32_t)*(uint8_t *)a1 << 8) ^ *(uint8_t *)(a1 + 1)) << 8) ^ *(uint8_t *)(a1 + 2)) << 8) ^ *(uint8_t *)(a1 + 3) ^ a3->f0x0_32;
        v3 = ((((((uint32_t)*(uint8_t *)(a1 + 4) << 8) ^ *(uint8_t *)(a1 + 5)) << 8) ^ *(uint8_t *)(a1 + 6)) << 8) ^ *(uint8_t *)(a1 + 7) ^ a3->f0x4_32;
        v4 = ((((((uint32_t)*(uint8_t *)(a1 + 8) << 8) ^ *(uint8_t *)(a1 + 9)) << 8) ^ *(uint8_t *)(a1 + 10)) << 8) ^ *(uint8_t *)(a1 + 11) ^ a3->f0x8_32;
        v5 = ((((((uint32_t)*(uint8_t *)(a1 + 12) << 8) ^ *(uint8_t *)(a1 + 13)) << 8) ^ *(uint8_t *)(a1 + 14)) << 8) ^ *(uint8_t *)(a1 + 15) ^ a3->f0xc_32;
        v6 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v4 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v4 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v4 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v4 << 2));
        v7 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v5 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v5 << 2));
        v8 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v3 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v3 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v3 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v3 << 2)) ^ v6;
        v9 = v7 ^ v8;
        v10 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v2 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v2 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v2 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v2 << 2)) ^ v8;
        v11 = v6 ^ v7 ^ v10;
        v12 = v8 ^ v11;
        v13 = rol32(v11, 16);
        v14 = (((v9 & 0xff0000) ^ (v9 >> 16)) >> 8) ^ (((v9 & 0xff00) ^ (v9 << 16)) << 8);
        v15 = v12 << 8;
        v16 = (((v12 >> 8) ^ v15) & 0xff00ff) ^ v15 ^ v13;
        v17 = v10 ^ v16;
        v18 = v14 ^ v16 ^ a3->f0x1c_32;
        v19 = v13 ^ v14 ^ v17;
        v20 = v17 ^ a3->f0x10_32;
        v21 = v19 ^ a3->f0x18_32;
        v22 = v16 ^ (a3->f0x14_32 ^ v19);
        v23 = (void *)a3 + 32;
        if (v1 != 2) {
            v24 = v1 - 2;
            do {
                v25 = *(uint32_u *)(g_141fc9810 + ((uint64_t)v21 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v21 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9010 + ((uint64_t)(uint8_t)(v21 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)v21 << 2));
                v26 = *(uint32_u *)(g_141fc9810 + ((uint64_t)v18 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v18 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9010 + ((uint64_t)(uint8_t)(v18 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)v18 << 2));
                v27 = *(uint32_u *)(g_141fc9810 + ((uint64_t)v22 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v22 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9010 + ((uint64_t)(uint8_t)(v22 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)v22 << 2)) ^ v25;
                v28 = v26 ^ v27;
                v29 = v28 << 8;
                v30 = *(uint32_u *)(g_141fc9810 + ((uint64_t)v20 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v20 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9010 + ((uint64_t)(uint8_t)(v20 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)v20 << 2)) ^ v27;
                v31 = v25 ^ v26 ^ v30;
                v32 = v27 ^ v31;
                v33 = (((v28 >> 8) ^ v29) & 0xff00ff) ^ v29;
                v34 = (((v32 & 0xff0000) ^ (v32 >> 16)) >> 8) ^ (((v32 & 0xff00) ^ (v32 << 16)) << 8) ^ v31;
                v35 = rol32(v30, 16) ^ v34;
                v36 = v31 ^ v33 ^ v35;
                v37 = v33 ^ v34 ^ *(uint32_u *)(v23 + 12);
                v38 = v36 ^ *(uint32_u *)(v23 + 8);
                v39 = v34 ^ (*(uint32_u *)(v23 + 4) ^ v36);
                v40 = v35 ^ *(uint32_u *)v23;
                v41 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v38 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v38 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v38 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v38 << 2));
                v42 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v37 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v37 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v37 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v37 << 2));
                v43 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v39 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v39 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v39 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v39 << 2)) ^ v41;
                v44 = v42 ^ v43;
                v45 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v40 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v40 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v40 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v40 << 2)) ^ v43;
                v46 = v41 ^ v42 ^ v45;
                v47 = v43 ^ v46;
                v48 = rol32(v46, 16);
                v49 = (((v44 & 0xff0000) ^ (v44 >> 16)) >> 8) ^ (((v44 & 0xff00) ^ (v44 << 16)) << 8);
                v50 = v47 << 8;
                v51 = (((v47 >> 8) ^ v50) & 0xff00ff) ^ v50 ^ v48;
                v52 = v45 ^ v51;
                v18 = v49 ^ v51 ^ *(uint32_u *)(v23 + 28);
                v53 = v48 ^ v49 ^ v52;
                v20 = v52 ^ *(uint32_u *)(v23 + 16);
                v21 = v53 ^ *(uint32_u *)(v23 + 24);
                v22 = v51 ^ (*(uint32_u *)(v23 + 20) ^ v53);
                v23 = v23 + 32;
                v24 = v24 - 2;
            } while (v24 != 0);
        }
        v54 = (((((uint8_t)(*(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v20 >> 16) << 2)) >> 8) | ((uint32_t)*(uint8_t *)(g_141fc9810 + ((uint64_t)v20 >> 24 << 2)) << 8)) << 8) | *(uint8_t *)(g_141fc9010 + ((uint64_t)(uint8_t)(v20 >> 8) << 2))) << 8) | *(uint8_t *)(g_141fc9410 + ((uint64_t)(uint8_t)v20 << 2));
        v55 = v54 ^ *(uint32_u *)v23;
        v56 = (((((uint8_t)(*(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v22 >> 16) << 2)) >> 8) | ((uint32_t)*(uint8_t *)(g_141fc9810 + ((uint64_t)v22 >> 24 << 2)) << 8)) << 8) | *(uint8_t *)(g_141fc9010 + ((uint64_t)(uint8_t)(v22 >> 8) << 2))) << 8) | *(uint8_t *)(g_141fc9410 + ((uint64_t)(uint8_t)v22 << 2));
        v57 = v56 ^ *(uint32_u *)(v23 + 4);
        v58 = (((((uint8_t)(*(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v21 >> 16) << 2)) >> 8) | ((uint32_t)*(uint8_t *)(g_141fc9810 + ((uint64_t)v21 >> 24 << 2)) << 8)) << 8) | *(uint8_t *)(g_141fc9010 + ((uint64_t)(uint8_t)(v21 >> 8) << 2))) << 8) | *(uint8_t *)(g_141fc9410 + ((uint64_t)(uint8_t)v21 << 2));
        v59 = v58 ^ *(uint32_u *)(v23 + 8);
        v60 = (((((uint8_t)(*(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v18 >> 16) << 2)) >> 8) | ((uint32_t)*(uint8_t *)(g_141fc9810 + ((uint64_t)v18 >> 24 << 2)) << 8)) << 8) | *(uint8_t *)(g_141fc9010 + ((uint64_t)(uint8_t)(v18 >> 8) << 2))) << 8) | *(uint8_t *)(g_141fc9410 + ((uint64_t)(uint8_t)v18 << 2));
        v61 = v60 ^ *(uint32_u *)(v23 + 12);
        *(uint8_t *)a2 = (uint8_t)(v55 >> 24);
        *(uint8_t *)(a2 + 1) = (uint8_t)(v55 >> 16);
        *(uint8_t *)(a2 + 2) = (uint8_t)(v55 >> 8);
        *(uint8_t *)(a2 + 4) = (uint8_t)(v57 >> 24);
        *(uint8_t *)(a2 + 5) = (uint8_t)(v57 >> 16);
        *(uint8_t *)(a2 + 6) = (uint8_t)(v57 >> 8);
        *(uint8_t *)(a2 + 8) = (uint8_t)(v59 >> 24);
        *(uint8_t *)(a2 + 9) = (uint8_t)(v59 >> 16);
        *(uint8_t *)(a2 + 10) = (uint8_t)(v59 >> 8);
        *(uint8_t *)(a2 + 12) = (uint8_t)(v61 >> 24);
        *(uint8_t *)(a2 + 13) = (uint8_t)(v61 >> 16);
        *(uint8_t *)(a2 + 14) = (uint8_t)(v61 >> 8);
        *(uint8_t *)(a2 + 3) = v55;
        *(uint8_t *)(a2 + 7) = v57;
        *(uint8_t *)(a2 + 11) = v59;
        *(uint8_t *)(a2 + 15) = v61;
    }
    return;
}

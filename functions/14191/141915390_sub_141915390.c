/* sub_141915390 @ 0x141915390
 * 1263 bytes, 56 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419153cd sub_141922380
 *   0x141915766 sub_14174c340
 *   0x141915779 sub_14194aa40
 * structure: 27 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141915390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141915390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[561];
    uint8_t f0x231_8;
    uint8_t _pad_0x232[1];
    uint8_t f0x233_8;
    uint8_t _pad_0x234[20];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[184];
    uint64_t f0x338_64; /* pointer */
    uint64_t f0x340_64;
    uint8_t _pad_0x348[64];
    uint64_t f0x388_64; /* pointer */
    uint64_t f0x390_64;
    uint8_t _pad_0x398[8];
    uint64_t f0x3a0_64; /* pointer */
    uint8_t _pad_0x3a8[264];
    uint64_t f0x4b0_64; /* pointer */
    uint64_t f0x4b8_64; /* pointer */
    uint8_t _pad_0x4c0[160];
    uint64_t f0x560_64; /* struct s_14194aa40_0 * */
    uint64_t f0x568_64; /* struct s_14174c340_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141915390_0) == 1392, "");

struct s_14174c340_0; /* likely: accessed elsewhere (types.h) */

struct s_14194aa40_0; /* likely: accessed elsewhere (types.h) */

// 0x141915390 sub_141915390 (1263 bytes)
// likely: the result (heuristic)
uint64_t sub_141915390(struct s_141915390_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v9, v14, v22, v23, v24, v25, v26, v27, v28, v29, v37, v38, v39, v54,
        v55, v61, v63, v65, v67, v68, v69;
    int64_t v3, v35;
    uint32_t v4, v15, v32, v36, v53, v56, v60, v62, v66, v73;
    uint8_t v8, v12;
    void *v10, *v13, *v16, *v18, *v20, *v30, *v31, *v33, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v59, *v64, *v70, *v71, *v72;
    uint16_t v11, v17, v19, v21;
    uint128_t v34;
    struct s_14174c340_0 *v57;
    struct s_14194aa40_0 *v58;
    uint8_t local_38;

    v1 = (int64_t)(a1->f0x250_64 - a1->f0x248_64) >> 4;
    local_38 = 0;
    sub_141922380((void *)a1 + 1200, v1, &local_38);
    v2 = a1->f0x4b0_64;
    while (v2 != a1->f0x4b8_64) {
        *(uint8_t *)v2 = 0;
        v2 = v2 + 1;
    }
    v3 = a1->f0x340_64 - a1->f0x338_64;
    v4 = v3 / 48;
    if (v4 == 0) {
        v5 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
    } else {
        v6 = 0;
        v7 = v4;
        v8 = 0;
        do {
            v9 = v6 + a1->f0x338_64;
            v10 = (void *)(v9 + 44);
            v11 = *(uint16_u *)v10;
            v12 = (uint8_t)v11 & 3;
            if (v12 == 3) {
                v5 = v12;
                goto continue_b11;
            }
            v13 = (void *)a1->f0x278_64;
            v14 = *(uint32_u *)v9;
            v15 = (uint8_t)(*(uint16_u *)(v13 + (v14 << 1)) >> 10) & 1;
            v16 = (void *)(v9 + 4);
            v17 = *(uint16_u *)(v13 + ((uint64_t)*(uint32_u *)v16 << 1)) & 0x400;
            v18 = (void *)(v9 + 8);
            v19 = *(uint16_u *)(v13 + ((uint64_t)*(uint32_u *)v18 << 1)) & 0x400;
            v20 = (void *)(v9 + 12);
            v21 = *(uint16_u *)(v13 + ((uint64_t)*(uint32_u *)v20 << 1)) & 0x400;
            if ((uint8_t)(v21 != 0 ? 1 : (v19 != 0 ? 1 : (v17 != 0 ? 1 : v15))) == 0) {
                v22 = v14 + a1->f0x4b0_64;
                *(uint8_t *)v22 = *(uint8_t *)v22 | 1;
                v23 = *(uint32_u *)v16 + a1->f0x4b0_64;
                *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
                v24 = *(uint32_u *)v18 + a1->f0x4b0_64;
                *(uint8_t *)v24 = *(uint8_t *)v24 | 1;
                v5 = a1->f0x4b0_64;
                v25 = *(uint32_u *)v20 + v5;
                *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
            } else {
                *(uint16_u *)v10 = v11 | 1;
                v26 = *(uint32_u *)v9 + a1->f0x4b0_64;
                *(uint8_t *)v26 = *(uint8_t *)v26 | 2;
                v27 = *(uint32_u *)v16 + a1->f0x4b0_64;
                *(uint8_t *)v27 = *(uint8_t *)v27 | 2;
                v28 = *(uint32_u *)v18 + a1->f0x4b0_64;
                *(uint8_t *)v28 = *(uint8_t *)v28 | 2;
                v5 = a1->f0x4b0_64;
                v29 = *(uint32_u *)v20 + v5;
                *(uint8_t *)v29 = *(uint8_t *)v29 | 2;
                v30 = (void *)(v9 + 16);
                v31 = (void *)(v9 + 36);
                v32 = ((uint128_t)*(uint32_u *)v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_u *)v30 = (*(uint128_u *)v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v33 = (void *)(v9 + 32);
                v34 = (uint128_t)*(uint32_u *)v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                *(uint32_u *)v31 = v32;
                *(uint32_u *)v33 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                v8 = 1;
            }
            if ((uint8_t)(v21 == 0 ? 0 : (v19 == 0 ? 0 : (v17 == 0 ? 0 : v15))) != 0) {
                *(uint16_u *)v10 = *(uint16_u *)v10 | 2;
            }
        continue_b11:
            v6 = v6 + 48;
            v7 = v7 - 1;
        } while (v7 != 0);
        if (v8 != 0) {
            v35 = a1->f0x340_64 - a1->f0x338_64;
            v5 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v35, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
            v36 = v35 / 48;
            if (v36 != 0) {
                v37 = 0;
                v38 = v36;
                do {
                    v39 = v37 + a1->f0x338_64;
                    if ((*(uint8_t *)(v39 + 44) & 1) != 0) goto continue_b34;
                    v40 = (void *)a1->f0x4b0_64;
                    if ((*(uint8_t *)(v40 + *(uint32_u *)v39) & 2) != 0 && (*(uint8_t *)(v40 + *(uint32_u *)(v39 + 4)) & 2) != 0) {
                        v41 = (void *)(v39 + 16);
                        *(uint32_u *)v41 = (uint128_t)*(uint32_u *)v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    v42 = (void *)a1->f0x4b0_64;
                    if ((*(uint8_t *)(v42 + *(uint32_u *)v39) & 2) != 0 && (*(uint8_t *)(v42 + *(uint32_u *)(v39 + 8)) & 2) != 0) {
                        v43 = (void *)(v39 + 20);
                        *(uint32_u *)v43 = (uint128_t)*(uint32_u *)v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    v44 = (void *)a1->f0x4b0_64;
                    if ((*(uint8_t *)(v44 + *(uint32_u *)v39) & 2) != 0 && (*(uint8_t *)(v44 + *(uint32_u *)(v39 + 12)) & 2) != 0) {
                        v45 = (void *)(v39 + 24);
                        *(uint32_u *)v45 = (uint128_t)*(uint32_u *)v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    v46 = (void *)a1->f0x4b0_64;
                    v47 = (void *)(v39 + 4);
                    if ((*(uint8_t *)(v46 + *(uint32_u *)v47) & 2) != 0 && (*(uint8_t *)(v46 + *(uint32_u *)(v39 + 8)) & 2) != 0) {
                        v48 = (void *)(v39 + 28);
                        *(uint32_u *)v48 = (uint128_t)*(uint32_u *)v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    v49 = (void *)a1->f0x4b0_64;
                    if ((*(uint8_t *)(v49 + *(uint32_u *)v47) & 2) != 0 && (*(uint8_t *)(v49 + *(uint32_u *)(v39 + 12)) & 2) != 0) {
                        v50 = (void *)(v39 + 32);
                        *(uint32_u *)v50 = (uint128_t)*(uint32_u *)v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    v51 = (void *)a1->f0x4b0_64;
                    v5 = *(uint32_u *)(v39 + 8);
                    if ((*(uint8_t *)(v51 + v5) & 2) == 0) goto continue_b34;
                    v5 = *(uint32_u *)(v39 + 12);
                    if ((*(uint8_t *)(v51 + v5) & 2) != 0) {
                        v52 = (void *)(v39 + 36);
                        *(uint32_u *)v52 = (uint128_t)*(uint32_u *)v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                continue_b34:
                    v37 = v37 + 48;
                    v38 = v38 - 1;
                } while (v38 != 0);
            }
        }
    }
    a1->f0x231_8 = 0;
    v53 = (uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4);
    if (v53 != 0) {
        v54 = 0;
        v55 = 0;
        v56 = 0;
        do {
            v5 = a1->f0x4b0_64;
            if ((*(uint8_t *)(v54 + v5) & 1) != 0) goto continue_b45;
            v5 = a1->f0x278_64;
            if ((*(uint16_u *)(v55 + v5) & 0x400) != 0) goto continue_b45;
            v57 = (struct s_14174c340_0 *)a1->f0x568_64;
            if (v57 != NULL) {
                sub_14174c340(v57, v56);
            }
            v58 = (struct s_14194aa40_0 *)a1->f0x560_64;
            if (v58 != NULL) {
                sub_14194aa40(v58, v56);
            }
            v5 = a1->f0x278_64;
            v59 = (void *)(v5 + v55);
            *(uint16_u *)v59 = *(uint16_u *)v59 | 0x400;
            a1->f0x231_8 = 1;
        continue_b45:
            v60 = v56 + 1;
            v54 = v54 + 1;
            v55 = v55 + 2;
            v56 = v60;
        } while (v56 < v53);
    }
    v61 = a1->f0x388_64;
    v62 = (uint32_t)((a1->f0x390_64 - v61) >> 2);
    if (v62 == 3) {
        return v5;
    }
    v63 = 2;
    do {
        v64 = (void *)a1->f0x278_64;
        v65 = (uint64_t)(uint32_t)(v63 - 2) << 2;
        v66 = *(uint32_u *)(v61 + v65);
        if ((*(uint16_u *)(v64 + ((uint64_t)v66 << 1)) & 0x400) != 0 || (*(uint16_u *)(v64 + ((uint64_t)*(uint32_u *)(v61 + ((uint64_t)(uint32_t)(v63 - 1) << 2)) << 1)) & 0x400) != 0 || (*(uint16_u *)(v64 + ((uint64_t)*(uint32_u *)(v61 + ((uint64_t)(uint32_t)v63 << 2)) << 1)) & 0x400) != 0 || (*(uint16_u *)(v64 + ((uint64_t)*(uint32_u *)(v61 + ((uint64_t)(uint32_t)(v63 + 1) << 2)) << 1)) & 0x400) != 0) {
            v67 = (uint64_t)(uint32_t)(v63 - 1) << 2;
            *(uint32_u *)(v61 + v67) = v66;
            v68 = (uint64_t)(uint32_t)(v63 + 1) << 2;
            *(uint32_u *)(v61 + v68) = v66;
            v69 = (uint64_t)(uint32_t)v63 << 2;
            *(uint32_u *)(v61 + v69) = v66;
            v70 = (void *)a1->f0x3a0_64;
            *(uint32_u *)(v70 + v67) = *(uint32_u *)(v70 + v65);
            v71 = (void *)a1->f0x3a0_64;
            *(uint32_u *)(v71 + v69) = *(uint32_u *)(v71 + v65);
            v72 = (void *)a1->f0x3a0_64;
            *(uint32_u *)(v72 + v68) = *(uint32_u *)(v72 + v65);
            a1->f0x233_8 = 1;
        }
        v73 = (uint32_t)v63 + 2;
        v63 = (uint32_t)v63 + 4;
    } while (v73 < v62 - 3);
    return v73;
}

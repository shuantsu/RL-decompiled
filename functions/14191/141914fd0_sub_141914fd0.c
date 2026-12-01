/* sub_141914fd0 @ 0x141914fd0
 * 949 bytes, 46 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419152a7 sub_14174c340
 *   0x1419152ba sub_14194aa40
 * structure: 24 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141914fd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141914fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[561];
    uint8_t f0x231_8;
    uint8_t _pad_0x232[1];
    uint8_t f0x233_8;
    uint8_t _pad_0x234[20];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[88];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[8];
    uint64_t f0x2f0_64; /* pointer */
    uint8_t _pad_0x2f8[144];
    uint64_t f0x388_64; /* pointer */
    uint64_t f0x390_64;
    uint8_t _pad_0x398[8];
    uint64_t f0x3a0_64; /* pointer */
    uint8_t _pad_0x3a8[440];
    uint64_t f0x560_64; /* struct s_14194aa40_0 * */
    uint64_t f0x568_64; /* struct s_14174c340_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914fd0_0) == 1392, "");

struct s_14174c340_0; /* likely: accessed elsewhere (types.h) */

struct s_14194aa40_0; /* likely: accessed elsewhere (types.h) */

// 0x141914fd0 sub_141914fd0 (949 bytes)
// likely: that there is no result (heuristic)
void sub_141914fd0(struct s_141914fd0_0 *a1)
{
    uint32_t v1, v6, v7, v45, v47, v52, v54, v58;
    uint64_t v2, v3, v4, v8, v9, v10, v12, v16, v18, v22, v24, v28, v30, v34, v35, v36, v37, v38, v40,
        v44, v46, v48, v53, v55, v57, v59, v60;
    int64_t v5;
    void *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v39, *v41, *v43, *v56,
        *v61, *v62;
    uint16_t v14, v20, v26, v32, v42, v49;
    struct s_14174c340_0 *v50;
    struct s_14194aa40_0 *v51;

    v1 = (uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4);
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 + a1->f0x278_64;
            *(uint16_u *)v4 = *(uint16_u *)v4 & 0xbfff;
            v2 = v2 + 2;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = a1->f0x2e0_64 - a1->f0x2d8_64;
    if ((uint32_t)((uint64_t)v5 >> 3) < 4) {
        v6 = 0;
    } else {
        v7 = ((uint32_t)((v5 >> 3) - 4) >> 2) + 1;
        v8 = 0;
        v9 = 0;
        v10 = v7;
        do {
            v11 = (void *)a1->f0x278_64;
            v12 = v8 + a1->f0x2d8_64;
            v13 = v11 + ((uint64_t)*(uint32_u *)v12 << 1);
            v14 = *(uint16_u *)v13;
            if ((v14 & 0x400) != 0) {
                *(uint32_u *)(v9 + a1->f0x2f0_64) = 0;
            } else {
                v15 = (void *)(v12 + 4);
                if ((*(uint16_u *)(v11 + ((uint64_t)*(uint32_u *)v15 << 1)) & 0x400) != 0) {
                    *(uint32_u *)(v9 + a1->f0x2f0_64) = 0;
                } else {
                    *(uint16_u *)v13 = v14 | 0x4000;
                    v16 = a1->f0x278_64 + ((uint64_t)*(uint32_u *)v15 << 1);
                    *(uint16_u *)v16 = *(uint16_u *)v16 | 0x4000;
                }
            }
            v17 = (void *)a1->f0x278_64;
            v18 = a1->f0x2d8_64 + v8;
            v19 = v17 + ((uint64_t)*(uint32_u *)(v18 + 8) << 1);
            v20 = *(uint16_u *)v19;
            if ((v20 & 0x400) != 0) {
                *(uint32_u *)(a1->f0x2f0_64 + v9 + 4) = 0;
            } else {
                v21 = (void *)(v18 + 12);
                if ((*(uint16_u *)(v17 + ((uint64_t)*(uint32_u *)v21 << 1)) & 0x400) != 0) {
                    *(uint32_u *)(a1->f0x2f0_64 + v9 + 4) = 0;
                } else {
                    *(uint16_u *)v19 = v20 | 0x4000;
                    v22 = a1->f0x278_64 + ((uint64_t)*(uint32_u *)v21 << 1);
                    *(uint16_u *)v22 = *(uint16_u *)v22 | 0x4000;
                }
            }
            v23 = (void *)a1->f0x278_64;
            v24 = a1->f0x2d8_64 + v8;
            v25 = v23 + ((uint64_t)*(uint32_u *)(v24 + 16) << 1);
            v26 = *(uint16_u *)v25;
            if ((v26 & 0x400) != 0) {
                *(uint32_u *)(a1->f0x2f0_64 + v9 + 8) = 0;
            } else {
                v27 = (void *)(v24 + 20);
                if ((*(uint16_u *)(v23 + ((uint64_t)*(uint32_u *)v27 << 1)) & 0x400) != 0) {
                    *(uint32_u *)(a1->f0x2f0_64 + v9 + 8) = 0;
                } else {
                    *(uint16_u *)v25 = v26 | 0x4000;
                    v28 = a1->f0x278_64 + ((uint64_t)*(uint32_u *)v27 << 1);
                    *(uint16_u *)v28 = *(uint16_u *)v28 | 0x4000;
                }
            }
            v29 = (void *)a1->f0x278_64;
            v30 = v8 + a1->f0x2d8_64;
            v31 = v29 + ((uint64_t)*(uint32_u *)(v30 + 24) << 1);
            v32 = *(uint16_u *)v31;
            if ((v32 & 0x400) == 0) {
                v33 = (void *)(v30 + 28);
                if ((*(uint16_u *)(v29 + ((uint64_t)*(uint32_u *)v33 << 1)) & 0x400) == 0) {
                    *(uint16_u *)v31 = v32 | 0x4000;
                    v34 = a1->f0x278_64 + ((uint64_t)*(uint32_u *)v33 << 1);
                    *(uint16_u *)v34 = *(uint16_u *)v34 | 0x4000;
                    goto continue_b21;
                }
            }
            *(uint32_u *)(a1->f0x2f0_64 + v9 + 12) = 0;
        continue_b21:
            v8 = v8 + 32;
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        v6 = v7 << 2;
    }
    if (v6 < (uint32_t)((uint64_t)v5 >> 3)) {
        v35 = v6;
        v36 = v35 << 3;
        v37 = v35 << 2;
        v38 = (uint32_t)((uint64_t)v5 >> 3) - v6;
        do {
            v39 = (void *)a1->f0x278_64;
            v40 = v36 + a1->f0x2d8_64;
            v41 = v39 + ((uint64_t)*(uint32_u *)v40 << 1);
            v42 = *(uint16_u *)v41;
            if ((v42 & 0x400) == 0) {
                v43 = (void *)(v40 + 4);
                if ((*(uint16_u *)(v39 + ((uint64_t)*(uint32_u *)v43 << 1)) & 0x400) == 0) {
                    *(uint16_u *)v41 = v42 | 0x4000;
                    v44 = a1->f0x278_64 + ((uint64_t)*(uint32_u *)v43 << 1);
                    *(uint16_u *)v44 = *(uint16_u *)v44 | 0x4000;
                    goto continue_b28;
                }
            }
            *(uint32_u *)(v37 + a1->f0x2f0_64) = 0;
        continue_b28:
            v36 = v36 + 8;
            v37 = v37 + 4;
            v38 = v38 - 1;
        } while (v38 != 0);
    }
    a1->f0x231_8 = 0;
    v45 = (uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4);
    if (v45 != 0) {
        v46 = 0;
        v47 = 0;
        do {
            v48 = v46 + a1->f0x278_64;
            v49 = *(uint16_u *)v48;
            if ((v49 & 0x4400) != 0) goto continue_b37;
            *(uint16_u *)v48 = v49 | 0x400;
            v50 = (struct s_14174c340_0 *)a1->f0x568_64;
            if (v50 != NULL) {
                sub_14174c340(v50, v47);
            }
            v51 = (struct s_14194aa40_0 *)a1->f0x560_64;
            if (v51 != NULL) {
                sub_14194aa40(v51, v47);
            }
            a1->f0x231_8 = 1;
        continue_b37:
            v52 = v47 + 1;
            v46 = v46 + 2;
            v47 = v52;
        } while (v47 < v45);
    }
    v53 = a1->f0x388_64;
    v54 = (uint32_t)((a1->f0x390_64 - v53) >> 2);
    if (v54 == 2) {
        return;
    }
    v55 = 2;
    for (;;) {
        v56 = (void *)a1->f0x278_64;
        v57 = (uint64_t)(uint32_t)(v55 - 2) << 2;
        v58 = *(uint32_u *)(v53 + v57);
        if ((*(uint16_u *)(v56 + ((uint64_t)v58 << 1)) & 0x400) != 0 || (*(uint16_u *)(v56 + ((uint64_t)*(uint32_u *)(v53 + ((uint64_t)(uint32_t)(v55 - 1) << 2)) << 1)) & 0x400) != 0 || (*(uint16_u *)(v56 + ((uint64_t)*(uint32_u *)(v53 + ((uint64_t)(uint32_t)v55 << 2)) << 1)) & 0x400) != 0) {
            v59 = (uint64_t)(uint32_t)(v55 - 1) << 2;
            *(uint32_u *)(v53 + v59) = v58;
            v60 = (uint64_t)(uint32_t)v55 << 2;
            *(uint32_u *)(v53 + v60) = v58;
            v61 = (void *)a1->f0x3a0_64;
            *(uint32_u *)(v61 + v59) = *(uint32_u *)(v61 + v57);
            v62 = (void *)a1->f0x3a0_64;
            *(uint32_u *)(v62 + v60) = *(uint32_u *)(v62 + v57);
            a1->f0x233_8 = 1;
        }
        if ((uint32_t)v55 + 1 < v54 - 2) {
            v55 = (uint32_t)v55 + 3;
        } else {
            break;
        }
    }
    return;
}

/* sub_14057a830 @ 0x14057a830
 * 1945 bytes, 59 blocks, 445 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6360, unwind sub_1419c6380, unwind sub_1419c6390
 * calls:
 *   0x14057a8a1 sub_140a9cf30
 *   0x14057a8ee sub_140a8b760
 *   0x14057a9ac (indirect)
 *   0x14057a9bf (indirect)
 *   0x14057a9d6 (indirect)
 *   0x14057a9dc sub_140450250
 *   0x14057a9ee (indirect)
 *   0x14057a9f4 sub_14041a790
 *   0x14057aa06 (indirect)
 *   0x14057aa0c sub_1404503d0
 *   0x14057aa1e (indirect)
 *   0x14057aa24 sub_140450150
 *   0x14057aa36 (indirect)
 *   0x14057aa70 sub_140498d70
 *   0x14057ab00 (indirect)
 *   0x14057ab47 sub_140550340
 *   0x14057ab54 atexit
 *   0x14057ab78 (indirect)
 *   0x14057ab84 sub_140498d70
 *   0x14057ac0f sub_14057d9c0
 *   0x14057ac1a sub_140580510
 *   0x14057ac64 (indirect)
 *   0x14057ac70 sub_140498d70
 *   0x14057ad0f sub_14057d9c0
 *   0x14057ad1a sub_140580510
 *   0x14057ad60 sub_140550340
 *   0x14057ad6d atexit
 *   0x14057ad91 (indirect)
 *   0x14057addc (indirect)
 *   0x14057ade2 sub_1404503d0
 *   0x14057adf4 (indirect)
 *   0x14057adff sub_140498d70
 *   0x14057ae6f sub_140498d70
 *   0x14057af0f sub_14057d9c0
 *   0x14057af1a sub_140580510
 *   0x14057af64 (indirect)
 * structure: 32 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141b94580 g_141b94580 stored
 *   0x141c02808 g_141c02808 stored
 *   0x141c028d0 g_141c028d0 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3e88 g_1422c3e88 read 4
 *   0x1422c4270 g_1422c4270 read 4
 *   0x1422c4274 g_1422c4274 read 4
 *   0x1422c48d0 g_1422c48d0 addr|arg
 *   0x1422c49f0 g_1422c49f0 read 8
 *   0x1422c7960 g_1422c7960 addr
 *   0x1422c7a60 g_1422c7a60 addr
 *   0x1422c7b60 g_1422c7b60 addr
 *   0x1424f42f0 g_1424f42f0 write|arg 8
 *   0x1424f4300 g_1424f4300 write 16
 *   0x1424f4310 g_1424f4310 read|write 1,4
 *   0x1424f4318 g_1424f4318 read|write 8
 *   (14 more)
 * interface:
 *   signature: i32@rax sub_14057a830(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_14057a830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a830_0) == 164, "");

struct s_14057a830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a830_32) == 40, "");

struct s_14057a830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a830_33) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14057a830_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a830_34) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

struct s_14057a830_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a830_35) == 76, "");

struct s_14057a830_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a830_36) == 76, "");

struct s_14057a830_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a830_37) == 76, "");

// 0x14057a830 sub_14057a830 (1945 bytes)
// likely: the result (heuristic)
int32_t sub_14057a830(struct s_14057a830_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7, v8, v9, v21, v26, v29, v35, v38, v45, v48, v51, v57, v60, v67, v70, v72;
    uint64_t v3, v13, v15, v17, v19, v25, v34, v44, v56, v66, v75;
    int32_t v4, v23, v28, v32, v37, v42, v47, v54, v59, v64, v69, v77;
    void *v5, *v10, *v11, *v12, *v14, *v16, *v18, *v20, *v24, *v27, *v33, *v36, *v40, *v43, *v46, *v50,
        *v52, *v55, *v58, *v62, *v65, *v68, *v73, *v74, *v76;
    uint128_t v6;
    struct s_14057a830_36 *v22;
    struct s_14057d9c0_2 *v30;
    struct s_14057a830_37 *v31;
    struct s_14057d9c0_3 *v39;
    struct s_14057a830_33 *v41;
    struct s_14057d9c0_2 *v49;
    struct s_14057a830_34 *v53;
    struct s_14057d9c0_3 *v61;
    struct s_14057a830_35 *v63;
    struct s_14057d9c0_3 *v71;
    uint32_t local_98;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (a2 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1422c2a40;
    if (v1 != 4 && v1 - 8 > 4) {
        return 0;
    }
    if (*(uint32_u *)&g_1422c3e88 == 0) {
        return 0;
    }
    *(uint64_u *)local_68 = 0xffffffffffffffff;
    *(uint64_u *)&local_68[8] = 0xffffffffffffffff;
    sub_140a9cf30(&g_142505eb0, local_68);
    v2 = *(uint32_u *)&g_1424f7718;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424f7718 = v2 | 1;
        *(uint64_u *)&g_1424f76f8 = 0xbf800000bf800000;
        *(uint64_u *)((void *)&g_1424f76f8 + 8) = 0x3f800000bf800000;
        *(uint64_u *)&g_1424f7708 = 0x3f8000003f800000;
        *(uint64_u *)((void *)&g_1424f7708 + 8) = 0xbf8000003f800000;
    }
    local_98 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    if ((int32_t)a1->f0xa0_32 < 1) {
        return 1;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(a1->f0x98_64 + v3);
        *(uint64_u *)local_68 = *(uint64_u *)(*(uint64_u *)(v5 + 16) + 32) & 0x4000000000000;
        *(uint64_u *)&local_68[8] = 0;
        v6 = *(uint128_u *)local_68;
        if ((uint64_t)(v6 | v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) goto continue_b53;
        v7 = *(uint32_u *)(v5 + 132);
        v8 = *(uint32_u *)(v5 + 128);
        v9 = *(uint32_u *)(v5 + 136) + v8;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 93)(v10, v8, v7, v9, v9, *(uint32_u *)(v5 + 140) + v7, 0x3f800000) /* likely */;
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 144)(v11, v5) /* likely */;
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 119)(v12, v5 + 4640) /* likely */;
        v13 = sub_140450250();
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 149)(v14, v13) /* likely */;
        v15 = sub_14041a790();
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 91)(v16, v15) /* likely */;
        v17 = sub_1404503d0();
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 150)(v18, v17) /* likely */;
        v19 = sub_140450150();
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 151)(v20, v19) /* likely */;
        v21 = *(uint32_u *)&g_1422c2a40;
        if (*(int32_u *)&g_1422c4270 < 2 || (v21 != 4 && v21 - 8 >= 5 && (v21 != 0 || *(uint32_u *)&g_1422c4274 == v21))) {
            v22 = (struct s_14057a830_36 *)sub_140498d70(v21);
            v23 = v22->f0x48_32;
            if (v23 == 0) {
                v24 = NULL;
            } else {
                v25 = v22->f0x40_64;
                v26 = *(uint32_u *)(((v25 == 0 ? (uint64_t)v22 + 56 : 0) | v25) + (((uint64_t)((int64_t)v23 - 1) & 0x422c48d0) << 2));
                if (v26 == -1) {
                    v24 = NULL;
                } else {
                    v27 = (void *)v22->f0x0_64;
                    v28 = v26;
                    for (;;) {
                        v24 = v27 + (int64_t)v28 * 24;
                        if (*(uint64_u *)v24 == (uint64_t)&g_1422c48d0) break;
                        v29 = *(uint32_u *)(v24 + 16);
                        if (v29 == -1) {
                            v24 = NULL;
                            break;
                        }
                        v28 = v29;
                    }
                }
            }
            v30 = *(ptr_u *)(v24 == NULL ? 0 : (uint64_t)v24 + 8);
            v31 = (struct s_14057a830_37 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v32 = v31->f0x48_32;
            if (v32 == 0) {
                v33 = NULL;
            } else {
                v34 = v31->f0x40_64;
                v35 = *(uint32_u *)(((v34 == 0 ? (uint64_t)v31 + 56 : 0) | v34) + (((uint64_t)((int64_t)v32 - 1) & 0x422c7b60) << 2));
                if (v35 == -1) {
                    v33 = NULL;
                } else {
                    v36 = (void *)v31->f0x0_64;
                    v37 = v35;
                    for (;;) {
                        v33 = v36 + (int64_t)v37 * 24;
                        if (*(uint64_u *)v33 == (uint64_t)&g_1422c7b60) break;
                        v38 = *(uint32_u *)(v33 + 16);
                        if (v38 == -1) {
                            v33 = NULL;
                            break;
                        }
                        v37 = v38;
                    }
                }
            }
            v39 = *(ptr_u *)(v33 == NULL ? 0 : (uint64_t)v33 + 8);
            sub_14057d9c0(&g_1424f7500, *(uint64_u *)&g_1422c49f0, v30, v39, 8, 0, 0);
            sub_140580510(v39, v5);
            v40 = *(ptr_u *)&g_1424f43b0;
            VCALL(v40, 172)(v40, 0, 0, 4, 2, &g_141c02808, 2, &g_1424f76f8, 8) /* likely */;
        } else {
            v41 = (struct s_14057a830_33 *)sub_140498d70(v21);
            v42 = v41->f0x48_32;
            if (v42 == 0) {
                v43 = NULL;
            } else {
                v44 = v41->f0x40_64;
                v45 = *(uint32_u *)(((v44 == 0 ? (uint64_t)v41 + 56 : 0) | v44) + (((uint64_t)((int64_t)v42 - 1) & 0x422c48d0) << 2));
                if (v45 == -1) {
                    v43 = NULL;
                } else {
                    v46 = (void *)v41->f0x0_64;
                    v47 = v45;
                    for (;;) {
                        v43 = v46 + (int64_t)v47 * 24;
                        if (*(uint64_u *)v43 == (uint64_t)&g_1422c48d0) break;
                        v48 = *(uint32_u *)(v43 + 16);
                        if (v48 == -1) {
                            v43 = NULL;
                            break;
                        }
                        v47 = v48;
                    }
                }
            }
            v49 = *(ptr_u *)(v43 == NULL ? 0 : (uint64_t)v43 + 8);
            v50 = *(ptr_u *)&g_1424f43b0;
            VCALL(v50, 176)(v50, 0, local_58, 0, 0, 1, 0) /* likely */;
            v51 = *(uint32_u *)&g_1424f4320;
            if (((uint8_t)v51 & 1) == 0) {
                *(uint32_u *)&g_1424f4320 = v51 | 1;
                *(uint128_u *)&g_1424f4300 = 0;
                *(uint32_u *)&g_1424f4310 = *(uint32_u *)&g_1424f4310 & 0xfffffffe;
                *(ptr_u *)&g_1424f42f0 = (void *)&g_141b94580;
                *(uint64_u *)&g_1424f4318 = 0;
                sub_140550340(&g_1424f42f0);
                atexit(sub_141a05670);
            }
            if ((*(uint8_t *)&g_1424f4310 & 1) == 0) {
                for (;;) {
                }
            }
            v52 = *(ptr_u *)&g_1424f43b0;
            VCALL(v52, 150)(v52, *(uint64_u *)&g_1424f4318) /* likely */;
            v53 = (struct s_14057a830_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v54 = v53->f0x48_32;
            if (v54 == 0) {
                v55 = NULL;
            } else {
                v56 = v53->f0x40_64;
                v57 = *(uint32_u *)(((v56 == 0 ? (uint64_t)v53 + 56 : 0) | v56) + (((uint64_t)((int64_t)v54 - 1) & 0x422c7960) << 2));
                if (v57 == -1) {
                    v55 = NULL;
                } else {
                    v58 = (void *)v53->f0x0_64;
                    v59 = v57;
                    for (;;) {
                        v55 = v58 + (int64_t)v59 * 24;
                        if (*(uint64_u *)v55 == (uint64_t)&g_1422c7960) break;
                        v60 = *(uint32_u *)(v55 + 16);
                        if (v60 == -1) {
                            v55 = NULL;
                            break;
                        }
                        v59 = v60;
                    }
                }
            }
            v61 = *(ptr_u *)(v55 == NULL ? 0 : (uint64_t)v55 + 8);
            sub_14057d9c0(&g_1424f7550, *(uint64_u *)&g_1422c49f0, v49, v61, 8, 0, 0);
            sub_140580510(v61, v5);
            v62 = *(ptr_u *)&g_1424f43b0;
            VCALL(v62, 172)(v62, 0, 0, 4, 2, &g_141c02808, 2, &g_1424f76f8, 8) /* likely */;
            v63 = (struct s_14057a830_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v64 = v63->f0x48_32;
            if (v64 == 0) {
                v65 = NULL;
            } else {
                v66 = v63->f0x40_64;
                v67 = *(uint32_u *)(((v66 == 0 ? (uint64_t)v63 + 56 : 0) | v66) + (((uint64_t)((int64_t)v64 - 1) & 0x422c7a60) << 2));
                if (v67 == -1) {
                    v65 = NULL;
                } else {
                    v68 = (void *)v63->f0x0_64;
                    v69 = v67;
                    for (;;) {
                        v65 = v68 + (int64_t)v69 * 24;
                        if (*(uint64_u *)v65 == (uint64_t)&g_1422c7a60) break;
                        v70 = *(uint32_u *)(v65 + 16);
                        if (v70 == -1) {
                            v65 = NULL;
                            break;
                        }
                        v69 = v70;
                    }
                }
            }
            v71 = *(ptr_u *)(v65 == NULL ? 0 : (uint64_t)v65 + 8);
            sub_14057d9c0(&g_1424f75a0, *(uint64_u *)&g_1422c49f0, v49, v71, 8, 0, 0);
            sub_140580510(v71, v5);
            v72 = *(uint32_u *)&g_1424f7a38;
            if (((uint8_t)v72 & 1) == 0) {
                *(uint32_u *)&g_1424f7a38 = v72 | 1;
                *(uint128_u *)&g_1424f7a18 = 0;
                *(uint32_u *)&g_1424f7a28 = *(uint32_u *)&g_1424f7a28 & 0xfffffffe;
                *(ptr_u *)&g_1424f7a08 = (void *)&g_141c028d0;
                *(uint64_u *)&g_1424f7a30 = 0;
                sub_140550340(&g_1424f7a08);
                atexit(sub_141a0b880);
            }
            if ((*(uint8_t *)&g_1424f7a28 & 1) == 0) {
                for (;;) {
                }
            }
            v73 = *(ptr_u *)&g_1424f43b0;
            VCALL(v73, 150)(v73, *(uint64_u *)&g_1424f7a30) /* likely */;
            v74 = *(ptr_u *)&g_1424f43b0;
            VCALL(v74, 172)(v74, 0, 0, 4, 2, &g_141c02808, 2, &g_1424f76f8, 8) /* likely */;
            v75 = sub_1404503d0();
            v76 = *(ptr_u *)&g_1424f43b0;
            VCALL(v76, 150)(v76, v75) /* likely */;
        }
    continue_b53:
        v77 = v4 + 1;
        v3 = v3 + 5248;
        v4 = v77;
    } while (v4 < (int32_t)a1->f0xa0_32);
    return 1;
}

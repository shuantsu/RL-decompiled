/* sub_140d39ed0 @ 0x140d39ed0
 * 1784 bytes, 111 blocks, 448 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3020
 * calls:
 *   0x140d39f54 _wcsicmp (import)
 *   0x140d3a008 sub_14038f5c0
 *   0x140d3a08a sub_140396550
 *   0x140d3a0ac (indirect)
 *   0x140d3a0ba sub_14038f5c0
 *   0x140d3a0d5 class_141e194c0::class_141e194c0
 *   0x140d3a106 sub_140c0bf80
 *   0x140d3a10e sub_14038f780
 *   0x140d3a159 (indirect)
 *   0x140d3a164 sub_14038f5c0
 *   0x140d3a17f class_141e194c0::class_141e194c0
 *   0x140d3a1b0 sub_140c0bf80
 *   0x140d3a1d5 sub_1403963c0
 *   0x140d3a1fb sub_14094d1d0
 *   0x140d3a244 _wcsicmp (import)
 *   0x140d3a304 sub_1402d4070
 *   0x140d3a39d sub_1402d7bd0
 *   0x140d3a3c5 sub_140324c10
 *   0x140d3a405 sub_1402d3fe0
 *   0x140d3a495 sub_140324c10
 *   0x140d3a50e sub_1402d3fe0
 *   0x140d3a573 sub_140d31a60
 *   0x140d3a594 sub_140d3ebc0
 * structure: 55 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e116e0 u"Can only submit a maximum of 100 UID's for leaderboard readi..."
 *   0x141e11760 u"Invalid leaderboard handle for leaderboard '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e1ba48 g_141e1ba48 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: i32@rax sub_140d39ed0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d31a60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d39ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39ed0_1) == 12, "");

struct s_140d39ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64; /* pointer */
    uint32_t f0x938_32;
    uint8_t _pad_0x93c[4];
    uint64_t f0x940_64; /* pointer */
    uint32_t f0x948_32;
    uint32_t f0x94c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39ed0_0) == 2384, "");

struct s_140d39ed0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39ed0_32) == 4, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141e1ba48; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d39ed0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39ed0_33) == 12, "");

// 0x140d39ed0 sub_140d39ed0 (1784 bytes)
// likely: the result (heuristic)
int32_t sub_140d39ed0(struct s_140d39ed0_0 *a1, struct s_140d39ed0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v22, v33, v39, v47, v51, v66, v76;
    struct s_140d39ed0_33 *v2;
    int32_t v3, v4, v11, v16, v23, v40, v42, v49, v50, v52, v53, v54, v60, v62, v65, v69, v74, v75;
    uint64_t v5, v8, v9, v10, v12, v13, v14, v15, v19, v25, v27, v29, v32, v35, v36, v37, v38, v41, v43,
        v44, v46, v48, v55, v56, v57, v58, v59, v64, v67, v68, v70, v71, v77;
    void *v7, *v17, *v21, *v24, *v28, *v34, *v61, *v63, *v72, *v73;
    struct s_140d39ed0_32 *v18;
    int64_t v20;
    struct class_141e1ba48 *v26;
    struct class_141e1ba48 *v30;
    struct s_14094d1d0_0 *v31;
    uint8_t v45;
    uint32_t local_58;
    uint64_t local_50;

    v1 = a5;
    v2 = (struct s_140d39ed0_33 *)a6;
    local_58 = 0xffffffff;
    if ((int32_t)a1->f0x938_32 < 1) {
        v3 = 0xffffffff;
        v4 = 0xffffffff;
    } else {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = (void *)a1->f0x930_64;
            if (a2->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = a2->f0x0_64;
            }
            v9 = v5 + (uint64_t)v7;
            if (*(uint32_u *)(v9 + 8) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)v9;
            }
            if ((uint32_t)_wcsicmp(v10, v8) /* likely */ == 0) {
                local_58 = v6;
                v3 = v6;
                v4 = v6;
                break;
            }
            v11 = v6 + 1;
            if (v11 >= (int32_t)a1->f0x938_32) {
                v3 = 0xffffffff;
                v4 = 0xffffffff;
                break;
            }
            v5 = v5 + 48;
            v6 = v11;
        }
    }
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return 0;
    }
    if (v3 != -1) {
        v12 = (int64_t)v3 * 48;
        v13 = a1->f0x930_64 + v12;
        if ((*(uint8_t *)(v13 + 40) & 2) != 0) {
            v14 = *(uint64_u *)(v13 + 32);
            if (v14 == 0) {
                if (*(uint32_u *)(v13 + 8) == 0) {
                    v15 = (uint64_t)&g_141a682c0;
                } else {
                    v15 = *(uint64_u *)v13;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Invalid leaderboard handle for leaderboard '%s'", v15, a3) /* likely */;
                return 0;
            }
            if (v2 != NULL) {
                v16 = v2->f0x8_32;
                if (v16 >= 1) {
                    v17 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v16, 8) != 0 ? -1 : (int64_t)v16 << 3) /* likely */;
                    if (v17 != NULL) {
                        v18 = v17 + 4;
                        v19 = v16;
                        do {
                            *(uint32_u *)((void *)v18 - 4) = 0;
                            v18->f0x0_32 = v18->f0x0_32 & 0xff0fffff;
                            v18->f0x3_8 = 0;
                            v18->f0x0_32 = v18->f0x0_32 & 0xfff00000;
                            v18 = (void *)v18 + 8;
                            v19 = v19 - 1;
                        } while (v19 != 0);
                    }
                    if ((int32_t)v2->f0x8_32 >= 1) {
                        v20 = 0;
                        v21 = v17;
                        v22 = 0;
                        while (v20 <= 7199) {
                            *(uint64_u *)v21 = *(uint64_u *)(v20 + v2->f0x0_64);
                            v23 = v22 + 1;
                            if (v23 >= (int32_t)v2->f0x8_32) goto L_b30;
                            v20 = v20 + 72;
                            v21 = v21 + 8;
                            v22 = v23;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can only submit a maximum of 100 UID's for leaderboard reading", v21) /* likely */;
                    }
                L_b30:
                    v24 = *(ptr_u *)&g_14250dd48;
                    v25 = VCALL(v24, 29)(v24, *(uint64_u *)(v12 + a1->f0x930_64 + 32), v17, v2->f0x8_32) /* likely */;
                    v26 = (struct class_141e1ba48 *)sub_14038f5c0(80) /* likely */;
                    if (v26 != NULL) {
                        class_141e194c0__ctor((struct class_141e194c0 *)v26, a1);
                        v26->f0x28_64 = v25;
                        v26->f0x30_32 = 0;
                        v26->vt = (void *)&g_141e1ba48;
                        v26->f0x38_64 = 0;
                        v26->f0x40_64 = 0;
                        v26->f0x48_64 = 0;
                    }
                    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v26);
                    sub_14038f780();
                    return 1;
                }
            }
            if (a3 != 1) {
                v27 = a3 == 2 ? (uint32_t)2 : 0;
            } else {
                v27 = 1;
            }
            v28 = *(ptr_u *)&g_14250dd48;
            v29 = VCALL(v28, 28)(v28, v14, v27, a4, v1) /* likely */;
            v30 = (struct class_141e1ba48 *)sub_14038f5c0(80) /* likely */;
            if (v30 != NULL) {
                class_141e194c0__ctor((struct class_141e194c0 *)v30, a1);
                v30->f0x28_64 = v29;
                v30->f0x30_32 = 0;
                v30->vt = (void *)&g_141e1ba48;
                v30->f0x38_64 = 0;
                v30->f0x40_64 = 0;
                v30->f0x48_64 = 0;
            }
            sub_140c0bf80(*(uint64_u *)&g_14250dd08, v30);
            return 1;
        }
    }
    v31 = *(ptr_u *)&g_1424ffc98;
    if (v31 != NULL) {
        sub_14094d1d0(v31, 0);
    }
    if ((int32_t)a1->f0x948_32 >= 1) {
        v32 = 0;
        v33 = 0;
        for (;;) {
            v34 = (void *)a1->f0x940_64;
            if (a2->f0x8_32 == 0) {
                v35 = (uint64_t)&g_141a682c0;
            } else {
                v35 = a2->f0x0_64;
            }
            v36 = v32 + (uint64_t)v34;
            if (*(uint32_u *)(v36 + 8) == 0) {
                v37 = (uint64_t)&g_141a682c0;
            } else {
                v37 = *(uint64_u *)v36;
            }
            if ((uint32_t)_wcsicmp(v37, v35) /* likely */ != 0) goto continue_b108;
            v38 = a1->f0x940_64 + v32;
            if (*(uint8_t *)(v38 + 16) == a3) {
                if (*(uint32_u *)(v38 + 20) == a4) {
                    if (*(uint32_u *)(v38 + 24) == v1) {
                        v39 = *(uint32_u *)(v38 + 40);
                        if (v39 != 0) {
                            if (v2 == NULL) goto continue_b108;
                        } else if (v2 == NULL) break;
                        v40 = v2->f0x8_32;
                        if (v39 == (uint32_t)v40) {
                            if (v40 >= 1) {
                                v41 = 0;
                                v42 = 0;
                                do {
                                    v43 = v2->f0x0_64 + v41;
                                    v44 = *(uint64_u *)(v38 + 32) + v41;
                                    v45 = *(uint8_t *)(v43 + 64);
                                    if (v45 == *(uint8_t *)(v44 + 64) && *(uint8_t *)(v43 + 65) == *(uint8_t *)(v44 + 65)) {
                                        if (v45 == 2 || v45 == 3) {
                                            if (*(uint64_u *)v43 == 0 || *(uint64_u *)v44 == 0) {
                                                v46 = *(uint64_u *)(v43 + 8);
                                                if (v46 == 0) {
                                                    v47 = *(uint64_u *)v43 == *(uint64_u *)v44;
                                                } else {
                                                    v48 = *(uint64_u *)(v44 + 8);
                                                    if (v48 == 0) {
                                                        v47 = *(uint64_u *)v43 == *(uint64_u *)v44;
                                                    } else if (v46 != v48 || *(uint64_u *)(v43 + 16) != *(uint64_u *)(v44 + 16)) {
                                                        v47 = 0;
                                                    } else {
                                                        v47 = 1;
                                                    }
                                                }
                                            } else {
                                                v47 = *(uint64_u *)v43 == *(uint64_u *)v44;
                                            }
                                        } else if (v45 != 11) {
                                            v47 = *(uint64_u *)v43 == *(uint64_u *)v44;
                                        } else {
                                            v47 = (uint32_t)sub_1402d4070(v43 + 48, v44 + 48);
                                        }
                                        if (v47 != 0) goto continue_140d3a356;
                                    }
                                    goto continue_b108;
                                continue_140d3a356:
                                    v49 = v42 + 1;
                                    v41 = v41 + 72;
                                    v42 = v49;
                                } while (v42 < (int32_t)v2->f0x8_32);
                            }
                            break;
                        }
                    }
                }
            }
        continue_b108:
            v50 = v33 + 1;
            if (v50 >= (int32_t)a1->f0x948_32) goto L_b86;
            v32 = v32 + 48;
            v33 = v50;
        }
        if (v33 != -1) {
            v51 = v33;
            goto L_b102;
        }
    }
L_b86:
    v52 = a1->f0x948_32;
    v53 = v52 + 1;
    a1->f0x948_32 = v53;
    v54 = a1->f0x94c_32;
    if (v53 > v54) {
        v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 48);
        a1->f0x94c_32 = v55;
        v56 = a1->f0x940_64;
        if (v56 != 0 || (int32_t)v55 >= 1) {
            a1->f0x940_64 = sub_140324c10(v56, (uint32_t)(v55 * 3) << 4, 8) /* likely */;
        }
    }
    v57 = (int64_t)v52 * 48;
    v58 = v57 + a1->f0x940_64;
    *(uint128_u *)v58 = 0;
    *(uint128_u *)(v58 + 16) = 0;
    *(uint128_u *)(v58 + 32) = 0;
    sub_1402d3fe0(a1->f0x940_64 + v57, a2);
    *(uint8_t *)(a1->f0x940_64 + v57 + 16) = a3;
    *(uint32_u *)(a1->f0x940_64 + v57 + 20) = a4;
    *(uint32_u *)(a1->f0x940_64 + v57 + 24) = v1;
    if (v2 == NULL) {
        v51 = v52;
    } else {
        v59 = a1->f0x940_64 + 32 + v57;
        if (v59 == (uint64_t)v2) {
            v51 = v52;
        } else {
            v60 = v2->f0x8_32;
            if (v60 < 1) {
                v51 = v52;
            } else {
                v61 = (void *)(v59 + 8);
                v62 = *(uint32_u *)v61 + v60;
                v63 = (void *)(v59 + 12);
                if (v62 > *(int32_u *)v63) {
                    *(uint32_u *)v63 = v62;
                    v64 = *(uint64_u *)v59;
                    if (v64 != 0 || v62 >= 1) {
                        *(uint64_u *)v59 = sub_140324c10(v64, (uint32_t)(v62 * 72), 8) /* likely */;
                    }
                }
                v65 = v2->f0x8_32;
                if (v65 < 1) {
                    v66 = v65;
                    *(uint32_u *)v61 = *(uint32_u *)v61 + v66;
                    v51 = v52;
                } else {
                    v67 = 0;
                    v68 = 0;
                    v69 = 0;
                    do {
                        v70 = *(uint64_u *)v59 + (*(int32_u *)v61 + v67) * 72;
                        local_50 = v70;
                        v71 = v2->f0x0_64 + v68;
                        *(uint128_u *)v70 = 0;
                        *(uint128_u *)(v70 + 16) = 0;
                        *(uint128_u *)(v70 + 32) = 0;
                        v72 = (void *)(v70 + 48);
                        *(uint128_u *)v72 = 0;
                        v73 = (void *)(v70 + 64);
                        *(uint64_u *)v73 = 0;
                        *(uint64_u *)v70 = *(uint64_u *)v71;
                        *(uint128_u *)(v70 + 8) = *(uint128_u *)(v71 + 8);
                        *(uint128_u *)(v70 + 24) = *(uint128_u *)(v71 + 24);
                        *(uint64_u *)(v70 + 40) = *(uint64_u *)(v71 + 40);
                        sub_1402d3fe0(v72, v71 + 48);
                        *(uint8_t *)v73 = *(uint8_t *)(v71 + 64);
                        *(uint8_t *)(v70 + 65) = *(uint8_t *)(v71 + 65);
                        v74 = v69 + 1;
                        v75 = v2->f0x8_32;
                        v67 = v67 + 1;
                        v68 = v68 + 72;
                        v69 = v74;
                    } while (v69 < v75);
                    v76 = v75;
                    *(uint32_u *)v61 = *(uint32_u *)v61 + v76;
                    v51 = v52;
                }
            }
        }
    }
L_b102:
    if (v4 != -1 && (*(uint8_t *)(a1->f0x930_64 + (int64_t)v4 * 48 + 40) & 2) != 0) {
        return 1;
    }
    v77 = sub_140d31a60(a1, a2);
    if ((uint32_t)v77 != 0) {
        return v77;
    }
    sub_140d3ebc0((void *)a1 + 2368, v51, 1, 1);
    return (uint64_t)(uint32_t)v77;
}

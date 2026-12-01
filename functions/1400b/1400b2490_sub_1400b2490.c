/* sub_1400b2490 @ 0x1400b2490
 * 1584 bytes, 78 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b2ae0, unwind sub_1400b2bf0
 * calls:
 *   0x1400b256e sub_1400a1ae0
 *   0x1400b2585 sub_1400a1ae0
 *   0x1400b2701 free (import)
 *   0x1400b2709 sub_1400c49b0
 *   0x1400b271b sub_140092130
 *   0x1400b2747 memset (import)
 *   0x1400b28e1 free (import)
 *   0x1400b28e9 sub_1400c49b0
 *   0x1400b28fb sub_140092130
 *   0x1400b2921 memset (import)
 *   0x1400b2971 sub_1400c49b0
 *   0x1400b2989 sub_140092130
 *   0x1400b29c2 sub_14009dde0
 *   0x1400b2aa1 free (import)
 *   0x1400b2ac2 class_141ffeeb0::class_141ffeeb0 (5)
 *   0x1400b2ad1 _CxxThrowException (import)
 * structure: 40 ifs, 0 switches, 10 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff940 g_141fff940 read|addr|indexed 4
 *   0x1422023a0 g_1422023a0 arg
 *   0x14251de50 g_14251de50 arg
 * interface:
 *   signature: void sub_1400b2490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b2490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2490_1) == 44, "");

struct s_1400b2490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2490_0) == 44, "");

struct s_1400b2490_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2490_2) == 40, "");

struct s_1400b2490_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2490_3) == 40, "");

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b2490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2490_32) == 40, "");

struct s_1400b2490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2490_33) == 40, "");

// 0x1400b2490 sub_1400b2490 (1584 bytes)
// likely: that there is no result (heuristic)
void sub_1400b2490(struct s_1400b2490_0 *a1, struct s_1400b2490_1 *a2, struct s_1400b2490_2 *a3, struct s_1400b2490_3 *a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v13, v14, v16, v18, v19, v22, v23, v25, v26, v27, v31,
        v32, v35, v36, v38, v40, v41, v42, v43, v46, v50, v52, v54, v55, v56, v58, v60, v63, v64;
    uint32_t v3, v17, v20, v21, v29, v33, v34, v45, v47, v48, v49;
    uint8_t v10, v12, v61, v62;
    void *v15, *v24, *v28, *v37, *v39, *v44, *v51, *v53, *v57, *v59, *v65;
    struct s_1400b2490_32 *v30;
    uint8_t local_e0[64];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_49;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a3->f0x18_64;
    local_70 = (uint64_t)a3;
    v2 = a3->f0x20_64 + (v1 << 3) - 8;
    v3 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 + 6);
    v4 = 0;
    for (;;) {
        v5 = v3;
        v6 = v1 + v4;
        if (v6 == 0) break;
        if (*(uint64_u *)(v2 + (v4 << 3)) == 0) {
            v3 = (v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 7);
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    *(uint64_u *)local_78 = v1;
    v7 = a4->f0x18_64;
    local_58 = (uint64_t)a4;
    v8 = a4->f0x20_64 + (v7 << 3) - 8;
    v9 = 0;
    v10 = (uint8_t)v7 + 1;
    v11 = (uint32_t)(v7 + 1);
    while (v7 + v9 != 0) {
        v12 = v10 + 1;
        v11 = (uint32_t)v11 - 1;
        v13 = v9 - 1;
        if (*(uint64_u *)(v8 + (v9 << 3)) != 0) {
            v14 = v7 + v13;
            if ((uint32_t)v14 == -1) break;
            v15 = (void *)(v14 + 1);
            if ((uint32_t)v6 >= (uint32_t)(uint64_t)v15) {
                local_98 = (uint32_t)(uint8_t)v3 & 1;
                v16 = (uint32_t)v12 & 1;
                *(uint64_u *)local_90 = v16;
                v17 = (uint32_t)(v7 + v16) + 1 + v13;
                local_60 = v4;
                local_68 = v11;
                local_88 = (uint64_t)v15;
                local_a0 = v17;
                if (v17 > 8) {
                    if (v17 > 16) {
                        if (v17 > 32) {
                            if (v17 > 64) {
                                v18 = 0;
                                v19 = 64;
                                do {
                                    v20 = v18 + v19;
                                    v21 = v20 >> 1;
                                    v15 = (void *)(((uint64_t)v17 - 1) >> ((uint8_t)(v20 >> 1) & 0x3f));
                                    if (v15 == NULL) {
                                        v19 = v21;
                                    } else {
                                        v18 = v21;
                                    }
                                } while ((uint32_t)v19 - (uint32_t)v18 > 1);
                                v22 = (uint64_t)1 << ((uint8_t)v19 & 0x3f);
                                v4 = local_60;
                            } else {
                                v22 = 64;
                            }
                        } else {
                            v22 = 32;
                        }
                    } else {
                        v22 = 16;
                    }
                } else {
                    v22 = *(uint32_u *)(g_141fff940 + ((uint64_t)v17 << 2));
                }
                *(uint64_u *)local_80 = (uint32_t)(*(uint64_u *)local_78 + local_98);
                v23 = a1->f0x18_64;
                v24 = (void *)a1->f0x20_64;
                local_49 = v3;
                if (v23 != v22) {
                    if (v23 != 0) {
                        v15 = v24 + (v23 << 3);
                        v5 = v23 - 1;
                        v25 = v23 & 7;
                        if (v25 != 0) {
                            v26 = 0;
                            do {
                                v15 = v15 - 8;
                                *(uint64_u *)v15 = 0;
                                v26 = v26 + 1;
                            } while (v25 != v26);
                            v23 = v23 - v26;
                            v4 = local_60;
                        }
                        if (v5 >= 7) {
                            v27 = 0;
                            do {
                                v28 = v15 + (v27 << 3);
                                *(uint64_u *)(v28 - 8) = 0;
                                *(uint64_u *)(v28 - 16) = 0;
                                *(uint64_u *)(v28 - 24) = 0;
                                *(uint64_u *)(v28 - 32) = 0;
                                *(uint64_u *)(v28 - 40) = 0;
                                *(uint64_u *)(v28 - 48) = 0;
                                *(uint64_u *)(v28 - 56) = 0;
                                *(uint64_u *)(v28 - 64) = 0;
                                v27 = v27 - 8;
                            } while (-v23 != v27);
                        }
                    }
                    free(v24, v15, v5) /* likely */;
                    sub_1400c49b0(v22);
                    if (v22 == 0) {
                        *(uint128_u *)&a1->f0x18_64 = 0;
                        a1->f0x10_64 = 0x1fffffffffffffff;
                        goto L_b37;
                    }
                    v24 = (void *)sub_140092130(v22 << 3) /* likely */;
                }
                a1->f0x20_64 = (uint64_t)v24;
                a1->f0x18_64 = v22;
                a1->f0x10_64 = 0x1fffffffffffffff;
                if (v24 != NULL) {
                    memset(v24, 0, v22 << 3) /* likely */;
                }
            L_b37:
                a1->f0x10_64 = 0x1fffffffffffffff;
                a1->f0x28_32 = 0;
                v29 = (uint32_t)(v4 + (-(uint32_t)v7 - *(uint32_u *)local_90 + *(uint32_u *)local_80)) + 1 - v13;
                if (v29 > 8) {
                    v30 = (struct s_1400b2490_32 *)local_58;
                    if (v29 > 16) {
                        if (v29 > 32) {
                            if (v29 > 64) {
                                v31 = 0;
                                v32 = 64;
                                do {
                                    v33 = v31 + v32;
                                    v34 = v33 >> 1;
                                    if (((uint64_t)v29 - 1) >> ((uint8_t)(v33 >> 1) & 0x3f) == 0) {
                                        v32 = v34;
                                    } else {
                                        v31 = v34;
                                    }
                                } while ((uint32_t)v32 - (uint32_t)v31 > 1);
                                v35 = (uint64_t)1 << ((uint8_t)v32 & 0x3f);
                            } else {
                                v35 = 64;
                            }
                        } else {
                            v35 = 32;
                        }
                    } else {
                        v35 = 16;
                    }
                } else {
                    v35 = *(uint32_u *)(g_141fff940 + ((uint64_t)v29 << 2));
                    v30 = (struct s_1400b2490_32 *)local_58;
                }
                v36 = a2->f0x18_64;
                v37 = (void *)a2->f0x20_64;
                v38 = local_60;
                if (v36 != v35) {
                    if (v36 != 0) {
                        v39 = v37 + (v36 << 3);
                        v40 = v36 & 7;
                        if (v40 == 0) {
                            v41 = v36;
                        } else {
                            v42 = 0;
                            do {
                                v39 = v39 - 8;
                                *(uint64_u *)v39 = 0;
                                v42 = v42 + 1;
                            } while (v40 != v42);
                            v41 = v36 - v42;
                            v38 = local_60;
                        }
                        if (v36 - 1 >= 7) {
                            v43 = 0;
                            do {
                                v44 = v39 + (v43 << 3);
                                *(uint64_u *)(v44 - 8) = 0;
                                *(uint64_u *)(v44 - 16) = 0;
                                *(uint64_u *)(v44 - 24) = 0;
                                *(uint64_u *)(v44 - 32) = 0;
                                *(uint64_u *)(v44 - 40) = 0;
                                *(uint64_u *)(v44 - 48) = 0;
                                *(uint64_u *)(v44 - 56) = 0;
                                *(uint64_u *)(v44 - 64) = 0;
                                v43 = v43 - 8;
                            } while (-v41 != v43);
                        }
                    }
                    free(v37) /* likely */;
                    sub_1400c49b0(v35);
                    if (v35 == 0) {
                        *(uint128_u *)&a2->f0x18_64 = 0;
                        a2->f0x10_64 = 0x1fffffffffffffff;
                        v45 = local_68;
                        goto L_b65;
                    }
                    v37 = (void *)sub_140092130(v35 << 3) /* likely */;
                }
                v45 = local_68;
                a2->f0x20_64 = (uint64_t)v37;
                a2->f0x18_64 = v35;
                a2->f0x10_64 = 0x1fffffffffffffff;
                if (v37 != NULL) {
                    memset(v37, 0, v35 << 3) /* likely */;
                }
            L_b65:
                v46 = *(uint64_u *)local_80;
                a2->f0x10_64 = 0x1fffffffffffffff;
                a2->f0x28_32 = 0;
                v47 = v45 + *(uint32_u *)local_90;
                local_68 = v47;
                v48 = v47 * 3;
                v49 = (uint32_t)*(uint64_u *)local_78 + ((uint32_t)local_98 + v48) + (uint32_t)v38;
                v50 = (uint32_t)(v38 + (v48 + (uint32_t)v46)) + 6;
                sub_1400c49b0(v50);
                *(uint64_u *)local_78 = v49;
                if (v49 == -6) {
                    v51 = NULL;
                } else {
                    v51 = (void *)sub_140092130(v50 << 3) /* likely */;
                }
                local_58 = v50;
                v52 = v30->f0x20_64;
                v53 = *(ptr_u *)(local_70 + 32);
                v54 = a2->f0x20_64;
                v55 = a1->f0x20_64;
                v56 = local_a0;
                local_70 = (uint64_t)v51;
                sub_14009dde0(v55, v54, v51, v53, (uint32_t)(v46 + v38), v52, v56);
                v57 = (void *)local_70;
                v58 = local_58;
                if (*(uint32_u *)local_78 == -6) {
                    free(v57, v58) /* likely */;
                    return;
                }
                v59 = v57 + (v58 << 3);
                if (((uint8_t)v58 & 7) == 0) {
                    v60 = v58;
                } else {
                    v61 = local_49;
                    v62 = local_88;
                    v63 = 0;
                    do {
                        v59 = v59 - 8;
                        *(uint64_u *)v59 = 0;
                        v63 = v63 + 1;
                    } while (((uint32_t)(uint8_t)(((v62 & 1) + v62) * 3 + ((v61 & 1) + v61)) & 7) != v63);
                    v60 = (uint32_t)(local_60 + ((uint32_t)(local_68 * 3) + *(uint32_u *)local_80)) + 6 - v63;
                }
                if (v58 - 1 < 7) {
                    v58 = v60;
                } else {
                    v58 = -v60;
                    v64 = 0;
                    do {
                        v65 = v59 + (v64 << 3);
                        *(uint64_u *)(v65 - 8) = 0;
                        *(uint64_u *)(v65 - 16) = 0;
                        *(uint64_u *)(v65 - 24) = 0;
                        *(uint64_u *)(v65 - 32) = 0;
                        *(uint64_u *)(v65 - 40) = 0;
                        *(uint64_u *)(v65 - 48) = 0;
                        *(uint64_u *)(v65 - 56) = 0;
                        *(uint64_u *)(v65 - 64) = 0;
                        v64 = v64 - 8;
                    } while (v58 != v64);
                }
                free(v57, v58) /* likely */;
            } else {
                sub_1400a1ae0(a1, local_70);
                a1->f0x28_32 = 0;
                sub_1400a1ae0(a2, &g_14251de50);
            }
            return;
        }
        v9 = v13;
        v10 = v12;
    }
    class_141ffeeb0__ctor_5((struct class_141ffeeb0 *)local_e0);
    _CxxThrowException(local_e0, &g_1422023a0) /* likely */;
    __trap("ud");
}

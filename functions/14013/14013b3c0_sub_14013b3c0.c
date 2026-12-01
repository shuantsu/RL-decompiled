/* sub_14013b3c0 @ 0x14013b3c0
 * 1783 bytes, 132 blocks, 489 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14013b419 class_141ffeeb0::class_141ffeeb0 (16)
 *   0x14013b428 _CxxThrowException (import)
 *   0x14013b571 free (import)
 *   0x14013b579 sub_1400c49b0
 *   0x14013b58b sub_140092130
 *   0x14013b5bb memset (import)
 *   0x14013b791 free (import)
 *   0x14013b951 free (import)
 *   0x14013b959 sub_1400c49b0
 *   0x14013b96b sub_140092130
 *   0x14013b99b memset (import)
 *   0x14013ba8c sub_14013a9e0
 *   0x14013badd sub_1401398f0
 *   0x14013baee sub_140138760
 * structure: 66 ifs, 0 switches, 20 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14221c650 g_14221c650 arg
 * interface:
 *   signature: void sub_14013b3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14013b3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b3c0_0) == 32, "");

struct s_14013b3c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b3c0_3) == 24, "");

struct s_14013b3c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b3c0_2) == 32, "");

struct s_14013b3c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b3c0_1) == 32, "");

struct s_14013b3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b3c0_32) == 32, "");

struct s_14013b3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013b3c0_33) == 32, "");

struct s_1401398f0_1; /* likely: accessed elsewhere (types.h) */

// 0x14013b3c0 sub_14013b3c0 (1783 bytes)
// likely: that there is no result (heuristic)
void sub_14013b3c0(struct s_14013b3c0_0 *a1, struct s_14013b3c0_1 *a2, struct s_14013b3c0_2 *a3, struct s_14013b3c0_3 *a4)
{
    uint64_t v1, v3, v8, v9, v10, v11, v14, v15, v17, v18, v19, v20, v23, v26, v30, v31, v32, v33, v37,
        v40, v44, v45, v46, v47, v53, v54, v55, v56, v62, v63, v64, v65, v68, v69, v71, v72, v73, v74,
        v77, v80, v81, v82, v83, v85, v89, v90, v92, v93, v94, v98, v99, v100, v101, v102;
    void *v2, *v16, *v21, *v22, *v24, *v38, *v60, *v70, *v75, *v76, *v78, *v79, *v84, *v86, *v103;
    uint32_t v4, v5, v6, v7, v12, v13, v25, v27, v28, v29, v34, v35, v39, v41, v42, v43, v48, v49, v50,
        v51, v52, v57, v58, v59, v61, v66, v67, v87, v88, v95, v96;
    struct s_14013b3c0_33 *v36;
    int32_t v91, v97;
    uint64_t local_88;
    uint8_t local_80[64];

    local_88 = (uint64_t)a4;
    v1 = a4->f0x10_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)(local_88 + 24);
        v3 = 0;
        v4 = 1;
        do {
            if (*(uint64_u *)(v2 + (v3 << 3)) == 0) goto continue_14013b407;
            v5 = 1 - ((uint32_t)v1 << 6);
            for (;;) {
                if (v1 == 0) {
                    v6 = 0xffffffff;
                    break;
                }
                v7 = v5 + 64;
                v8 = v1 - 1;
                if (*(uint64_u *)(v2 + (v1 << 3) - 8) != 0) {
                    if ((uint32_t)v8 == -1) {
                        v6 = 0xffffffff;
                        break;
                    }
                    v9 = *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v8 << 3));
                    if (v9 == 0) {
                        v10 = 0;
                    } else {
                        v10 = 64;
                        v11 = 0;
                        do {
                            v12 = v10 + v11;
                            v13 = v12 >> 1;
                            v2 = (void *)(v9 >> ((uint8_t)(v12 >> 1) & 0x3f));
                            if (v2 == NULL) {
                                v10 = v13;
                            } else {
                                v11 = v13;
                            }
                        } while ((uint32_t)v10 - (uint32_t)v11 > 1);
                    }
                    v6 = (uint32_t)v10 - v7;
                    break;
                }
                v1 = v8;
                v5 = v7;
            }
            v14 = (uint64_t)((int64_t)(int32_t)v6 + 64) >> 6;
            v15 = a1->f0x10_64;
            v16 = (void *)a1->f0x18_64;
            if (v15 != v14) {
                if (v15 != 0) {
                    v2 = v16 + (v15 << 3);
                    v17 = v15 & 7;
                    if (v17 == 0) {
                        v18 = v15;
                    } else {
                        v19 = 0;
                        do {
                            v2 = v2 - 8;
                            *(uint64_u *)v2 = 0;
                            v19 = v19 + 1;
                        } while (v17 != v19);
                        v18 = v15 - v19;
                    }
                    if (v15 - 1 >= 7) {
                        v20 = 0;
                        do {
                            v21 = v2 + (v20 << 3);
                            *(uint64_u *)(v21 - 8) = 0;
                            *(uint64_u *)(v21 - 16) = 0;
                            *(uint64_u *)(v21 - 24) = 0;
                            *(uint64_u *)(v21 - 32) = 0;
                            *(uint64_u *)(v21 - 40) = 0;
                            *(uint64_u *)(v21 - 48) = 0;
                            *(uint64_u *)(v21 - 56) = 0;
                            *(uint64_u *)(v21 - 64) = 0;
                            v20 = v20 - 8;
                        } while (-v18 != v20);
                    }
                }
                free(v16, v2) /* likely */;
                sub_1400c49b0(v14);
                if (v14 == 0) {
                    *(uint128_u *)&a1->f0x10_64 = 0;
                    a1->f0x8_64 = 0x1fffffffffffffff;
                    v22 = (void *)a1 + 8;
                    goto L_b32;
                }
                v16 = (void *)sub_140092130(v14 << 3) /* likely */;
            }
            a1->f0x18_64 = (uint64_t)v16;
            a1->f0x10_64 = v14;
            a1->f0x8_64 = 0x1fffffffffffffff;
            if (v16 == NULL) {
                v22 = (void *)a1 + 8;
            } else {
                memset(v16, 0, v14 << 3) /* likely */;
                v22 = (void *)a1 + 8;
            }
        L_b32:
            *(uint64_u *)v22 = 0x1fffffffffffffff;
            v23 = a3->f0x10_64;
            v24 = (void *)a3->f0x18_64;
            v25 = (uint32_t)v23 << 6;
            v26 = v23;
            v27 = -v25;
            for (;;) {
                if (v26 == 0) {
                    v28 = 0;
                    break;
                }
                v29 = v27 + 64;
                v30 = v26 - 1;
                if (*(uint64_u *)(v24 + (v26 << 3) - 8) != 0) {
                    if ((uint32_t)v30 == -1) {
                        v28 = 0;
                        break;
                    }
                    v31 = *(uint64_u *)(v24 + ((uint64_t)(uint32_t)v30 << 3));
                    if (v31 == 0) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        v32 = 64;
                        do {
                            v34 = v33 + v32;
                            v35 = v34 >> 1;
                            if (v31 >> ((uint8_t)(v34 >> 1) & 0x3f) == 0) {
                                v32 = v35;
                            } else {
                                v33 = v35;
                            }
                        } while ((uint32_t)v32 - (uint32_t)v33 > 1);
                    }
                    v28 = (uint32_t)v32 - v29;
                    break;
                }
                v26 = v30;
                v27 = v29;
            }
            v36 = (struct s_14013b3c0_33 *)local_88;
            v37 = v36->f0x10_64;
            v38 = (void *)v36->f0x18_64;
            v39 = (uint32_t)v37 << 6;
            v40 = v37;
            v41 = -v39;
            for (;;) {
                if (v40 == 0) {
                    v42 = 0;
                    break;
                }
                v43 = v41 + 64;
                v44 = v40 - 1;
                if (*(uint64_u *)(v38 + (v40 << 3) - 8) != 0) {
                    if ((uint32_t)v44 == -1) {
                        v42 = 0;
                        break;
                    }
                    v45 = *(uint64_u *)(v38 + ((uint64_t)(uint32_t)v44 << 3));
                    if (v45 == 0) {
                        v46 = 0;
                    } else {
                        v47 = 0;
                        v46 = 64;
                        do {
                            v48 = v47 + v46;
                            v49 = v48 >> 1;
                            if (v45 >> ((uint8_t)(v48 >> 1) & 0x3f) == 0) {
                                v46 = v49;
                            } else {
                                v47 = v49;
                            }
                        } while ((uint32_t)v46 - (uint32_t)v47 > 1);
                    }
                    v42 = (uint32_t)v46 - v43;
                    break;
                }
                v40 = v44;
                v41 = v43;
            }
            if (v28 >= v42) {
                v50 = ~v25;
                for (;;) {
                    if (v23 == 0) {
                        v51 = 1;
                        break;
                    }
                    v52 = v50 + 64;
                    v53 = v23 - 1;
                    if (*(uint64_u *)(v24 + (v23 << 3) - 8) != 0) {
                        if ((uint32_t)v53 == -1) {
                            v51 = 1;
                            break;
                        }
                        v54 = *(uint64_u *)(v24 + ((uint64_t)(uint32_t)v53 << 3));
                        if (v54 == 0) {
                            v55 = 0;
                        } else {
                            v56 = 0;
                            v55 = 64;
                            do {
                                v57 = v56 + v55;
                                v58 = v57 >> 1;
                                if (v54 >> ((uint8_t)(v57 >> 1) & 0x3f) == 0) {
                                    v55 = v58;
                                } else {
                                    v56 = v58;
                                }
                            } while ((uint32_t)v55 - (uint32_t)v56 > 1);
                        }
                        v51 = (uint32_t)v55 - v52;
                        break;
                    }
                    v23 = v53;
                    v50 = v52;
                }
                v59 = v39;
                for (;;) {
                    if (v37 == 0) {
                        v60 = NULL;
                        break;
                    }
                    v61 = v59 - 64;
                    v62 = v37 - 1;
                    if (*(uint64_u *)(v38 + (v37 << 3) - 8) != 0) {
                        if ((uint32_t)v62 == -1) {
                            v60 = NULL;
                            break;
                        }
                        v63 = *(uint64_u *)(v38 + ((uint64_t)(uint32_t)v62 << 3));
                        if (v63 == 0) {
                            v64 = 0;
                        } else {
                            v65 = 0;
                            v64 = 64;
                            do {
                                v66 = v65 + v64;
                                v67 = v66 >> 1;
                                if (v63 >> ((uint8_t)(v66 >> 1) & 0x3f) == 0) {
                                    v64 = v67;
                                } else {
                                    v65 = v67;
                                }
                            } while ((uint32_t)v64 - (uint32_t)v65 > 1);
                        }
                        v60 = (void *)(uint64_t)(-(uint32_t)v64 - v61);
                        break;
                    }
                    v37 = v62;
                    v59 = v61;
                }
                v68 = ((uint64_t)(v51 + (uint32_t)(uint64_t)v60) + 63) >> 6;
                v69 = a2->f0x10_64;
                v70 = (void *)a2->f0x18_64;
                if (v69 != v68) {
                    if (v69 != 0) {
                        v60 = v70 + (v69 << 3);
                        v71 = v69 & 7;
                        if (v71 == 0) {
                            v72 = v69;
                        } else {
                            v73 = 0;
                            do {
                                v60 = v60 - 8;
                                *(uint64_u *)v60 = 0;
                                v73 = v73 + 1;
                            } while (v71 != v73);
                            v72 = v69 - v73;
                        }
                        if (v69 - 1 >= 7) {
                            v74 = 0;
                            do {
                                v75 = v60 + (v74 << 3);
                                *(uint64_u *)(v75 - 8) = 0;
                                *(uint64_u *)(v75 - 16) = 0;
                                *(uint64_u *)(v75 - 24) = 0;
                                *(uint64_u *)(v75 - 32) = 0;
                                *(uint64_u *)(v75 - 40) = 0;
                                *(uint64_u *)(v75 - 48) = 0;
                                *(uint64_u *)(v75 - 56) = 0;
                                *(uint64_u *)(v75 - 64) = 0;
                                v74 = v74 - 8;
                            } while (-v72 != v74);
                        }
                    }
                    free(v70, v60, v24) /* likely */;
                    sub_1400c49b0(v68);
                    if (v68 == 0) {
                        *(uint128_u *)&a2->f0x10_64 = 0;
                        v76 = (void *)a2 + 8;
                        a2->f0x8_64 = 0x1fffffffffffffff;
                        goto L_b110;
                    }
                    v70 = (void *)sub_140092130(v68 << 3) /* likely */;
                }
                a2->f0x18_64 = (uint64_t)v70;
                a2->f0x10_64 = v68;
                a2->f0x8_64 = 0x1fffffffffffffff;
                if (v70 == NULL) {
                    v76 = (void *)a2 + 8;
                } else {
                    memset(v70, 0, v68 << 3) /* likely */;
                    v76 = (void *)a2 + 8;
                }
            } else {
                v77 = a2->f0x10_64;
                if (v77 == 0) {
                    a2->f0x10_64 = 0;
                    v76 = (void *)a2 + 8;
                    a2->f0x8_64 = 0x1fffffffffffffff;
                } else {
                    v78 = (void *)a2->f0x18_64;
                    v79 = v78 + (v77 << 3);
                    v80 = v77 & 7;
                    if (v80 == 0) {
                        v81 = v77;
                    } else {
                        v82 = 0;
                        do {
                            v79 = v79 - 8;
                            *(uint64_u *)v79 = 0;
                            v82 = v82 + 1;
                        } while (v80 != v82);
                        v81 = v77 - v82;
                    }
                    if (v77 - 1 >= 7) {
                        v83 = 0;
                        do {
                            v84 = v79 + (v83 << 3);
                            *(uint64_u *)(v84 - 8) = 0;
                            *(uint64_u *)(v84 - 16) = 0;
                            *(uint64_u *)(v84 - 24) = 0;
                            *(uint64_u *)(v84 - 32) = 0;
                            *(uint64_u *)(v84 - 40) = 0;
                            *(uint64_u *)(v84 - 48) = 0;
                            *(uint64_u *)(v84 - 56) = 0;
                            *(uint64_u *)(v84 - 64) = 0;
                            v83 = v83 - 8;
                        } while (-v81 != v83);
                    }
                    free(v78, v79, v24) /* likely */;
                    *(uint128_u *)&a2->f0x10_64 = 0;
                    v76 = (void *)a2 + 8;
                    a2->f0x8_64 = 0x1fffffffffffffff;
                }
            }
        L_b110:
            *(uint64_u *)v76 = 0x1fffffffffffffff;
            v85 = a3->f0x10_64;
            v86 = (void *)a3->f0x18_64;
            v87 = 1 - ((uint32_t)v85 << 6);
            for (;;) {
                if (v85 != 0) goto continue_14013b9e9;
                return;
            continue_14013b9e9:
                v88 = v87 + 64;
                v89 = v85 - 1;
                if (*(uint64_u *)(v86 + (v85 << 3) - 8) == 0) {
                    v85 = v89;
                    v87 = v88;
                } else {
                    if ((uint32_t)v89 == -1) {
                        return;
                    }
                    v90 = *(uint64_u *)(v86 + ((uint64_t)(uint32_t)v89 << 3));
                    if (v90 == 0) {
                        v91 = -v88;
                        if (v91 < 0) {
                            return;
                        }
                        v92 = (uint32_t)v91;
                    } else {
                        v93 = 64;
                        v94 = 0;
                        do {
                            v95 = v93 + v94;
                            v96 = v95 >> 1;
                            if (v90 >> ((uint8_t)(v95 >> 1) & 0x3f) == 0) {
                                v93 = v96;
                            } else {
                                v94 = v96;
                            }
                        } while ((uint32_t)v93 - (uint32_t)v94 > 1);
                        v97 = (uint32_t)v93 - v88;
                        if (v97 <= -1) {
                            return;
                        }
                        v92 = (uint32_t)v97;
                    }
                    v98 = (uint64_t)v6 >> 6;
                    v99 = v92 + 1;
                    for (;;) {
                        v100 = v99 - 1;
                        sub_14013a9e0(a1, 1);
                        v101 = v100 >> 6;
                        if (v101 >= a3->f0x10_64) {
                            v102 = 0;
                        } else {
                            v102 = (uint32_t)(*(uint64_u *)(a3->f0x18_64 + (v101 << 3)) >> ((uint8_t)v100 & 0x3f)) & 1;
                        }
                        v103 = (void *)a1->f0x18_64;
                        *(uint64_u *)v103 = *(uint64_u *)v103 | v102;
                        if (v98 < a1->f0x10_64 && (*(uint64_u *)(v103 + (v98 << 3)) & ((uint64_t)1 << ((uint8_t)v6 & 0x3f))) != 0) {
                            sub_1401398f0(a1, local_88);
                            sub_140138760(a2, v100, 1);
                        }
                        if ((v99 == 1) | (((int64_t)v100 < 0) ^ add_overflow_s64(v99, 0xffffffffffffffff))) {
                            return;
                        }
                        v99 = v100;
                    }
                }
            }
        continue_14013b407:
            v3 = v4;
            v4 = v4 + 1;
        } while (v1 > v3);
    }
    class_141ffeeb0__ctor_16((struct class_141ffeeb0 *)local_80);
    _CxxThrowException(local_80, &g_14221c650) /* likely */;
    __trap("ud");
}

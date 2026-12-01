/* sub_1400b3190 @ 0x1400b3190
 * 1893 bytes, 113 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b3910, unwind sub_1400b3a00, unwind sub_1400b3a30, unwind sub_1400b3a60, unwind sub_1400b3b50
 * calls:
 *   0x1400b31c5 sub_1400a1ae0
 *   0x1400b31d7 sub_1400b0bd0
 *   0x1400b3294 sub_1400c49b0
 *   0x1400b32aa sub_140092130
 *   0x1400b32d5 memcpy (import)
 *   0x1400b33d4 free (import)
 *   0x1400b341c memcpy (import)
 *   0x1400b3455 memset (import)
 *   0x1400b345a _errno (import)
 *   0x1400b3466 _invalid_parameter_noinfo (import)
 *   0x1400b34cd sub_1400c49b0
 *   0x1400b34df sub_140092130
 *   0x1400b350a memcpy (import)
 *   0x1400b35c4 free (import)
 *   0x1400b360a memcpy (import)
 *   0x1400b3616 memset (import)
 *   0x1400b361b _errno (import)
 *   0x1400b3627 _invalid_parameter_noinfo (import)
 *   0x1400b3644 memset (import)
 *   0x1400b3687 sub_1400aed80
 *   0x1400b369e class_141fff7e0::class_141fff7e0 (12)
 *   0x1400b36ac sub_1400a1870
 *   0x1400b36bc sub_1400b0580
 *   0x1400b36c8 sub_1400a1ae0
 *   0x1400b37a1 free (import)
 *   0x1400b3871 free (import)
 * structure: 59 ifs, 0 switches, 13 loops, 7 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x141fff940 g_141fff940 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1400b3190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b3190_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b3190_2) == 44, "");

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b3190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b3190_0) == 44, "");

struct s_1400aed80_0; /* likely: accessed elsewhere (types.h) */

// 0x1400b3190 sub_1400b3190 (1893 bytes)
// likely: the result (heuristic)
uint64_t sub_1400b3190(struct s_1400b3190_0 *a1, struct s_1400a1ae0_0 *a2, struct s_1400b3190_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v11, v12, v15, v17, v18, v19, v20, v24, v25, v28, v29, v30, v31,
        v32, v33, v34, v37, v40, v42, v43, v44, v45, v48, v49, v50, v51, v52, v53, v56, v57, v58, v59,
        v61, v62, v63, v66, v67, v68, v69;
    void *v5, *v13, *v14, *v16, *v21, *v22, *v23, *v26, *v38, *v39, *v41, *v46, *v47, *v54, *v55, *v60,
        *v64, *v65, *v70;
    uint32_t v9, v10, v27, v35, v36;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    sub_1400a1ae0(a2, a3);
    v1 = a4;
    local_90 = (uint64_t)a2;
    sub_1400b0bd0(a2, v1);
    v2 = v1 + 63;
    v3 = v2 >> 6;
    v4 = a3->f0x18_64;
    v5 = (void *)a3->f0x20_64;
    v6 = v4;
    for (;;) {
        if (v6 == 0) break;
        if (*(uint64_u *)(v5 + (v6 << 3) - 8) == 0) {
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    if (v3 <= (uint32_t)v6) {
        local_88 = v1;
        local_80 = (uint64_t)a3;
        if (v2 > 575) {
            if (v2 > 1087) {
                if (v2 > 2111) {
                    if (v2 > 4159) {
                        v7 = 0;
                        v8 = 64;
                        do {
                            v9 = v7 + v8;
                            v10 = v9 >> 1;
                            if ((v3 - 1) >> ((uint8_t)(v9 >> 1) & 0x3f) == 0) {
                                v8 = v10;
                            } else {
                                v7 = v10;
                            }
                        } while ((uint32_t)v8 - (uint32_t)v7 > 1);
                        v11 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
                    } else {
                        v11 = 64;
                    }
                } else {
                    v11 = 32;
                }
            } else {
                v11 = 16;
            }
        } else {
            v11 = *(uint32_u *)(g_141fff940 + (v3 << 2));
        }
        v12 = a1->f0x18_64;
        v13 = (void *)a1->f0x20_64;
        if (v12 != v11) {
            sub_1400c49b0(v11);
            if (v11 == 0) {
                v14 = NULL;
            } else {
                v14 = (void *)sub_140092130(v11 << 3) /* likely */;
                v15 = (v12 > v11 ? v11 : v12) << 3;
                if (v15 != 0 && v13 != NULL && v14 != NULL) {
                    memcpy(v14, v13, v15) /* likely */;
                    if (v12 != 0) goto L_b62;
                    goto L_b69;
                }
            }
            if (v12 != 0) {
            L_b62:
                v16 = v13 + (v12 << 3);
                v17 = v12 & 7;
                if (v17 == 0) {
                    v18 = v12;
                } else {
                    v19 = 0;
                    do {
                        v16 = v16 - 8;
                        *(uint64_u *)v16 = 0;
                        v19 = v19 + 1;
                    } while (v17 != v19);
                    v18 = v12 - v19;
                }
                if (v12 - 1 >= 7) {
                    v20 = 0;
                    do {
                        v21 = v16 + (v20 << 3);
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
        L_b69:
            free(v13) /* likely */;
            v13 = v14;
        }
        a1->f0x20_64 = (uint64_t)v13;
        a1->f0x18_64 = v11;
        a1->f0x10_64 = 0x1fffffffffffffff;
        a3 = (struct s_1400b3190_2 *)local_80;
        v22 = (void *)a3->f0x20_64;
        v1 = local_88;
        if (v13 == v22 || v3 == 0) {
            v23 = (void *)0x1fffffffffffffff;
        } else {
            if (v13 != NULL) {
                v24 = v3 << 3;
                if (v22 != NULL) {
                    v23 = (void *)memcpy(v13, v22, v24) /* likely */;
                    goto L_b77;
                }
                memset(v13, 0, v24) /* likely */;
            }
            *(uint32_u *)_errno() /* likely */ = 22;
            v23 = (void *)_invalid_parameter_noinfo() /* likely */;
        }
    L_b77:
        v25 = a1->f0x18_64;
        v26 = (void *)a1->f0x20_64;
        if (v25 != v3) {
            v23 = (void *)memset(v26 + (v3 << 3), 0, (v25 - v3) << 3) /* likely */;
        }
        v27 = a4 & 0x3f;
        if (v27 != 0) {
            v23 = (void *)(shl64(1, (uint8_t)v27) - 1);
            v28 = (uint64_t)v26 + (v3 << 3) - 8;
            *(uint64_u *)v28 = *(uint64_u *)v28 & (uint64_t)v23;
        }
    } else {
        v29 = v4 + 1;
        for (;;) {
            if (v29 != 1) goto continue_1400b3236;
            v30 = 0;
        L_b8:
            v31 = *(uint32_u *)(g_141fff940 + (v30 << 2));
            break;
        continue_1400b3236:
            v32 = v29 - 1;
            if (*(uint64_u *)(v5 + (v29 << 3) - 16) != 0) {
                v30 = (uint32_t)v32;
                if ((uint32_t)v32 <= 8) goto L_b8;
                if ((uint32_t)v32 <= 16) {
                    v31 = 16;
                    break;
                }
                if ((uint32_t)v32 <= 32) {
                    v31 = 32;
                    break;
                }
                if ((uint32_t)v32 <= 64) {
                    v31 = 64;
                    break;
                }
                v33 = 0;
                v34 = 64;
                do {
                    v35 = v33 + v34;
                    v36 = v35 >> 1;
                    if ((v30 - 1) >> ((uint8_t)(v35 >> 1) & 0x3f) == 0) {
                        v34 = v36;
                    } else {
                        v33 = v36;
                    }
                } while ((uint32_t)v34 - (uint32_t)v33 > 1);
                v31 = (uint64_t)1 << ((uint8_t)v34 & 0x3f);
                break;
            }
            v29 = v32;
        }
        v37 = a1->f0x18_64;
        v38 = (void *)a1->f0x20_64;
        if (v37 != v31) {
            sub_1400c49b0(v31);
            if (v31 == 0) {
                v39 = NULL;
            } else {
                v39 = (void *)sub_140092130(v31 << 3) /* likely */;
                v40 = (v37 > v31 ? v31 : v37) << 3;
                if (v40 != 0 && v38 != NULL && v39 != NULL) {
                    memcpy(v39, v38, v40) /* likely */;
                    if (v37 != 0) goto L_b27;
                    goto L_b34;
                }
            }
            if (v37 != 0) {
            L_b27:
                v41 = v38 + (v37 << 3);
                v42 = v37 & 7;
                if (v42 == 0) {
                    v43 = v37;
                } else {
                    v44 = 0;
                    do {
                        v41 = v41 - 8;
                        *(uint64_u *)v41 = 0;
                        v44 = v44 + 1;
                    } while (v42 != v44);
                    v43 = v37 - v44;
                }
                if (v37 - 1 >= 7) {
                    v45 = 0;
                    do {
                        v46 = v41 + (v45 << 3);
                        *(uint64_u *)(v46 - 8) = 0;
                        *(uint64_u *)(v46 - 16) = 0;
                        *(uint64_u *)(v46 - 24) = 0;
                        *(uint64_u *)(v46 - 32) = 0;
                        *(uint64_u *)(v46 - 40) = 0;
                        *(uint64_u *)(v46 - 48) = 0;
                        *(uint64_u *)(v46 - 56) = 0;
                        *(uint64_u *)(v46 - 64) = 0;
                        v45 = v45 - 8;
                    } while (-v43 != v45);
                }
            }
        L_b34:
            free(v38) /* likely */;
            v38 = v39;
        }
        a1->f0x20_64 = (uint64_t)v38;
        a1->f0x18_64 = v31;
        a1->f0x10_64 = 0x1fffffffffffffff;
        v47 = (void *)a3->f0x20_64;
        if (v38 == v47) {
            v23 = (void *)0x1fffffffffffffff;
        } else {
            v48 = v31 << 3;
            if (v48 == 0) {
                v23 = (void *)0x1fffffffffffffff;
            } else {
                if (v38 != NULL) {
                    if (v47 != NULL) {
                        v23 = (void *)memcpy(v38, v47, v48) /* likely */;
                        goto L_b81;
                    }
                    memset(v38, 0, v48) /* likely */;
                }
                *(uint32_u *)_errno() /* likely */ = 22;
                v23 = (void *)_invalid_parameter_noinfo() /* likely */;
            }
        }
    }
L_b81:
    a1->f0x28_32 = 0;
    if (a3->f0x28_32 != 1) {
        return (uint64_t)v23;
    }
    v23 = (void *)a1->f0x20_64;
    if (*(uint64_u *)v23 == 0) {
        v49 = a1->f0x18_64;
        for (;;) {
            if (v49 == 0) {
                return (uint64_t)v23;
            }
            v50 = v49 - 1;
            if (*(uint64_u *)(v23 + (v49 << 3) - 8) == 0) {
                v49 = v50;
            } else {
                break;
            }
        }
        if ((uint32_t)v50 == -1) {
            return (uint64_t)v23;
        }
    }
    sub_1400aed80(local_90);
    class_141fff7e0__ctor_12((struct class_141fff7e0 *)&local_78, 0, (v1 + 64) >> 6);
    sub_1400a1870(&local_78, v1, 1);
    sub_1400b0580(&local_78, &local_c0, a1);
    sub_1400a1ae0(a1, &local_c0);
    local_c0 = (uint64_t)&g_141fff7e0;
    v51 = local_b0;
    v52 = local_a8;
    v53 = v51 < v52 ? v51 : v52;
    v54 = (void *)local_a0;
    if (v53 != 0) {
        v55 = v54 + (v53 << 3);
        v56 = v53 & 7;
        if (v56 == 0) {
            v57 = v53;
        } else {
            v58 = 0;
            do {
                v55 = v55 - 8;
                *(uint64_u *)v55 = 0;
                v58 = v58 + 1;
            } while (v56 != v58);
            v57 = v53 - v58;
        }
        if (v53 - 1 >= 7) {
            v59 = 0;
            do {
                v60 = v55 + (v59 << 3);
                *(uint64_u *)(v60 - 8) = 0;
                *(uint64_u *)(v60 - 16) = 0;
                *(uint64_u *)(v60 - 24) = 0;
                *(uint64_u *)(v60 - 32) = 0;
                *(uint64_u *)(v60 - 40) = 0;
                *(uint64_u *)(v60 - 48) = 0;
                *(uint64_u *)(v60 - 56) = 0;
                *(uint64_u *)(v60 - 64) = 0;
                v59 = v59 - 8;
            } while (-v57 != v59);
        }
    }
    free(v54) /* likely */;
    local_78 = (uint64_t)&g_141fff7e0;
    v61 = local_68;
    v62 = local_60;
    v63 = v61 < v62 ? v61 : v62;
    v64 = (void *)local_58;
    if (v63 == 0) {
        v23 = (void *)free(v64) /* likely */;
        return (uint64_t)v23;
    }
    v65 = v64 + (v63 << 3);
    v66 = v63 & 7;
    if (v66 == 0) {
        v67 = v63;
    } else {
        v68 = 0;
        do {
            v65 = v65 - 8;
            *(uint64_u *)v65 = 0;
            v68 = v68 + 1;
        } while (v66 != v68);
        v67 = v63 - v68;
    }
    if (v63 - 1 >= 7) {
        v69 = 0;
        do {
            v70 = v65 + (v69 << 3);
            *(uint64_u *)(v70 - 8) = 0;
            *(uint64_u *)(v70 - 16) = 0;
            *(uint64_u *)(v70 - 24) = 0;
            *(uint64_u *)(v70 - 32) = 0;
            *(uint64_u *)(v70 - 40) = 0;
            *(uint64_u *)(v70 - 48) = 0;
            *(uint64_u *)(v70 - 56) = 0;
            *(uint64_u *)(v70 - 64) = 0;
            v69 = v69 - 8;
        } while (-v67 != v69);
    }
    v23 = (void *)free(v64) /* likely */;
    return (uint64_t)v23;
}

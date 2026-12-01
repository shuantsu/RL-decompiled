/* sub_1404a5cd0 @ 0x1404a5cd0
 * 1380 bytes, 116 blocks, 420 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a6122 sub_1404bec10
 *   0x1404a61a6 (indirect)
 *   0x1404a61cd (indirect)
 *   0x1404a61dd (indirect)
 *   0x1404a61e5 (indirect)
 * structure: 68 ifs, 0 switches, 10 loops, 14 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404a5cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a5cd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5cd0_1) == 16, "");

struct s_1404a5cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5cd0_0) == 64, "");

struct s_1404a5cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5cd0_32) == 2, "");

// 0x1404a5cd0 sub_1404a5cd0 (1380 bytes)
// likely: the result (heuristic)
struct s_1404a5cd0_1 *sub_1404a5cd0(struct s_1404a5cd0_0 *a1, struct s_1404a5cd0_1 *a2, void *a3)
{
    uint128_t v1, v20, v38;
    uint64_t v2, v3, v5, v6, v10, v12, v13, v31, v43, v47, v48, v64, v65;
    uint8_t v4, v7, v8, v14, v16, v18, v22, v24, v28, v33, v37, v41, v45, v46, v50, v55;
    void *v9, *v58, *v62, *v63, *v67;
    int8_t v11, v15, v17, v21, v23, v25, v27, v29, v30, v32, v34, v36, v40, v49, v52, v54, v60;
    bool v19;
    double v26, v35, v39, v44;
    struct s_1404a5cd0_32 *v42;
    int32_t v51, v53, v56;
    uint32_t v57, v59, v61, v66;
    uint8_t local_58[16];

    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_58 = v1;
    v2 = a2->f0x8_64;
    v3 = (uint64_t)v1 - v2;
    v4 = *(uint8_t *)(uint64_t)v1;
    if (v4 != 45) {
        v5 = v4;
        v6 = v1;
        v7 = 0;
    } else {
        v6 = (uint64_t)v1 + 1;
        *(uint64_u *)local_58 = v6;
        v5 = *(uint8_t *)v6;
        v7 = 1;
    }
    v8 = 0;
    if ((uint8_t)v5 != 48) {
        if ((uint8_t)(v5 - 49) > 8) {
            a1->f0x30_32 = 3;
            a1->f0x38_64 = v6 - v2;
            *(uint128_u *)a2 = *(uint128_u *)local_58;
            return a2;
        }
        v9 = (void *)(v6 + 1);
        *(ptr_u *)local_58 = v9;
        v10 = (uint32_t)((int32_t)(int8_t)v5 - 48);
        v11 = *(uint8_t *)v9;
        if (v7 == 0) {
            if (v11 < 48) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = v11;
                v13 = 0;
                for (;;) {
                    if (v14 > 57) {
                        v12 = 0;
                        break;
                    }
                    if ((uint32_t)v10 < 0x19999999) goto continue_1404a5dd3;
                    if ((uint32_t)v10 != 0x19999999) {
                        v8 = 1;
                        v12 = (uint32_t)v10;
                        break;
                    }
                    if (v14 > 53) {
                        v8 = 1;
                        v12 = (uint32_t)v10;
                        break;
                    }
                continue_1404a5dd3:
                    v9 = v9 + 1;
                    *(ptr_u *)local_58 = v9;
                    v10 = (uint32_t)(v14 + ((uint64_t)((uint32_t)(v10 * 5) - 24) << 1));
                    v13 = (uint32_t)v13 + 1;
                    v15 = *(uint8_t *)v9;
                    if (v15 <= 47) {
                        v12 = 0;
                        break;
                    }
                    v14 = v15;
                }
            }
        } else if (v11 < 48) {
            v12 = 0;
            v13 = 0;
        } else {
            v16 = v11;
            v13 = 0;
            for (;;) {
                if (v16 > 57) {
                    v12 = 0;
                    break;
                }
                if ((uint32_t)v10 < 0xccccccc) goto continue_1404a5d93;
                if ((uint32_t)v10 != 0xccccccc) {
                    v8 = 1;
                    v12 = (uint32_t)v10;
                    break;
                }
                if (v16 > 56) {
                    v8 = 1;
                    v12 = (uint32_t)v10;
                    break;
                }
            continue_1404a5d93:
                v9 = v9 + 1;
                *(ptr_u *)local_58 = v9;
                v10 = (uint32_t)(v16 + ((uint64_t)((uint32_t)(v10 * 5) - 24) << 1));
                v13 = (uint32_t)v13 + 1;
                v17 = *(uint8_t *)v9;
                if (v17 <= 47) {
                    v12 = 0;
                    break;
                }
                v16 = v17;
            }
        }
    } else {
        v9 = (void *)(v6 + 1);
        *(ptr_u *)local_58 = v9;
        v12 = 0;
        v13 = 0;
        v10 = 0;
    }
    v18 = 0;
    v19 = v8 == 0;
    if (v19) {
        v20 = 0;
    } else {
        v21 = *(uint8_t *)v9;
        if (v7 == 0) {
            if (v21 < 48) {
                v20 = 0;
                goto L_b46;
            }
            v22 = v21;
            for (;;) {
                if (v22 > 57) {
                    v20 = 0;
                    v6 = 0x1999999999999999;
                    goto L_b46;
                }
                if (v12 >= 0x1999999999999999 && (v12 != 0x1999999999999999 || v22 > 53)) {
                    v6 = 0x1999999999999999;
                    break;
                }
                v9 = v9 + 1;
                *(ptr_u *)local_58 = v9;
                v12 = (uint32_t)v22 - 48 + v12 * 10;
                v13 = (uint32_t)v13 + 1;
                v23 = *(uint8_t *)v9;
                if (v23 <= 47) {
                    v20 = 0;
                    v6 = 0x1999999999999999;
                    goto L_b46;
                }
                v22 = v23;
            }
        } else {
            if (v21 < 48) {
                v20 = 0;
                goto L_b46;
            }
            v24 = v21;
            for (;;) {
                if (v24 > 57) {
                    v20 = 0;
                    v6 = 0xccccccccccccccc;
                    goto L_b46;
                }
                if (v12 >= 0xccccccccccccccc && (v12 != 0xccccccccccccccc || v24 > 56)) {
                    v6 = 0xccccccccccccccc;
                    break;
                }
                v9 = v9 + 1;
                *(ptr_u *)local_58 = v9;
                v12 = (uint32_t)v24 - 48 + v12 * 10;
                v13 = (uint32_t)v13 + 1;
                v25 = *(uint8_t *)v9;
                if (v25 <= 47) {
                    v20 = 0;
                    v6 = 0xccccccccccccccc;
                    goto L_b46;
                }
                v24 = v25;
            }
        }
        if ((int64_t)v12 < 0) {
            v26 = (double)(int64_t)((v12 >> 1) | ((uint32_t)v12 & 1));
            v20 = (uint128_t)as_u64(v26 + v26);
            v18 = 1;
        } else {
            v20 = (uint128_t)as_u64((double)(int64_t)v12);
            v18 = 1;
        }
    }
L_b46:
    if (v18 != 0) {
        v27 = *(uint8_t *)v9;
        if (v27 >= 48) {
            v28 = v27;
            do {
                if (v28 > 57) break;
                v9 = v9 + 1;
                *(ptr_u *)local_58 = v9;
                v20 = insert128(v20, as_u64(as_f64((uint64_t)v20) * 10.0 + as_f64((uint64_t)v_sitof32to64x2((uint64_t)((uint32_t)v28 - 48)))), 0, 64);
                v29 = *(uint8_t *)v9;
                v28 = v29;
            } while ((int8_t)v28 > 47);
        }
    }
    if (*(uint8_t *)v9 == 46) {
        v9 = v9 + 1;
        *(ptr_u *)local_58 = v9;
        v30 = *(uint8_t *)v9;
        if (v30 >= 48) {
            if (v30 <= 57) {
                if (v18 != 0) {
                    v31 = 0;
                } else {
                    v12 = v8 != 0 ? v12 : (uint64_t)(uint32_t)v10;
                    v32 = *(uint8_t *)v9;
                    if (v32 < 48) {
                        v31 = 0;
                    } else {
                        v33 = v32;
                        v31 = 0;
                        for (;;) {
                            if (v33 > 57 || v12 > 0x1fffffffffffff) {
                                v6 = 0x1fffffffffffff;
                                break;
                            }
                            v9 = v9 + 1;
                            *(ptr_u *)local_58 = v9;
                            v12 = (uint32_t)v33 - 48 + v12 * 10;
                            v31 = (uint32_t)v31 - 1;
                            v34 = *(uint8_t *)v9;
                            v13 = v12 == 0 ? (uint32_t)v13 : (uint32_t)(v13 + 1);
                            if (v34 <= 47) {
                                v6 = 0x1fffffffffffff;
                                break;
                            }
                            v33 = v34;
                        }
                    }
                    if ((int64_t)v12 < 0) {
                        v35 = (double)(int64_t)((v12 >> 1) | ((uint32_t)v12 & 1));
                        v20 = (uint128_t)as_u64(v35 + v35);
                    } else {
                        v20 = (uint128_t)as_u64((double)(int64_t)v12);
                    }
                    v18 = 1;
                }
                v36 = *(uint8_t *)v9;
                if (v36 < 48) goto L_b69;
                v37 = v36;
                for (;;) {
                    if (v37 > 57) goto L_b69;
                    v9 = v9 + 1;
                    *(ptr_u *)local_58 = v9;
                    if ((int32_t)v13 <= 16) {
                        v38 = v_sitof32to64x2((uint64_t)((uint32_t)v37 - 48));
                        v39 = as_f64((uint64_t)v38) + as_f64((uint64_t)v20) * 10.0;
                        v13 = !(v39 > 0.0) ? (uint32_t)v13 : (uint32_t)(v13 + 1);
                        v20 = insert128(v38, as_u64(v39), 0, 64);
                        v31 = (uint32_t)v31 - 1;
                    }
                    v40 = *(uint8_t *)v9;
                    if (v40 <= 47) goto L_b69;
                    v37 = v40;
                }
            }
        }
        a1->f0x30_32 = 14;
        a1->f0x38_64 = (uint64_t)v9 - v2;
        *(uint128_u *)a2 = *(uint128_u *)local_58;
        return a2;
    }
    v31 = 0;
L_b69:
    v41 = *(uint8_t *)v9;
    if (v41 == 101 || v41 == 69) {
        v42 = v9 + 1;
        *(ptr_u *)local_58 = v42;
        if (v18 == 0) {
            v43 = v19 ? (uint64_t)(uint32_t)v10 : v12;
            if ((int64_t)v43 < 0) {
                v44 = (double)(int64_t)((v43 >> 1) | ((uint32_t)v43 & 1));
                v20 = (uint128_t)as_u64(v44 + v44);
            } else {
                v20 = (uint128_t)as_u64((double)(int64_t)v43);
            }
            v18 = 1;
        }
        v45 = 0;
        v46 = *(uint8_t *)v42;
        if (v46 == 43) {
            v42 = v9 + 2;
            v47 = *(uint8_t *)v42;
            *(ptr_u *)local_58 = v42;
        } else if (v46 != 45) {
            v47 = v46;
        } else {
            v45 = 1;
            v42 = v9 + 2;
            v47 = *(uint8_t *)v42;
            *(ptr_u *)local_58 = v42;
        }
        if ((uint8_t)(v47 - 48) > 9) {
            a1->f0x30_32 = 15;
            a1->f0x38_64 = (uint64_t)v42 - v2;
            *(uint128_u *)a2 = *(uint128_u *)local_58;
            return a2;
        }
        *(ptr_u *)local_58 = (void *)v42 + 1;
        v48 = (uint32_t)((int32_t)(int8_t)v47 - 48);
        if (v45 == 0) {
            v49 = v42->f0x1_8;
            if (v49 < 48) {
                v13 = (uint64_t)&v42->f0x1_8;
            } else {
                v50 = v49;
                v13 = (uint64_t)&v42->f0x1_8;
                for (;;) {
                    if (v50 > 57) break;
                    v13 = v13 + 1;
                    *(uint64_u *)local_58 = v13;
                    v51 = v50 + ((uint64_t)((uint32_t)(v48 * 5) - 24) << 1);
                    if (v51 > (int32_t)(308 - (uint32_t)v31)) goto L_1404a6131;
                    v52 = *(uint8_t *)v13;
                    if (v52 <= 47) {
                        v48 = (uint32_t)v51;
                        break;
                    }
                    v50 = v52;
                    v48 = (uint32_t)v51;
                }
            }
        } else {
            v53 = (int32_t)(v31 + 0x7ffffff7) / 10;
            v54 = v42->f0x1_8;
            if (v54 < 48) {
                v13 = (uint64_t)&v42->f0x1_8;
                v48 = -(uint32_t)v48;
            } else {
                v55 = v54;
                v13 = (uint64_t)&v42->f0x1_8;
                for (;;) {
                    if (v55 > 57) break;
                    v13 = v13 + 1;
                    *(uint64_u *)local_58 = v13;
                    v56 = v55 + ((uint64_t)((uint32_t)(v48 * 5) - 24) << 1);
                    if (v56 <= v53) goto continue_b91;
                    if (*(int8_t *)v13 < 48) {
                        v57 = v56;
                        v48 = -v57;
                        goto L_b93;
                    }
                    v58 = (void *)v13;
                    while (*(int8_t *)v13 <= 57) {
                        v13 = v13 + 1;
                        *(uint64_u *)local_58 = v13;
                        if (*(int8_t *)v13 <= 47) {
                            v59 = v56;
                            v48 = -v59;
                            goto L_b93;
                        }
                        v58 = (void *)v13;
                    }
                    v13 = (uint64_t)v58;
                continue_b91:
                    v60 = *(uint8_t *)v13;
                    if (v60 <= 47) {
                        v61 = v56;
                        v48 = -v61;
                        goto L_b93;
                    }
                    v55 = v60;
                    v48 = (uint32_t)v56;
                }
                v48 = -(uint32_t)v48;
            }
        }
    } else {
        v48 = 0;
    }
L_b93:
    if (v18 == 0) {
        v62 = *(ptr_u *)a3;
        v63 = *(ptr_u *)v62;
        if (v19) {
            if (v7 == 0) {
                v64 = VTCALL(v63, 2)(v62, (uint32_t)v10, v13, v12) /* likely */;
            } else {
                v64 = VTCALL(v63, 1)(v62, -(uint32_t)v10, v13, v12) /* likely */;
            }
        } else {
            v65 = *(uint64_u *)(v63 + 24);
            if (v7 != 0) {
                v12 = -v12;
            }
            v64 = ((fn_t)v65)(v62, v12, v65, v12) /* likely */;
        }
    } else {
        v66 = v48 + v31;
        if (as_f64((uint64_t)sub_1404bec10(v20, v66)) > 1.7976931348623157e308) goto L_1404a6131;
        v67 = *(ptr_u *)a3;
        v64 = VCALL(v67, 4)(v67, v66, 10.0, v12) /* likely */;
    }
    if ((uint32_t)v64 != 0) {
        *(uint128_u *)a2 = *(uint128_u *)local_58;
        return a2;
    }
    a1->f0x30_32 = 16;
    a1->f0x38_64 = v3;
    *(uint128_u *)a2 = *(uint128_u *)local_58;
    return a2;
L_1404a6131:
    a1->f0x30_32 = 13;
    a1->f0x38_64 = v3;
    *(uint128_u *)a2 = *(uint128_u *)local_58;
    return a2;
}

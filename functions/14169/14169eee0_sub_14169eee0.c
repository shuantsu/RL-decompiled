/* sub_14169eee0 @ 0x14169eee0
 * 3071 bytes, 217 blocks, 850 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169ef88 sub_1416b0a70
 *   0x14169f047 sub_14169fbf0
 *   0x14169f0dd sub_1416b0a70
 *   0x14169f2b2 strncmp (import)
 * structure: 94 ifs, 3 switches, 8 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205967c "{0,"
 * interface:
 *   signature: i32@rax sub_14169eee0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416a04a0_33 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14169eee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[36];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[36];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169eee0_32) == 150, "");

// 0x14169eee0 sub_14169eee0 (3071 bytes)
// likely: the result (heuristic)
int32_t sub_14169eee0(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint8_t v1, v5, v6, v13, v14, v18, v21, v22, v29, v30, v38, v50, v55, v63;
    struct s_14169eee0_32 *v2;
    bool v3, v47, v56;
    void *v4, *v9, *v10, *v12, *v16, *v19, *v20, *v25, *v26, *v28;
    uint32_t v7, v17, v23, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v48, v51,
        v52, v53, v54, v57, v58, v59, v60, v61, v62;
    int32_t v8, v24;
    uint64_t v11, v15, v27, v39, v46, v49;
    uint32_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    v1 = *(uint8_t *)a1;
    v2 = (struct s_14169eee0_32 *)a5;
    v3 = (a4 & 8) == 0;
    if (!v3) {
        for (;;) {
        continue_b2:
            v4 = (void *)v2->f0x18_64;
            if ((*(uint8_t *)(v4 + *(uint8_t *)a3) & 1) != 0) {
                do {
                    a3 = a3 + 1;
                } while ((*(uint8_t *)(v4 + *(uint8_t *)a3) & 1) != 0);
                shadow_2 = (uint64_t)a3;
            }
            if (*(uint8_t *)a3 != 35) break;
            a3 = a3 + 1;
            v5 = *(uint8_t *)a3;
            shadow_2 = (uint64_t)a3;
            if (v5 == 0) continue;
            v6 = v5;
            do {
                v7 = v2->f0x8c_32;
                if (v7 == 0) {
                    v8 = v2->f0x90_32;
                    if ((uint64_t)a3 <= v2->f0x38_64 - v8 && v6 == v2->f0x94_8) {
                        if (v8 == 1) {
                            v9 = (void *)v2 + 144;
                            a3 = a3 + *(int32_u *)v9;
                            shadow_2 = (uint64_t)a3;
                            goto continue_b2;
                        }
                        if (*(uint8_t *)(a3 + 1) == v2->f0x95_8) {
                            v10 = (void *)v2 + 144;
                            a3 = a3 + *(int32_u *)v10;
                            shadow_2 = (uint64_t)a3;
                            goto continue_b2;
                        }
                    }
                } else {
                    v11 = v2->f0x38_64;
                    if ((uint64_t)a3 < v11) {
                        if ((uint32_t)sub_1416b0a70(a3, v7, v11, (void *)v2 + 144, a2) != 0) {
                            v12 = (void *)v2 + 144;
                            a3 = a3 + *(int32_u *)v12;
                            shadow_2 = (uint64_t)a3;
                            goto continue_b2;
                        }
                    }
                }
                a3 = a3 + 1;
                shadow_2 = (uint64_t)a3;
                if (a2 == 0) goto continue_b21;
                if ((*(uint8_t *)a3 & 0xc0) != 128) goto continue_b21;
                do {
                    a3 = a3 + 1;
                } while ((*(uint8_t *)a3 & 0xc0) == 128);
                shadow_2 = (uint64_t)a3;
            continue_b21:
                v13 = *(uint8_t *)a3;
                v6 = v13;
            } while (v6 != 0);
        }
    }
    v14 = *(uint8_t *)a3;
    if (v14 != 92) {
        if (*(int8_t *)(v14 + v2->f0x18_64) < 0) {
            return 0;
        }
        if (a2 == 0) {
            v15 = v14;
            v16 = a3 + 1;
        } else {
            v16 = a3 + 1;
            if (v14 < 192) {
                v15 = v14;
            } else {
                v17 = (uint32_t)*(uint8_t *)v16 & 0x3f;
                if ((v14 & 0x20) != 0) {
                    if ((v14 & 0x10) != 0) {
                        if ((v14 & 8) != 0) {
                            if ((v14 & 4) != 0) {
                                v15 = ((((((((v17 | (((uint32_t)v14 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 5) & 0x3f);
                                v16 = a3 + 6;
                            } else {
                                v16 = a3 + 5;
                                v15 = ((((((v17 | (((uint32_t)v14 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 4) & 0x3f);
                            }
                        } else {
                            v16 = a3 + 4;
                            v15 = ((((v17 | (((uint32_t)v14 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 3) & 0x3f);
                        }
                    } else {
                        v16 = a3 + 3;
                        v15 = ((v17 | (((uint32_t)v14 & 0xf) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a3 + 2) & 0x3f);
                    }
                } else {
                    v15 = v17 | (((uint32_t)v14 & 0x1f) << 6);
                    v16 = v16 + 1;
                }
            }
        }
    } else {
        v18 = v2->f0x64_32;
        shadow_3 = 0;
        local_48 = 0;
        v15 = (uint32_t)sub_14169fbf0(&shadow_2, &shadow_3, v18, a4);
        if (shadow_3 != 0) {
            return 0;
        }
        v19 = (void *)shadow_2;
        v16 = v19 + 1;
    }
    if (!v3) {
        for (;;) {
        continue_b29:
            v20 = (void *)v2->f0x18_64;
            while ((*(uint8_t *)(v20 + *(uint8_t *)v16) & 1) != 0) {
                v16 = v16 + 1;
            }
            if (*(uint8_t *)v16 != 35) break;
            v16 = v16 + 1;
            v21 = *(uint8_t *)v16;
            if (v21 == 0) continue;
            v22 = v21;
            do {
                v23 = v2->f0x8c_32;
                if (v23 == 0) {
                    v24 = v2->f0x90_32;
                    if ((uint64_t)v16 <= v2->f0x38_64 - v24 && v22 == v2->f0x94_8) {
                        if (v24 == 1) {
                            v25 = (void *)v2 + 144;
                            v16 = v16 + *(int32_u *)v25;
                            goto continue_b29;
                        }
                        if (*(uint8_t *)(v16 + 1) == v2->f0x95_8) {
                            v26 = (void *)v2 + 144;
                            v16 = v16 + *(int32_u *)v26;
                            goto continue_b29;
                        }
                    }
                } else {
                    v27 = v2->f0x38_64;
                    if ((uint64_t)v16 < v27) {
                        if ((uint32_t)sub_1416b0a70(v16, v23, v27, (void *)v2 + 144, a2) != 0) {
                            v28 = (void *)v2 + 144;
                            v16 = v16 + *(int32_u *)v28;
                            goto continue_b29;
                        }
                    }
                }
                v16 = v16 + 1;
                if (a2 == 0) goto continue_b59;
                if ((*(uint8_t *)v16 & 0xc0) != 128) goto continue_b59;
                do {
                    v16 = v16 + 1;
                } while ((*(uint8_t *)v16 & 0xc0) == 128);
            continue_b59:
                v29 = *(uint8_t *)v16;
                v22 = v29;
            } while (v22 != 0);
        }
    }
    v30 = *(uint8_t *)v16;
    if (v30 == 42 || v30 == 63) {
        return 0;
    }
    if ((uint32_t)strncmp(v16, "{0,", 3) /* likely */ == 0) {
        return 0;
    }
    v31 = (uint64_t)v1 - 6;
    if ((int32_t)v15 < 0) {
        if (v31 > 24) {
            return 0;
        }
        switch ((int64_t)(int32_t)v31) {
        case 0:
            return (uint32_t)((uint32_t)v15 == -7);
        case 1:
            v32 = (uint32_t)v15 + 21;
            if (v32 > 15 || !(((uint32_t)0x9815 >> (v32 & 0x1f)) & 1)) {
                v33 = 0;
                return v33;
            }
            return 1;
        case 2:
            v34 = (uint32_t)v15 + 21;
            if (v34 > 12 || !(((uint32_t)4101 >> (v34 & 0x1f)) & 1)) {
                v33 = 0;
                return v33;
            }
            return 1;
        case 3:
            v35 = (uint32_t)v15 + 17;
            if (v35 > 10 || !(((uint32_t)1601 >> (v35 & 0x1f)) & 1)) {
                v33 = 0;
                return v33;
            }
            return 1;
        case 4:
            return (uint32_t)(((uint32_t)(v15 + 11) & 0xfffffffb) == 0);
        case 5:
            v36 = (uint32_t)v15 + 21;
            if (v36 > 12 || !(((uint32_t)6165 >> (v36 & 0x1f)) & 1)) {
                v33 = 0;
                return v33;
            }
            return 1;
        case 6: case 7: case 8: case 9: case 10: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
            return 0;
        case 11: case 15:
            v37 = (uint32_t)v15 + 20;
            if (v37 > 13 || !(((uint32_t)8705 >> (v37 & 0x1f)) & 1)) {
                v33 = 0;
                return v33;
            }
            return 1;
        case 23: case 24:
            v38 = *(uint8_t *)(a1 + 1);
            if (a2 == 0 || v38 < 192) {
                v39 = v38;
            } else {
                v40 = (uint32_t)*(uint8_t *)(a1 + 2) & 0x3f;
                if ((v38 & 0x20) != 0) {
                    if ((v38 & 0x10) != 0) {
                        if ((v38 & 8) != 0) {
                            if ((v38 & 4) != 0) {
                                v41 = ((((((v40 | (((uint32_t)v38 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f);
                                v42 = *(uint8_t *)(a1 + 6);
                            } else {
                                v41 = ((((v40 | (((uint32_t)v38 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                                v42 = *(uint8_t *)(a1 + 5);
                            }
                        } else {
                            v41 = ((v40 | (((uint32_t)v38 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                            v42 = *(uint8_t *)(a1 + 4);
                        }
                    } else {
                        v41 = v40 | (((uint32_t)v38 & 0xf) << 6);
                        v42 = *(uint8_t *)(a1 + 3);
                    }
                    v43 = v41 << 6;
                    v44 = v42 & 0x3f;
                } else {
                    v43 = v40;
                    v44 = ((uint32_t)v38 & 0x1f) << 6;
                }
                v39 = v43 | v44;
            }
            v45 = 0xfffffffa - (uint32_t)v15;
            if (v45 > 15) {
                return 0;
            }
            switch ((int64_t)(int32_t)v45) {
            case 0:
                if ((int32_t)v39 > 127 || (*(uint8_t *)((int32_t)v39 + v2->f0x18_64) & 4) == 0) {
                    v33 = 0;
                    return v33;
                }
                return 1;
            case 1:
                if ((int32_t)v39 > 127) {
                    v33 = 1;
                    return v33;
                }
                v46 = (int32_t)v39;
                v47 = (*(uint8_t *)(v46 + v2->f0x18_64) & 4) == 0;
                if (v47) {
                    v33 = 1;
                } else {
                    v33 = 0;
                }
                return v33;
            case 2:
                if ((int32_t)v39 > 127 || (*(uint8_t *)((int32_t)v39 + v2->f0x18_64) & 1) == 0) {
                    v33 = 0;
                    return v33;
                }
                return 1;
            case 3:
                if ((int32_t)v39 > 127) {
                    v33 = 1;
                    return v33;
                }
                v47 = (*(uint8_t *)((int32_t)v39 + v2->f0x18_64) & 1) == 0;
                if (v47) {
                    v33 = 1;
                } else {
                    v33 = 0;
                }
                return v33;
            case 4:
                if ((int32_t)v39 > 127 || (*(uint8_t *)((int32_t)v39 + v2->f0x18_64) & 0x10) == 0) {
                    v33 = 0;
                    return v33;
                }
                return 1;
            case 5:
                if ((int32_t)v39 > 127) {
                    v33 = 1;
                    return v33;
                }
                v47 = (*(uint8_t *)((int32_t)v39 + v2->f0x18_64) & 0x10) == 0;
                if (v47) {
                    v33 = 1;
                } else {
                    v33 = 0;
                }
                return v33;
            case 6: case 7: case 8: case 9: case 10: case 11:
                return 0;
            case 12: case 13:
                if ((uint32_t)v39 == 6158 || (uint32_t)v39 == 9 || (uint32_t)v39 == 32 || (uint32_t)v39 == 160 || (uint32_t)v39 == 5760 || (uint32_t)(v39 - 8192) < 11 || (uint32_t)v39 == 8239 || (uint32_t)v39 == 8287 || (uint32_t)v39 == 0x3000) {
                    return (uint32_t)((uint32_t)v15 != -19);
                }
                break;
            case 14: case 15:
                if ((int32_t)v39 < 10 || ((int32_t)v39 >= 14 && (uint32_t)v39 != 133 && (uint32_t)(v39 - 8232) > 1)) {
                    return (uint32_t)((uint32_t)v15 == -21);
                }
                return (uint32_t)((uint32_t)v15 != -21);
            default:
                __unreachable();
            }
        case 12:
            return (uint32_t)((uint32_t)v15 == -19);
        case 13:
            v48 = (uint32_t)v15 + 21;
            if (v48 > 14 || !(((uint32_t)0x6419 >> (v48 & 0x1f)) & 1)) {
                v33 = 0;
                return v33;
            }
            return 1;
        case 14:
            return (uint32_t)(((uint32_t)(v15 + 21) & 0xfffffffb) == 0);
        default:
            __unreachable();
        }
    }
    if (v31 > 26) {
        return 0;
    }
    switch ((int64_t)(int32_t)v31) {
    case 0:
        if ((int32_t)v15 > 127 || (*(uint8_t *)((int32_t)v15 + v2->f0x18_64) & 4) == 0) {
            v33 = 0;
            return v33;
        }
        return 1;
    case 1:
        if ((int32_t)v15 > 127) {
            v33 = 1;
            return v33;
        }
        v49 = (int32_t)v15;
        v47 = (*(uint8_t *)(v49 + v2->f0x18_64) & 4) == 0;
        if (v47) {
            v33 = 1;
        } else {
            v33 = 0;
        }
        return v33;
    case 2:
        if ((int32_t)v15 > 127 || (*(uint8_t *)((int32_t)v15 + v2->f0x18_64) & 1) == 0) {
            v33 = 0;
            return v33;
        }
        return 1;
    case 3:
        if ((int32_t)v15 > 127) {
            v33 = 1;
            return v33;
        }
        if ((*(uint8_t *)((int32_t)v15 + v2->f0x18_64) & 1) != 0) {
            v33 = 0;
            return v33;
        }
        return 1;
    case 4:
        if ((int32_t)v15 > 127 || (*(uint8_t *)((int32_t)v15 + v2->f0x18_64) & 0x10) == 0) {
            v33 = 0;
            return v33;
        }
        return 1;
    case 5:
        if ((int32_t)v15 > 127) {
            v33 = 1;
            return v33;
        }
        if ((*(uint8_t *)((int32_t)v15 + v2->f0x18_64) & 0x10) != 0) {
            v33 = 0;
            return v33;
        }
        return 1;
    case 6: case 7: case 8: case 9: case 10: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
        return 0;
    case 11: case 14: case 15:
        if ((int32_t)v15 < 10 || ((int32_t)v15 >= 14 && (uint32_t)v15 != 133 && (uint32_t)(v15 - 8232) > 1)) {
            return (uint32_t)(v1 != 20);
        }
        return (uint32_t)(v1 == 20);
    case 12: case 13:
        if ((uint32_t)v15 == 6158 || (uint32_t)v15 == 9 || (uint32_t)v15 == 32 || (uint32_t)v15 == 160 || (uint32_t)v15 == 5760 || (uint32_t)(v15 - 8192) < 11 || (uint32_t)v15 == 8239 || (uint32_t)v15 == 8287 || (uint32_t)v15 == 0x3000) {
            return (uint32_t)(v1 == 18);
        }
        return (uint32_t)(v1 != 18);
    case 23:
        v50 = *(uint8_t *)(a1 + 1);
        if (a2 == 0 || v50 < 192) {
            v51 = v50;
            return (uint32_t)(v51 != (uint32_t)v15);
        }
        v52 = (uint32_t)*(uint8_t *)(a1 + 2) & 0x3f;
        if ((v50 & 0x20) == 0) {
            return (uint32_t)((v52 | (((uint32_t)v50 & 0x1f) << 6)) != (uint32_t)v15);
        }
        if ((v50 & 0x10) != 0) {
            if ((v50 & 8) != 0) {
                if ((v50 & 4) != 0) {
                    v53 = ((((((v52 | (((uint32_t)v50 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f);
                    v54 = *(uint8_t *)(a1 + 6);
                } else {
                    v53 = ((((v52 | (((uint32_t)v50 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                    v54 = *(uint8_t *)(a1 + 5);
                }
            } else {
                v53 = ((v52 | (((uint32_t)v50 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                v54 = *(uint8_t *)(a1 + 4);
            }
        } else {
            v53 = v52 | (((uint32_t)v50 & 0xf) << 6);
            v54 = *(uint8_t *)(a1 + 3);
        }
        v51 = (v53 << 6) | (v54 & 0x3f);
        return (uint32_t)(v51 != (uint32_t)v15);
    case 24:
        v55 = *(uint8_t *)(a1 + 1);
        v56 = a2 == 0;
        if (v56 || v55 < 192) {
            v57 = v55;
        } else {
            v58 = (uint32_t)*(uint8_t *)(a1 + 2) & 0x3f;
            if ((v55 & 0x20) != 0) {
                if ((v55 & 0x10) != 0) {
                    if ((v55 & 8) != 0) {
                        if ((v55 & 4) != 0) {
                            v59 = ((((((v58 | (((uint32_t)v55 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 5) & 0x3f);
                            v60 = *(uint8_t *)(a1 + 6);
                        } else {
                            v59 = ((((v58 | (((uint32_t)v55 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                            v60 = *(uint8_t *)(a1 + 5);
                        }
                    } else {
                        v59 = ((v58 | (((uint32_t)v55 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                        v60 = *(uint8_t *)(a1 + 4);
                    }
                } else {
                    v59 = v58 | (((uint32_t)v55 & 0xf) << 6);
                    v60 = *(uint8_t *)(a1 + 3);
                }
                v61 = v59 << 6;
                v62 = v60 & 0x3f;
            } else {
                v61 = v58;
                v62 = ((uint32_t)v55 & 0x1f) << 6;
            }
            v57 = v61 | v62;
        }
        if (v57 == (uint32_t)v15) {
            return 0;
        }
        if (v56) {
            return (uint32_t)(v57 != *(uint8_t *)(v2->f0x8_64 + (int32_t)v15));
        }
        if ((int32_t)v15 > 127) {
            return (uint32_t)(v57 != -1);
        }
        return (uint32_t)(v57 != *(uint8_t *)(v2->f0x8_64 + (int32_t)v15));
    case 25:
        return (uint32_t)(*(uint8_t *)(a1 + 1) == (uint32_t)v15);
    case 26:
        v63 = *(uint8_t *)(a1 + 1);
        if (v63 == (uint32_t)v15) {
            return 1;
        }
        if (a2 == 0) {
            return (uint32_t)(v63 == *(uint8_t *)(v2->f0x8_64 + (int32_t)v15));
        }
        if ((int32_t)v15 > 127) {
            return 0;
        }
        return (uint32_t)(v63 == *(uint8_t *)(v2->f0x8_64 + (int32_t)v15));
    default:
        __unreachable();
    }
}

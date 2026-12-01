/* sub_14116bd80 @ 0x14116bd80
 * 1211 bytes, 105 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116c231 __security_check_cookie
 * structure: 48 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_14116bd80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116bd80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116bd80_0) == 16, "");

struct s_14116bd80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116bd80_32) == 8, "");

// 0x14116bd80 sub_14116bd80 (1211 bytes)
// likely: that there is no result (heuristic)
void sub_14116bd80(struct s_14116bd80_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v12, v16, v21, v26, v30, v36, v37, v46, v54, v55, v58, v59, v60, v71,
        v72;
    struct s_14116bd80_32 *v7, *v38, *v41, *v51;
    int32_t v8, v9, v10, v11, v14, v15, v17, v18, v19, v22, v24, v27, v28, v29, v31, v32, v33, v34, v40,
        v42, v43, v44, v45, v48, v49, v50, v52, v53, v63, v64, v65, v67, v68, v69;
    struct s_14116bd80_0 *v13, *v39, *v47, *v57, *v61, *v62;
    uint8_t v20, v23, v25, v35, v66, v70;
    bool v56;
    uint64_t local_658;
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_658;
    v1 = (uint32_t)((a2 - (uint64_t)a1) >> 3);
    if (v1 < 2) {
        __security_check_cookie(local_48 ^ (uint64_t)&local_658) /* likely */;
        return;
    }
    v2 = (int32_t)v1;
    v3 = (uint64_t)&local_48;
    for (;;) {
        v4 = v3 - 24;
        v5 = v2 >> 1;
        v2 = (v2 >> 2) + v5;
        if (v2 != 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    *(uint64_u *)(v3 - 32) = v2;
    v6 = (int32_t)v1;
    v7 = (void *)a1 - 8 + ((int64_t)(int32_t)v1 << 3);
    for (;;) {
        if (v6 >= 2) {
            local_658 = v4;
            if (v6 == 2) {
                v8 = v7->f0x0_32;
                v9 = a1->f0x0_32;
                if (v8 == v9) {
                    v10 = a1->f0x4_32;
                    v5 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (uint8_t)((int32_t)v7->f0x4_32 < v10);
                } else {
                    v5 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 > v9);
                }
                if ((uint8_t)v5 != 0) {
                    v5 = a1->f0x0_64;
                    a1->f0x0_64 = v7->f0x0_64;
                    v7->f0x0_64 = v5;
                }
            } else {
                v11 = a1->f0x0_32;
                v12 = v6 >> 1;
                v13 = (void *)a1 + (v12 << 3);
                v14 = v13->f0x0_32;
                if (v14 == v11) {
                    v15 = a1->f0x4_32;
                    v16 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | (uint8_t)((int32_t)v13->f0x4_32 < v15);
                } else {
                    v16 = (v5 & 0xffffffffffffff00) | (uint8_t)(v14 > v11);
                }
                v17 = v7->f0x0_32;
                if ((uint8_t)v16 == 0) {
                    if (v17 == v14) {
                        v18 = v13->f0x4_32;
                        v5 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | (uint8_t)((int32_t)v7->f0x4_32 < v18);
                    } else {
                        v5 = (v16 & 0xffffffffffffff00) | (uint8_t)(v17 > v14);
                    }
                    if ((uint8_t)v5 != 0) {
                        if (v11 == v17) {
                            v19 = v7->f0x4_32;
                            v20 = (int32_t)a1->f0x4_32 < v19;
                        } else {
                            v20 = v11 > v17;
                        }
                        if (v20 == 0) {
                            v21 = a1->f0x0_64;
                            a1->f0x0_64 = v13->f0x0_64;
                            v13->f0x0_64 = v21;
                            v5 = a1->f0x0_64;
                            a1->f0x0_64 = v7->f0x0_64;
                            v7->f0x0_64 = v5;
                        } else {
                            v5 = v13->f0x0_64;
                            v13->f0x0_64 = v7->f0x0_64;
                            v7->f0x0_64 = v5;
                        }
                    }
                } else {
                    if (v14 == v17) {
                        v22 = v7->f0x4_32;
                        v23 = (int32_t)v13->f0x4_32 < v22;
                    } else {
                        v23 = v14 > v17;
                    }
                    if (v23 == 0) {
                        v5 = a1->f0x0_64;
                        a1->f0x0_64 = v7->f0x0_64;
                        v7->f0x0_64 = v5;
                    } else {
                        if (v11 == v17) {
                            v24 = v7->f0x4_32;
                            v25 = (int32_t)a1->f0x4_32 < v24;
                        } else {
                            v25 = v11 > v17;
                        }
                        if (v25 == 0) {
                            v26 = v13->f0x0_64;
                            v13->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v26;
                            v5 = v13->f0x0_64;
                            v13->f0x0_64 = v7->f0x0_64;
                            v7->f0x0_64 = v5;
                        } else {
                            v5 = a1->f0x0_64;
                            a1->f0x0_64 = v13->f0x0_64;
                            v13->f0x0_64 = v5;
                        }
                    }
                }
                if (v6 < 5) {
                    if (v6 != 3) {
                        v27 = a1->f0x8_32;
                        v28 = v13->f0x0_32;
                        if (v28 == v27) {
                            v29 = a1->f0xc_32;
                            v30 = ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | (uint8_t)((int32_t)v13->f0x4_32 < v29);
                        } else {
                            v30 = (v5 & 0xffffffffffffff00) | (uint8_t)(v28 > v27);
                        }
                        if ((uint8_t)v30 == 0) {
                            v31 = a1->f0x0_32;
                            if (v27 == v31) {
                                v32 = a1->f0x4_32;
                                v5 = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0xc_32 < v32);
                            } else {
                                v5 = (v30 & 0xffffffffffffff00) | (uint8_t)(v27 > v31);
                            }
                            if ((uint8_t)v5 != 0) {
                                v5 = a1->f0x0_64;
                                a1->f0x0_64 = a1->f0x8_64;
                                a1->f0x8_64 = v5;
                            }
                        } else {
                            v33 = v7->f0x0_32;
                            if (v27 == v33) {
                                v34 = v7->f0x4_32;
                                v35 = (int32_t)a1->f0xc_32 < v34;
                            } else {
                                v35 = v27 > v33;
                            }
                            if (v35 == 0) {
                                v36 = v13->f0x0_64;
                                v13->f0x0_64 = a1->f0x8_64;
                                a1->f0x8_64 = v36;
                                v5 = v13->f0x0_64;
                                v13->f0x0_64 = v7->f0x0_64;
                                v7->f0x0_64 = v5;
                            } else {
                                v5 = a1->f0x8_64;
                                a1->f0x8_64 = v13->f0x0_64;
                                v13->f0x0_64 = v5;
                            }
                        }
                    }
                } else {
                    if (v4 != (uint64_t)&local_48) {
                        v37 = v13->f0x0_64;
                        v13->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v37;
                        v38 = v7;
                        v39 = a1;
                        for (;;) {
                            v40 = a1->f0x0_32;
                            v41 = v38;
                            do {
                                v38 = (void *)v41 - 8;
                                v42 = v38->f0x0_32;
                                if (v40 == v42) {
                                    v43 = *(uint32_u *)((void *)v41 - 4);
                                    v37 = ((uint64_t)(uint32_t)v43 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x4_32 < v43);
                                } else {
                                    v37 = (v37 & 0xffffffffffffff00) | (uint8_t)(v40 > v42);
                                }
                                v41 = v38;
                            } while ((uint8_t)v37 != 0);
                            if ((uint64_t)v39 >= (uint64_t)v38) break;
                            for (;;) {
                                v44 = v39->f0x8_32;
                                if (v44 == v40) {
                                    v45 = a1->f0x4_32;
                                    v37 = ((uint64_t)(uint32_t)v45 & 0xffffffffffffff00) | (uint8_t)((int32_t)v39->f0xc_32 < v45);
                                } else {
                                    v37 = (v37 & 0xffffffffffffff00) | (uint8_t)(v44 > v40);
                                }
                                if ((uint8_t)v37 != 0) {
                                    v39 = (void *)v39 + 8;
                                } else {
                                    break;
                                }
                            }
                            if ((uint64_t)&v39->f0x8_32 >= (uint64_t)v38) break;
                            v37 = v39->f0x8_64;
                            v39->f0x8_64 = v38->f0x0_64;
                            v38->f0x0_64 = v37;
                            v39 = (void *)v39 + 8;
                        }
                        v46 = a1->f0x0_64;
                        a1->f0x0_64 = v39->f0x0_64;
                        v39->f0x0_64 = v46;
                        v47 = v39;
                        for (;;) {
                            if ((uint64_t)&v47->f0x8_32 >= (uint64_t)v7) {
                                v48 = v46;
                                break;
                            }
                            v49 = v39->f0x0_32;
                            v50 = v47->f0x8_32;
                            if (v49 == v50) {
                                v38 = (struct s_14116bd80_32 *)(((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)((int32_t)v39->f0x4_32 < (int32_t)v47->f0xc_32));
                            } else {
                                v38 = (struct s_14116bd80_32 *)(((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)(v49 > v50));
                            }
                            if ((uint8_t)(uint64_t)v38 != 0) {
                                v48 = v49;
                                v46 = (uint32_t)v49;
                                break;
                            }
                            v47 = (void *)v47 + 8;
                            v46 = (uint32_t)v49;
                        }
                        v51 = (void *)v39 - 8;
                        while ((uint64_t)a1 < (uint64_t)v51) {
                            v52 = v51->f0x0_32;
                            if (v52 == v48) {
                                v53 = v39->f0x4_32;
                                v46 = ((uint64_t)(uint32_t)v53 & 0xffffffffffffff00) | (uint8_t)((int32_t)v51->f0x4_32 < v53);
                            } else {
                                v46 = (v46 & 0xffffffffffffff00) | (uint8_t)(v52 > v48);
                            }
                            if ((uint8_t)v46 != 0) break;
                            v51 = (void *)v51 - 8;
                        }
                        v54 = (int64_t)((uint64_t)v7 - (uint64_t)&v47->f0x8_32) >> 3;
                        v55 = (int64_t)((uint64_t)v51 - (uint64_t)a1) >> 3;
                        v56 = v54 + 1 >= v55 + 1;
                        if (v56) {
                            v57 = a1;
                            a1 = (void *)v47 + 8;
                        } else {
                            v57 = (void *)v47 + 8;
                            v58 = (uint64_t)v7;
                            v7 = v51;
                            v51 = (struct s_14116bd80_32 *)v58;
                        }
                        v5 = (v56 ? v55 : v54) + 1;
                        *(ptr_u *)local_658 = v57;
                        *(ptr_u *)(v4 + 8) = v51;
                        *(uint64_u *)(v4 + 16) = v5;
                        v6 = (v56 ? v54 : v55) + 1;
                        v4 = v4 + 24;
                        continue;
                    }
                    for (;;) {
                        v59 = v12 - 1;
                        v13 = (void *)v13 - 8;
                        v60 = (v59 << 1) + 1;
                        v61 = v13;
                        for (;;) {
                            v62 = (void *)a1 + (v60 << 3);
                            if ((uint64_t)&v62->f0x8_32 <= (uint64_t)v7) {
                                v63 = v62->f0x0_32;
                                v64 = v62->f0x8_32;
                                if (v63 == v64) {
                                    v65 = v62->f0xc_32;
                                    v66 = (int32_t)v62->f0x4_32 < v65;
                                } else {
                                    v66 = v63 > v64;
                                }
                                if (v66 != 0) {
                                    v62 = (void *)v62 + 8;
                                    v60 = v60 + 1;
                                }
                            }
                            v67 = v61->f0x0_32;
                            v68 = v62->f0x0_32;
                            if (v67 == v68) {
                                v69 = v62->f0x4_32;
                                v70 = (int32_t)v61->f0x4_32 < v69;
                            } else {
                                v70 = v67 > v68;
                            }
                            if (v70 != 0) {
                                v71 = v61->f0x0_64;
                                v60 = (v60 << 1) + 1;
                                v61->f0x0_64 = v62->f0x0_64;
                                v62->f0x0_64 = v71;
                                if (v60 < v6) {
                                    v61 = v62;
                                    continue;
                                }
                            }
                            if (v12 != 1) {
                                v12 = v59;
                                break;
                            }
                            v6 = v6 - 1;
                            v5 = a1->f0x0_64;
                            a1->f0x0_64 = v7->f0x0_64;
                            v7->f0x0_64 = v5;
                            if (v6 <= 1) goto break_b102;
                            v60 = 1;
                            v7 = (void *)v7 - 8;
                            v61 = a1;
                        }
                    }
                }
            }
        }
    break_b102:
        v6 = *(uint64_u *)(v4 - 8);
        v72 = v4 - 24;
        if (v6 == 0) break;
        a1 = *(ptr_u *)v72;
        v7 = *(ptr_u *)(v4 - 16);
        v4 = v72;
    }
    __security_check_cookie(local_48 ^ (uint64_t)&local_658) /* likely */;
    return;
}

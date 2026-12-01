/* sub_1406fa8a0 @ 0x1406fa8a0
 * 2273 bytes, 230 blocks, 610 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fae07 sub_14036fe80
 * structure: 107 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_1406fa8a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fa8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fa8a0_0) == 84, "");

struct s_1406fa8a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fa8a0_1) == 12, "");

// 0x1406fa8a0 sub_1406fa8a0 (2273 bytes)
// likely: that there is no result (heuristic)
void sub_1406fa8a0(struct s_1406fa8a0_0 *a1, struct s_1406fa8a0_1 *a2, int32_t a3, uint64_t a4)
{
    int64_t v1, v22, v28, v45, v58;
    float v2, v3, v4, v5, v6, v7, v20, v31, v35, v39, v41, v48, v49, v50, v52, v53, v56, v59, v60, v61,
        v64, v68, v70, v76, v77, v83;
    uint32_t v8, v9, v23, v24, v36, v57, v65, v82;
    int32_t v10, v17, v18, v19, v27, v43, v72, v73, v85;
    bool v11, v13, v14, v15, v16, v38, v47, v67, v75, v78, v79, v80, v81;
    uint64_t v12, v25, v26, v29, v30, v32, v33, v40, v42, v44, v51, v54, v55, v62, v63, v69, v71, v74;
    void *v21, *v34, *v37, *v46, *v66, *v84;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    local_f8 = 0;
    local_f4 = 0;
    local_110 = 0;
    local_10c = 0;
    v1 = a3;
    *(uint128_u *)local_108 = 0;
    v2 = *(float_u *)&local_108[12];
    v3 = *(float_u *)&local_108[8];
    v4 = *(float_u *)&local_108[4];
    v5 = *(float_u *)local_108;
    *(uint128_u *)local_120 = 0;
    if (a3 < 1) {
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = 0;
        v6 = 0.0f;
        v7 = 0.0f;
        do {
            v11 = v10 == 0;
            if (v11) {
                v5 = 3.4e38f;
                v12 = (uint64_t)local_120;
            } else {
                v13 = v10 == 1;
                if (v13) {
                    v2 = 3.4e38f;
                    v12 = (uint64_t)&local_120[12];
                } else {
                    v14 = v10 == 2;
                    if (v14) {
                        v4 = 3.4e38f;
                        v12 = (uint64_t)&local_120[4];
                    } else {
                        v15 = v10 == 3;
                        if (v15) {
                            v7 = 3.4e38f;
                            v12 = (uint64_t)&local_110;
                        } else {
                            v16 = v10 == 4;
                            if (v16) {
                                v3 = 3.4e38f;
                            } else {
                                if (v11) {
                                    v6 = 3.4e38f;
                                    v12 = (uint64_t)local_120;
                                    goto continue_b23;
                                }
                                if (v13) {
                                    v6 = 3.4e38f;
                                    v12 = (uint64_t)&local_120[12];
                                    goto continue_b23;
                                }
                                if (v14) {
                                    v6 = 3.4e38f;
                                    v12 = (uint64_t)&local_120[4];
                                    goto continue_b23;
                                }
                                if (v15) {
                                    v6 = 3.4e38f;
                                    v12 = (uint64_t)&local_110;
                                    goto continue_b23;
                                }
                                if (!v16) {
                                    v12 = (uint64_t)&local_10c;
                                    v6 = 3.4e38f;
                                    goto continue_b23;
                                }
                                v6 = 3.4e38f;
                            }
                            v12 = (uint64_t)&local_120[8];
                        }
                    }
                }
            }
        continue_b23:
            v17 = v10 + 1;
            *(uint32_u *)v12 = 0xff7fc99e;
            v10 = v17;
        } while (v10 < a3);
        v8 = local_10c;
        v9 = local_110;
        local_f4 = as_u32(v6);
        *(float_u *)&local_108[12] = v2;
        *(float_u *)&local_108[8] = v3;
        *(float_u *)&local_108[4] = v4;
        *(float_u *)local_108 = v5;
        local_f8 = as_u32(v7);
    }
    v18 = a2->f0x8_32;
    if (v18 < 1) {
        v19 = 0;
    } else {
        v20 = *(float_u *)a1->f0x18_64;
        v21 = (void *)a2->f0x0_64;
        v19 = 0;
        v22 = 0;
        while (v20 > *(float_u *)v21) {
            v19 = v19 + 1;
            v22 = v22 + 1;
            if (v22 >= v18) break;
            v21 = v21 + 68;
        }
    }
    v23 = *(uint32_u *)&local_120[12];
    v24 = *(uint32_u *)&local_120[8];
    if ((int32_t)a1->f0x20_32 >= 1) {
        v25 = v19;
        shadow_0 = v25;
        local_148 = (int32_t)a4;
        shadow_1 = 0;
        v26 = 0;
        v27 = 0;
        v28 = v1;
        do {
            v29 = v26 * 56;
            if (v19 < (int32_t)a2->f0x8_32) {
                v30 = v25 * 68;
                v31 = *(float_u *)(v30 + a2->f0x0_64) - *(float_u *)(v29 + a1->f0x18_64);
                if (v31 > -0.01f && 0.01f > v31) {
                    if ((int32_t)v1 >= 1) {
                        v32 = shadow_3;
                        v33 = 0;
                        do {
                            v34 = (void *)a2->f0x0_64;
                            if ((uint32_t)v33 != 0) {
                                if ((uint32_t)v33 != 1) {
                                    v35 = *(float_u *)(v34 + v30 + 12);
                                } else {
                                    v35 = *(float_u *)(v34 + v30 + 8);
                                }
                            } else {
                                v35 = *(float_u *)(v34 + v30 + 4);
                            }
                            v36 = v33 + v32;
                            v37 = (void *)(a1->f0x18_64 + 4 + (int64_t)v27 * 56);
                            if (v36 != 0) {
                                if (v36 == 1) {
                                    v37 = v37 + 12;
                                } else if (v36 == 2) {
                                    v37 = v37 + 4;
                                } else if (v36 == 3) {
                                    v37 = v37 + 16;
                                } else if (v36 == 4) {
                                    v37 = v37 + 8;
                                } else {
                                    v37 = v37 + 20;
                                }
                            }
                            *(float_u *)v37 = v35;
                            v38 = (uint32_t)v33 == 0;
                            if (v38) {
                                v39 = v5;
                            } else if ((uint32_t)v33 == 1) {
                                v39 = v2;
                            } else if ((uint32_t)v33 == 2) {
                                v39 = v4;
                            } else if ((uint32_t)v33 == 3) {
                                v39 = v7;
                            } else if ((uint32_t)v33 == 4) {
                                v39 = v3;
                            } else {
                                v39 = v6;
                            }
                            if (v39 > v35) {
                                if (v38) {
                                    v40 = (uint64_t)local_108;
                                } else if ((uint32_t)v33 == 1) {
                                    v40 = (uint64_t)&local_108[12];
                                } else if ((uint32_t)v33 == 2) {
                                    v40 = (uint64_t)&local_108[4];
                                } else if ((uint32_t)v33 == 3) {
                                    v40 = (uint64_t)&local_f8;
                                } else if ((uint32_t)v33 == 4) {
                                    v40 = (uint64_t)&local_108[8];
                                } else {
                                    v40 = (uint64_t)&local_f4;
                                }
                                *(float_u *)v40 = v35;
                                v6 = as_f32(local_f4);
                                v3 = *(float_u *)&local_108[8];
                                v7 = as_f32(local_f8);
                                v4 = *(float_u *)&local_108[4];
                                v2 = *(float_u *)&local_108[12];
                                v5 = *(float_u *)local_108;
                            }
                            if (v38) {
                                v41 = *(float_u *)local_120;
                            } else if ((uint32_t)v33 == 1) {
                                v41 = as_f32(v23);
                            } else if ((uint32_t)v33 == 2) {
                                v41 = *(float_u *)&local_120[4];
                            } else if ((uint32_t)v33 == 3) {
                                v41 = as_f32(v9);
                            } else if ((uint32_t)v33 == 4) {
                                v41 = as_f32(v24);
                            } else {
                                v41 = as_f32(v8);
                            }
                            if (!(v35 > v41)) goto continue_b99;
                            if (v38) {
                                v42 = (uint64_t)local_120;
                            } else if ((uint32_t)v33 == 1) {
                                v42 = (uint64_t)&local_120[12];
                            } else if ((uint32_t)v33 == 2) {
                                v42 = (uint64_t)&local_120[4];
                            } else if ((uint32_t)v33 == 3) {
                                v42 = (uint64_t)&local_110;
                            } else if ((uint32_t)v33 == 4) {
                                v42 = (uint64_t)&local_120[8];
                            } else {
                                v42 = (uint64_t)&local_10c;
                            }
                            *(float_u *)v42 = v35;
                            v8 = local_10c;
                            v24 = *(uint32_u *)&local_120[8];
                            v9 = local_110;
                            v23 = *(uint32_u *)&local_120[12];
                        continue_b99:
                            v43 = (uint32_t)v33 + 1;
                            v33 = (uint32_t)v43;
                        } while (v43 < (int32_t)v1);
                        v28 = (int32_t)v1;
                        v26 = shadow_1;
                    }
                    if (*(uint8_t *)(v29 + a1->f0x18_64 + 28) == 4) {
                        if (v28 >= 1) {
                            v44 = local_148;
                            v45 = 0;
                            do {
                                v46 = (void *)a2->f0x0_64;
                                v47 = v45 != 0;
                                if (v47) {
                                    if (v45 != 1) {
                                        v48 = *(float_u *)(v46 + v30 + 24);
                                    } else {
                                        v48 = *(float_u *)(v46 + v30 + 20);
                                    }
                                } else {
                                    v48 = *(float_u *)(v46 + v30 + 16);
                                }
                                v49 = v48 * a1->f0x50_f32;
                                if (0.0f > v49) {
                                    v49 = as_f32(as_u32(v49) ^ 0x80000000);
                                }
                                v50 = f32_max_x86(1e-8f, v49);
                                if (v47) {
                                    if (v45 != 1) {
                                        v51 = v30 + (uint64_t)v46;
                                        v52 = *(float_u *)(v51 + 36);
                                        v53 = *(float_u *)(v51 + 24);
                                    } else {
                                        v54 = v30 + (uint64_t)v46;
                                        v52 = *(float_u *)(v54 + 32);
                                        v53 = *(float_u *)(v54 + 20);
                                    }
                                } else {
                                    v55 = v30 + (uint64_t)v46;
                                    v52 = *(float_u *)(v55 + 28);
                                    v53 = *(float_u *)(v55 + 16);
                                }
                                v56 = v52 - v53;
                                if (!(v56 > as_f32((uint32_t)(insert128(0x322bcc77, as_u32(v50), 0, 32) ^ 0x80000000))) || !(v50 > v56)) {
                                    v57 = 0;
                                } else {
                                    v57 = 1;
                                }
                                v58 = v45 + 1;
                                *(uint32_u *)(a1->f0x18_64 + ((v26 * 14 + v44 + v45) << 2) + 32) = v57;
                                v45 = v58;
                            } while (v45 < v28);
                            v1 = shadow_2;
                            v23 = *(uint32_u *)&local_120[12];
                        }
                    }
                    v25 = shadow_0 + 1;
                    shadow_0 = v25;
                    v19 = v19 + 1;
                    goto continue_b190;
                }
            }
            sub_14036fe80(a2, &local_140, *(uint32_u *)(v29 + a1->f0x18_64), local_130, 0);
            if ((int32_t)v1 >= 1) {
                v59 = as_f32(local_138);
                v60 = as_f32(local_13c);
                v61 = as_f32(local_140);
                v62 = shadow_3;
                v63 = 0;
                do {
                    if ((uint32_t)v63 != 0) {
                        if ((uint32_t)v63 != 1) {
                            v64 = v59;
                        } else {
                            v64 = v60;
                        }
                    } else {
                        v64 = v61;
                    }
                    v65 = v63 + v62;
                    v66 = (void *)(a1->f0x18_64 + 4 + (int64_t)v27 * 56);
                    if (v65 != 0) {
                        if (v65 == 1) {
                            v66 = v66 + 12;
                        } else if (v65 == 2) {
                            v66 = v66 + 4;
                        } else if (v65 == 3) {
                            v66 = v66 + 16;
                        } else if (v65 == 4) {
                            v66 = v66 + 8;
                        } else {
                            v66 = v66 + 20;
                        }
                    }
                    *(float_u *)v66 = v64;
                    v67 = (uint32_t)v63 == 0;
                    if (v67) {
                        v68 = v5;
                    } else if ((uint32_t)v63 == 1) {
                        v68 = v2;
                    } else if ((uint32_t)v63 == 2) {
                        v68 = v4;
                    } else if ((uint32_t)v63 == 3) {
                        v68 = v7;
                    } else if ((uint32_t)v63 == 4) {
                        v68 = v3;
                    } else {
                        v68 = v6;
                    }
                    if (v68 > v64) {
                        if (v67) {
                            v69 = (uint64_t)local_108;
                        } else if ((uint32_t)v63 == 1) {
                            v69 = (uint64_t)&local_108[12];
                        } else if ((uint32_t)v63 == 2) {
                            v69 = (uint64_t)&local_108[4];
                        } else if ((uint32_t)v63 == 3) {
                            v69 = (uint64_t)&local_f8;
                        } else if ((uint32_t)v63 == 4) {
                            v69 = (uint64_t)&local_108[8];
                        } else {
                            v69 = (uint64_t)&local_f4;
                        }
                        *(float_u *)v69 = v64;
                        v6 = as_f32(local_f4);
                        v3 = *(float_u *)&local_108[8];
                        v7 = as_f32(local_f8);
                        v4 = *(float_u *)&local_108[4];
                        v2 = *(float_u *)&local_108[12];
                        v5 = *(float_u *)local_108;
                    }
                    if (v67) {
                        v70 = *(float_u *)local_120;
                    } else if ((uint32_t)v63 == 1) {
                        v70 = as_f32(v23);
                    } else if ((uint32_t)v63 == 2) {
                        v70 = *(float_u *)&local_120[4];
                    } else if ((uint32_t)v63 == 3) {
                        v70 = as_f32(v9);
                    } else if ((uint32_t)v63 == 4) {
                        v70 = as_f32(v24);
                    } else {
                        v70 = as_f32(v8);
                    }
                    if (!(v64 > v70)) goto continue_b187;
                    if (v67) {
                        v71 = (uint64_t)local_120;
                    } else if ((uint32_t)v63 == 1) {
                        v71 = (uint64_t)&local_120[12];
                    } else if ((uint32_t)v63 == 2) {
                        v71 = (uint64_t)&local_120[4];
                    } else if ((uint32_t)v63 == 3) {
                        v71 = (uint64_t)&local_110;
                    } else if ((uint32_t)v63 == 4) {
                        v71 = (uint64_t)&local_120[8];
                    } else {
                        v71 = (uint64_t)&local_10c;
                    }
                    *(float_u *)v71 = v64;
                    v8 = local_10c;
                    v24 = *(uint32_u *)&local_120[8];
                    v9 = local_110;
                    v23 = *(uint32_u *)&local_120[12];
                continue_b187:
                    v72 = (uint32_t)v63 + 1;
                    v63 = (uint32_t)v72;
                } while (v72 < (int32_t)v1);
                v28 = (int32_t)v1;
            }
            v25 = shadow_0;
        continue_b190:
            v73 = v27 + 1;
            v26 = shadow_1 + 1;
            shadow_1 = v26;
            v27 = v73;
        } while (v27 < (int32_t)a1->f0x20_32);
        a4 = shadow_3;
    }
    if ((int32_t)v1 < 1) {
        return;
    }
    v74 = 0;
    do {
        v75 = (uint32_t)v74 == 0;
        if (v75) {
            v76 = v5;
            v77 = *(float_u *)local_120;
        } else {
            v78 = (uint32_t)v74 == 1;
            if (v78) {
                v76 = v2;
                v77 = as_f32(v23);
            } else {
                v79 = (uint32_t)v74 == 2;
                if (v79) {
                    v76 = v4;
                    v77 = *(float_u *)&local_120[4];
                } else {
                    v80 = (uint32_t)v74 == 3;
                    if (v80) {
                        v76 = v7;
                        v77 = as_f32(v9);
                    } else {
                        v81 = (uint32_t)v74 == 4;
                        if (v81) {
                            v76 = v3;
                            v77 = as_f32(v24);
                        } else if (v75) {
                            v76 = v6;
                            v77 = *(float_u *)local_120;
                        } else if (v78) {
                            v76 = v6;
                            v77 = as_f32(v23);
                        } else if (v79) {
                            v76 = v6;
                            v77 = *(float_u *)&local_120[4];
                        } else if (v80) {
                            v76 = v6;
                            v77 = as_f32(v9);
                        } else if (v81) {
                            v76 = v6;
                            v77 = as_f32(v24);
                        } else {
                            v77 = as_f32(v8);
                            v76 = v6;
                        }
                    }
                }
            }
        }
        v82 = v74 + a4;
        v83 = f32_max_x86((v77 - v76) * a1->f0x50_f32, 0.0001f);
        if (v82 == 0) {
            v84 = (void *)a1 + 56;
        } else if (v82 == 1) {
            v84 = (void *)a1 + 68;
        } else if (v82 == 2) {
            v84 = (void *)a1 + 60;
        } else if (v82 == 3) {
            v84 = (void *)a1 + 72;
        } else if (v82 == 4) {
            v84 = (void *)a1 + 64;
        } else {
            v84 = (void *)a1 + 76;
        }
        v85 = (uint32_t)v74 + 1;
        *(float_u *)v84 = v83;
        v74 = (uint32_t)v85;
    } while (v85 < (int32_t)v1);
    return;
}

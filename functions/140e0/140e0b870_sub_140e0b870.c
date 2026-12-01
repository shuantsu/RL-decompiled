/* sub_140e0b870 @ 0x140e0b870
 * 1661 bytes, 92 blocks, 441 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0b8cc memset (import)
 *   0x140e0b951 sub_140e09a60
 *   0x140e0b966 sub_140e09a60
 *   0x140e0b988 sub_140cfbff0
 *   0x140e0b9b7 sub_140c69080
 *   0x140e0b9ce sub_140cfbff0
 *   0x140e0ba08 sub_140324820
 *   0x140e0ba2f sub_140324820
 *   0x140e0ba4f sub_140e2ab20
 *   0x140e0ba6f sub_140e2ab20
 *   0x140e0baa0 sub_140e09a60
 *   0x140e0bab5 sub_140e09a60
 *   0x140e0bad7 sub_140cfbff0
 *   0x140e0bb07 sub_140c69080
 *   0x140e0bb1d sub_140cfbff0
 *   0x140e0bb58 sub_140324820
 *   0x140e0bb80 sub_140324820
 *   0x140e0bba1 sub_140e09a60
 *   0x140e0bbb6 sub_140e09a60
 *   0x140e0bbd8 sub_140cfbff0
 *   0x140e0bc07 sub_140c69080
 *   0x140e0bc1d sub_140cfbff0
 *   0x140e0bc58 sub_140324820
 *   0x140e0bc80 sub_140324820
 *   0x140e0bd76 sub_140e2ab20
 *   0x140e0bdad sub_140e09a60
 *   0x140e0bdc1 sub_140e09a60
 *   0x140e0bde3 sub_140cfbff0
 *   0x140e0be17 sub_140c69080
 *   0x140e0be2d sub_140cfbff0
 *   0x140e0be68 sub_140324820
 *   0x140e0be8f sub_140324820
 *   0x140e0becd __security_check_cookie
 * structure: 50 ifs, 0 switches, 14 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140e0b870(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e0b870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0b870_32) == 48, "");

struct s_140e0b870_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0b870_33) == 24, "");

struct s_140cfbff0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e0b870 sub_140e0b870 (1661 bytes)
// likely: that there is no result (heuristic)
void sub_140e0b870(void *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v12, v15, v16, v17, v19, v20, v30, v33, v34, v35, v37, v38, v44, v47, v48, v49,
        v51, v52, v53, v62, v65, v66, v67, v69, v70;
    struct s_140e0b870_32 *v2, *v21, *v23, *v54, *v55, *v56;
    struct s_140e0b870_33 *v3, *v57;
    void *v6, *v7, *v18, *v25, *v36, *v39, *v50, *v68;
    int32_t v8, v9, v10, v11, v13, v14, v26, v27, v28, v29, v31, v32, v40, v41, v42, v43, v45, v46, v58,
        v59, v60, v61, v63, v64;
    struct s_140cfbff0_0 *v22, *v24;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[8];
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_2a0[8];
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[8];
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_270[8];
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = (uint64_t)a1;
    local_240 = (uint64_t)a1 + (((int64_t)a2 * 3 - 3) << 3);
    memset(local_238, 0, 496) /* likely */;
    local_2c8 = (uint64_t)&local_248;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(v1 + 8);
        v4 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x2aaaaaaaaaaaaaab) >> 2;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            local_258 = (uint64_t)&local_2c0;
            local_250 = (uint64_t)&local_290;
            do {
                v6 = (void *)v2 + (((v5 >> 1) + (v5 & 0xfffffffffffffffe)) << 3);
                local_2c0 = 0;
                *(uint64_u *)local_2b8 = 0;
                sub_140e09a60(&local_2c0, v6);
                v7 = v6 + 16;
                local_2b0 = *(uint64_u *)v7;
                sub_140e09a60(v6, v2);
                *(uint64_u *)v7 = v2->f0x10_64;
                if ((void *)v2 == &local_2c0) {
                    v8 = *(uint32_u *)local_2b8;
                } else {
                    v9 = *(uint32_u *)local_2b8;
                    if (v9 < 1) {
                        sub_140cfbff0(v2, 0);
                        v8 = *(uint32_u *)local_2b8;
                    } else {
                        sub_140cfbff0(v2, (uint32_t)v9);
                        v10 = *(uint32_u *)local_2b8;
                        if (v10 < 1) {
                            v8 = v10;
                        } else {
                            v11 = 0;
                            do {
                                v12 = (int64_t)v11 * 40;
                                sub_140c69080(v2->f0x0_64 + v12, local_2c0 + v12);
                                v13 = v11 + 1;
                                v14 = *(uint32_u *)local_2b8;
                                v11 = v13;
                            } while (v11 < v14);
                            v8 = v14;
                        }
                        v2->f0x8_32 = v8;
                    }
                }
                v2->f0x10_64 = local_2b0;
                if (v8 >= 1) {
                    v15 = 0;
                    v16 = v8;
                    do {
                        v17 = local_2c0 + v15;
                        *(uint64_u *)(v17 + 24) = 0;
                        v18 = (void *)(v17 + 16);
                        v19 = *(uint64_u *)v18;
                        if (v19 != 0) {
                            sub_140324820(v19) /* likely */;
                            *(uint64_u *)v18 = 0;
                        }
                        v15 = v15 + 40;
                        v16 = v16 - 1;
                    } while (v16 != 0);
                }
                *(uint64_u *)local_2b8 = 0;
                v20 = local_2c0;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                }
                v21 = v2;
                v22 = (void *)v3 + 24;
                for (;;) {
                    v23 = (void *)v21 + 24;
                    if ((uint64_t)v23 > (uint64_t)v3) {
                        v24 = v22;
                    } else {
                        if ((int32_t)sub_140e2ab20(v23, v2) < 1) {
                            v21 = v23;
                            continue;
                        }
                        v24 = v22;
                    }
                    for (;;) {
                        v22 = (void *)v24 - 24;
                        if ((uint64_t)v22 <= (uint64_t)v2) break;
                        if ((int32_t)sub_140e2ab20(v22, v2) > -1) {
                            v24 = v22;
                        } else {
                            break;
                        }
                    }
                    if ((uint64_t)v23 > (uint64_t)v22) break;
                    local_260 = (uint64_t)&local_2a8;
                    local_2a8 = 0;
                    *(uint64_u *)local_2a0 = 0;
                    sub_140e09a60(&local_2a8, v23);
                    local_298 = v21->f0x28_64;
                    sub_140e09a60(v23, v22);
                    v25 = (void *)v24 - 8;
                    v21->f0x28_64 = *(uint64_u *)v25;
                    if ((void *)v22 == &local_2a8) {
                        v26 = *(uint32_u *)local_2a0;
                    } else {
                        v27 = *(uint32_u *)local_2a0;
                        if (v27 < 1) {
                            sub_140cfbff0(v22, 0);
                            v26 = *(uint32_u *)local_2a0;
                        } else {
                            sub_140cfbff0(v22, (uint32_t)v27);
                            v28 = *(uint32_u *)local_2a0;
                            if (v28 < 1) {
                                v26 = v28;
                            } else {
                                v29 = 0;
                                do {
                                    v30 = (int64_t)v29 * 40;
                                    sub_140c69080(*(uint64_u *)v22 + v30, local_2a8 + v30);
                                    v31 = v29 + 1;
                                    v32 = *(uint32_u *)local_2a0;
                                    v29 = v31;
                                } while (v29 < v32);
                                v26 = v32;
                            }
                            *(uint32_u *)((void *)v24 - 16) = v26;
                        }
                    }
                    *(uint64_u *)v25 = local_298;
                    if (v26 >= 1) {
                        v33 = 0;
                        v34 = v26;
                        do {
                            v35 = local_2a8 + v33;
                            *(uint64_u *)(v35 + 24) = 0;
                            v36 = (void *)(v35 + 16);
                            v37 = *(uint64_u *)v36;
                            if (v37 != 0) {
                                sub_140324820(v37) /* likely */;
                                *(uint64_u *)v36 = 0;
                            }
                            v33 = v33 + 40;
                            v34 = v34 - 1;
                        } while (v34 != 0);
                    }
                    *(uint64_u *)local_2a0 = 0;
                    v38 = local_2a8;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                    }
                    v21 = v23;
                }
                local_290 = 0;
                *(uint64_u *)local_288 = 0;
                sub_140e09a60(&local_290, v2);
                local_280 = v2->f0x10_64;
                sub_140e09a60(v2, v22);
                v39 = (void *)v24 - 8;
                v2->f0x10_64 = *(uint64_u *)v39;
                if ((void *)v22 == &local_290) {
                    v40 = *(uint32_u *)local_288;
                } else {
                    v41 = *(uint32_u *)local_288;
                    if (v41 < 1) {
                        sub_140cfbff0(v22, 0);
                        v40 = *(uint32_u *)local_288;
                    } else {
                        sub_140cfbff0(v22, (uint32_t)v41);
                        v42 = *(uint32_u *)local_288;
                        if (v42 < 1) {
                            v40 = v42;
                        } else {
                            v43 = 0;
                            do {
                                v44 = (int64_t)v43 * 40;
                                sub_140c69080(*(uint64_u *)v22 + v44, local_290 + v44);
                                v45 = v43 + 1;
                                v46 = *(uint32_u *)local_288;
                                v43 = v45;
                            } while (v43 < v46);
                            v40 = v46;
                        }
                        *(uint32_u *)((void *)v24 - 16) = v40;
                    }
                }
                *(uint64_u *)v39 = local_280;
                if (v40 >= 1) {
                    v47 = 0;
                    v48 = v40;
                    do {
                        v49 = local_290 + v47;
                        *(uint64_u *)(v49 + 24) = 0;
                        v50 = (void *)(v49 + 16);
                        v51 = *(uint64_u *)v50;
                        if (v51 != 0) {
                            sub_140324820(v51) /* likely */;
                            *(uint64_u *)v50 = 0;
                        }
                        v47 = v47 + 40;
                        v48 = v48 - 1;
                    } while (v48 != 0);
                }
                *(uint64_u *)local_288 = 0;
                v52 = local_290;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                }
                v1 = local_2c8;
                if ((int64_t)((uint64_t)v22 - (uint64_t)v2 - 24) / 24 < (int64_t)((uint64_t)v3 - (uint64_t)v23) / 24) {
                    if ((uint64_t)v3 > (uint64_t)v23) {
                        *(ptr_u *)v1 = v23;
                        *(ptr_u *)(v1 + 8) = v3;
                        v1 = v1 + 16;
                        local_2c8 = v1;
                    }
                    if ((uint64_t)v2 + 24 >= (uint64_t)v22) goto continue_b89;
                    v3 = (void *)v24 - 48;
                } else {
                    if ((uint64_t)v2 + 24 < (uint64_t)v22) {
                        *(ptr_u *)v1 = v2;
                        *(ptr_u *)(v1 + 8) = (void *)v24 - 48;
                        v1 = v1 + 16;
                        local_2c8 = v1;
                    }
                    if ((uint64_t)v3 <= (uint64_t)v23) goto continue_b89;
                    v2 = v23;
                }
                v53 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x2aaaaaaaaaaaaaab) >> 2;
                v5 = (v53 >> 63) + 1 + v53;
            } while ((int64_t)v5 > 8);
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b89;
        v54 = (void *)v2 + 24;
        local_260 = (uint64_t)&local_278;
        do {
            v55 = v2;
            v56 = v54;
            while ((uint64_t)v56 <= (uint64_t)v3) {
                v55 = (int32_t)sub_140e2ab20(v56, v55) < 1 ? v55 : v56;
                v56 = (void *)v56 + 24;
            }
            v57 = (void *)v3 - 24;
            local_278 = 0;
            *(uint64_u *)local_270 = 0;
            sub_140e09a60(&local_278, v55);
            local_268 = v55->f0x10_64;
            sub_140e09a60(v55, v3);
            v55->f0x10_64 = v3->f0x10_64;
            if ((void *)v3 == &local_278) {
                v58 = *(uint32_u *)local_270;
            } else {
                v59 = *(uint32_u *)local_270;
                if (v59 < 1) {
                    sub_140cfbff0(v3, 0);
                    v58 = *(uint32_u *)local_270;
                } else {
                    sub_140cfbff0(v3, (uint32_t)v59);
                    v60 = *(uint32_u *)local_270;
                    if (v60 < 1) {
                        v58 = v60;
                    } else {
                        v61 = 0;
                        do {
                            v62 = (int64_t)v61 * 40;
                            sub_140c69080(v3->f0x0_64 + v62, local_278 + v62);
                            v63 = v61 + 1;
                            v64 = *(uint32_u *)local_270;
                            v61 = v63;
                        } while (v61 < v64);
                        v58 = v64;
                    }
                    v3->f0x8_32 = v58;
                }
            }
            v3->f0x10_64 = local_268;
            if (v58 >= 1) {
                v65 = 0;
                v66 = v58;
                do {
                    v67 = local_278 + v65;
                    *(uint64_u *)(v67 + 24) = 0;
                    v68 = (void *)(v67 + 16);
                    v69 = *(uint64_u *)v68;
                    if (v69 != 0) {
                        sub_140324820(v69) /* likely */;
                        *(uint64_u *)v68 = 0;
                    }
                    v65 = v65 + 40;
                    v66 = v66 - 1;
                } while (v66 != 0);
            }
            *(uint64_u *)local_270 = 0;
            v70 = local_278;
            if (v70 != 0) {
                sub_140324820(v70) /* likely */;
            }
            v3 = v57;
        } while ((uint64_t)v3 > (uint64_t)v2);
        v1 = local_2c8;
    continue_b89:
        v1 = v1 - 16;
        local_2c8 = v1;
    } while (v1 >= (uint64_t)&local_248);
    return;
}

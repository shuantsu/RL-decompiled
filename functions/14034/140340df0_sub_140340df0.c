/* sub_140340df0 @ 0x140340df0
 * 1877 bytes, 111 blocks, 525 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140340e3f (indirect)
 *   0x140340e58 (indirect)
 *   0x140340e7f (indirect)
 *   0x140340e9c (indirect)
 *   0x140340eaf (indirect)
 *   0x140340ec1 sub_140324c10
 *   0x140340ef1 sub_14033d270
 *   0x140340f5d sub_140301160
 *   0x140340f68 (indirect)
 *   0x140340fcf (indirect)
 *   0x140340fe8 (indirect)
 *   0x14034100f (indirect)
 *   0x140341028 (indirect)
 *   0x14034106f (indirect)
 *   0x140341088 (indirect)
 *   0x1403410a1 (indirect)
 *   0x1403410df (indirect)
 *   0x14034110c (indirect)
 *   0x14034113f (indirect)
 *   0x140341158 (indirect)
 *   0x14034117a (indirect)
 *   0x140341184 (indirect)
 *   0x1403411a6 (indirect)
 *   0x1403411b7 (indirect)
 *   0x1403411c1 (indirect)
 *   0x1403411d7 (indirect)
 *   0x1403411ed (indirect)
 *   0x1403411ff sub_140324c10
 *   0x140341211 sub_140343720
 *   0x140341241 (indirect)
 *   0x14034125f (indirect)
 *   0x14034127c (indirect)
 *   0x14034129f (indirect)
 *   0x1403412b8 (indirect)
 *   0x1403412df (indirect)
 *   0x1403412f8 (indirect)
 *   0x14034131f (indirect)
 *   0x14034133b (indirect)
 *   0x140341346 sub_14033d270
 *   0x14034137f (indirect)
 *   0x1403413af (indirect)
 *   0x1403413c8 (indirect)
 *   0x1403413d7 (indirect)
 *   0x140341413 (indirect)
 *   0x14034142c (indirect)
 *   0x140341435 (indirect)
 *   0x140341445 sub_140343720
 *   0x140341454 (indirect)
 *   0x140341486 (indirect)
 *   0x1403414af (indirect)
 *   0x1403414d0 (indirect)
 *   0x1403414e4 (indirect)
 *   0x140341500 (indirect)
 *   0x14034151c (indirect)
 *   0x140341528 (indirect)
 * tail calls:
 *   sub_140343720
 *   sub_140343720
 * structure: 51 ifs, 0 switches, 15 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423de480 g_1423de480 arg
 * interface:
 *   signature: void sub_140340df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140340df0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340df0_1) == 124, "");

struct s_140340df0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* struct s_140340df0_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340df0_0) == 80, "");

// 0x140340df0 sub_140340df0 (1877 bytes)
// likely: that there is no result (heuristic)
void sub_140340df0(struct s_140340df0_0 *a1, struct s_140340df0_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v18, v19, v46, v49, v51, v52, v54, v56, v57, v65, v66;
    uint32_t v2, v3, v11, v20, v42, v50, v64;
    bool v4;
    void *v5, *v8, *v12, *v15, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v43, *v53, *v55, *v58, *v61;
    int32_t v6, v7, v9, v10, v13, v14, v16, v17, v22, v23, v25, v26, v28, v29, v31, v32, v34, v35, v37,
        v38, v40, v41, v44, v45, v47, v48, v59, v60, v62, v63;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    if (a2->f0x20_32 == 0) {
        if (a2->f0x2c_32 == 0 || a2->f0x6c_32 != 0) {
            return;
        }
        if (a2->f0x78_32 != 0) {
            return;
        }
        *(ptr_u *)local_50 = a1;
        local_48 = (uint64_t)a3;
        sub_140301160(&g_1423de480, shadow_1, local_50, 0);
        v1 = VCALL(a2, 11)(a2) /* likely */;
        if (a2->f0x1c_32 == 0 || (a1->f0x8_8 & 0x40) == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
        v3 = a1->f0x8_32;
        *(uint32_u *)shadow_1 = v2;
        a1->f0x8_32 = a2->f0x68_32 != 0 ? v3 & 0xfffeffff : v3 | 0x10000;
        v4 = v2 != 0;
        if (!v4) {
            if (a2->f0x50_32 == v2) {
                VCALL(a2, 1)(a2, (void *)a1 + 8, 4) /* likely */;
            } else {
                v5 = (void *)a1 + 11;
                v6 = 3;
                do {
                    VCALL(a2, 1)(a2, v5, 1) /* likely */;
                    v7 = v6 - 1;
                    v5 = v5 - 1;
                    v6 = v7;
                } while (v6 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, (void *)a1 + 12, 4) /* likely */;
            } else {
                v8 = (void *)a1 + 15;
                v9 = 3;
                do {
                    VCALL(a2, 1)(a2, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
        }
        if (a2->f0x18_32 == 0) {
            if (a2->f0x1c_32 == 0) {
                return;
            }
            v11 = a1->f0x8_32 & 0xfffffffb;
            a1->f0x8_32 = v11;
            if (((uint8_t)v11 & 1) == 0) {
                sub_14033d270(a1);
                a1->f0x1c_32 = a1->f0x8_32;
                a1->f0x20_32 = a1->f0xc_32;
                *(uint32_u *)local_58 = 0xffffffff;
                *(uint32_u *)local_50 = 0xffffffff;
                if (!v4) {
                    *(uint64_u *)local_58 = VCALL(a2, 11)(a2) /* likely */;
                    a1->f0x30_32 = 0xffffffff;
                    if (a2->f0x50_32 == v2) {
                        VCALL(a2, 1)(a2, (void *)a1 + 48, 4) /* likely */;
                    } else {
                        v12 = (void *)a1 + 51;
                        v13 = 3;
                        do {
                            VCALL(a2, 1)(a2, v12, 1) /* likely */;
                            v14 = v13 - 1;
                            v12 = v12 - 1;
                            v13 = v14;
                        } while (v13 > -1);
                    }
                    if (a2->f0x68_32 != 0) {
                        *(uint64_u *)local_50 = VCALL(a2, 11)(a2) /* likely */;
                        a1->f0x28_64 = 0xffffffffffffffff;
                        if (a2->f0x50_32 == 0) {
                            VCALL(a2, 1)(a2, (void *)a1 + 40, 8) /* likely */;
                        } else {
                            v15 = (void *)a1 + 47;
                            v16 = 7;
                            do {
                                VCALL(a2, 1)(a2, v15, 1) /* likely */;
                                v17 = v16 - 1;
                                v15 = v15 - 1;
                                v16 = v17;
                            } while (v16 > -1);
                        }
                    }
                }
                v18 = VCALL(a2, 11)(a2) /* likely */;
                sub_140343720(a1, a2, a1->f0x38_64);
                v19 = VCALL(a2, 11)(a2) /* likely */;
                a1->f0x28_64 = v18;
                v20 = *(uint32_u *)shadow_1;
                a1->f0x30_32 = (uint32_t)v19 - (uint32_t)v18;
                if (v20 != 0) {
                    return;
                }
                VCALL(a2, 14)(a2, (int64_t)*(int32_u *)local_58) /* likely */;
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, (void *)a1 + 48, 4) /* likely */;
                } else {
                    v21 = (void *)a1 + 51;
                    v22 = 3;
                    do {
                        VCALL(a2, 1)(a2, v21, 1) /* likely */;
                        v23 = v22 - 1;
                        v21 = v21 - 1;
                        v22 = v23;
                    } while (v22 > -1);
                }
                if (a2->f0x68_32 == 0) {
                    VCALL(a2, 14)(a2, v19) /* likely */;
                    return;
                }
                VCALL(a2, 14)(a2, (int64_t)*(int32_u *)local_50) /* likely */;
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, (void *)a1 + 40, 8) /* likely */;
                } else {
                    v24 = (void *)a1 + 47;
                    v25 = 7;
                    do {
                        VCALL(a2, 1)(a2, v24, 1) /* likely */;
                        v26 = v25 - 1;
                        v24 = v24 - 1;
                        v25 = v26;
                    } while (v25 > -1);
                }
                VCALL(a2, 14)(a2, v19) /* likely */;
            } else {
                VCALL(a2, 14)(a2, v1) /* likely */;
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, (void *)a1 + 28, 4) /* likely */;
                } else {
                    v27 = (void *)a1 + 31;
                    v28 = 3;
                    do {
                        VCALL(a2, 1)(a2, v27, 1) /* likely */;
                        v29 = v28 - 1;
                        v27 = v27 - 1;
                        v28 = v29;
                    } while (v28 > -1);
                }
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, (void *)a1 + 32, 4) /* likely */;
                } else {
                    v30 = (void *)a1 + 35;
                    v31 = 3;
                    do {
                        VCALL(a2, 1)(a2, v30, 1) /* likely */;
                        v32 = v31 - 1;
                        v30 = v30 - 1;
                        v31 = v32;
                    } while (v31 > -1);
                }
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, (void *)a1 + 48, 4) /* likely */;
                } else {
                    v33 = (void *)a1 + 51;
                    v34 = 3;
                    do {
                        VCALL(a2, 1)(a2, v33, 1) /* likely */;
                        v35 = v34 - 1;
                        v33 = v33 - 1;
                        v34 = v35;
                    } while (v34 > -1);
                }
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, (void *)a1 + 40, 8) /* likely */;
                } else {
                    v36 = (void *)a1 + 47;
                    v37 = 7;
                    do {
                        VCALL(a2, 1)(a2, v36, 1) /* likely */;
                        v38 = v37 - 1;
                        v36 = v36 - 1;
                        v37 = v38;
                    } while (v37 > -1);
                }
            }
        } else {
            if (*(uint32_u *)&g_1423c1778 != 0) {
                a1->f0x8_32 = a1->f0x8_32 | 8;
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, (void *)a1 + 24, 4) /* likely */;
            } else {
                v39 = (void *)a1 + 27;
                v40 = 3;
                do {
                    VCALL(a2, 1)(a2, v39, 1) /* likely */;
                    v41 = v40 - 1;
                    v39 = v39 - 1;
                    v40 = v41;
                } while (v40 > -1);
            }
            if ((a1->f0x8_32 & 0x10001) != 0x10000) {
                v42 = a2->f0x50_32;
                if ((int32_t)a2->f0x10_32 > 21) {
                    if (v42 == 0) {
                        VCALL(a2, 1)(a2, (void *)a1 + 16, 8) /* likely */;
                    } else {
                        v43 = (void *)a1 + 23;
                        v44 = 7;
                        do {
                            VCALL(a2, 1)(a2, v43, 1) /* likely */;
                            v45 = v44 - 1;
                            v43 = v43 - 1;
                            v44 = v45;
                        } while (v44 > -1);
                    }
                } else {
                    *(uint32_u *)shadow_1 = 0;
                    if (v42 == 0) {
                        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
                        a1->f0x10_64 = *(int32_u *)shadow_1;
                    } else {
                        v46 = (uint64_t)&shadow_1[3];
                        v47 = 3;
                        do {
                            VCALL(a2, 1)(a2, v46, 1) /* likely */;
                            v48 = v47 - 1;
                            v46 = v46 - 1;
                            v47 = v48;
                        } while (v47 > -1);
                        a1->f0x10_64 = *(int32_u *)shadow_1;
                    }
                }
            } else {
                a1->f0x10_64 = VCALL(a2, 11)(a2) /* likely */;
            }
            if ((a1->f0x8_8 & 1) != 0) {
                return;
            }
            if (a5 == 0) {
                if (a2->f0x68_32 == 0) {
                    v49 = VCALL(a1, 1)(a1, a3, shadow_3) /* likely */;
                    a1->f0x38_64 = v49;
                    if (v49 == 0) {
                        v50 = a1->f0xc_32;
                        v51 = VCALL(a1, 2)(a1) /* likely */;
                        v49 = sub_140324c10(a1->f0x38_64, (uint32_t)v51 * v50, 8) /* likely */;
                        a1->f0x38_64 = v49;
                    }
                    sub_140343720(a1, a2, v49);
                } else {
                    VCALL(a2, 15)(a2, a3, a1) /* likely */;
                    v52 = (int32_t)a1->f0x18_32;
                    a1->f0x48_64 = (uint64_t)a2;
                    v53 = (void *)a2->f0x0_64;
                    v54 = VTCALL(v53, 11)(a2) /* likely */;
                    VTCALL(v53, 14)(a2, v52 + v54) /* likely */;
                }
            } else {
                v55 = (void *)a2->f0x0_64;
                v56 = (int32_t)a1->f0x18_32;
                v57 = VTCALL(v55, 11)(a2) /* likely */;
                VTCALL(v55, 14)(a2, v56 + v57) /* likely */;
                a1->f0xc_32 = 0;
            }
        }
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 8, 4) /* likely */;
        } else {
            v58 = (void *)a1 + 11;
            v59 = 3;
            do {
                VCALL(a2, 1)(a2, v58, 1) /* likely */;
                v60 = v59 - 1;
                v58 = v58 - 1;
                v59 = v60;
            } while (v59 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 12, 4) /* likely */;
        } else {
            v61 = (void *)a1 + 15;
            v62 = 3;
            do {
                VCALL(a2, 1)(a2, v61, 1) /* likely */;
                v63 = v62 - 1;
                v61 = v61 - 1;
                v62 = v63;
            } while (v62 > -1);
        }
        if (a2->f0x18_32 != 0) {
            v64 = a1->f0xc_32;
            v65 = VCALL(a1, 2)(a1) /* likely */;
            v66 = sub_140324c10(a1->f0x38_64, (uint32_t)v65 * v64, 8) /* likely */;
            a1->f0x38_64 = v66;
            sub_140343720(a1, a2, v66); return;
        }
        if (a2->f0x1c_32 != 0) {
            sub_14033d270(a1);
            sub_140343720(a1, a2, a1->f0x38_64); return;
        }
    }
    return;
}

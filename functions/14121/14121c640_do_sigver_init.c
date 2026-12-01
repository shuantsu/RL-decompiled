/* do_sigver_init @ 0x14121c640
 * name: do_sigver_init (string, likely)
 * source (likely, from 7 reporter calls): crypto\evp\m_sigver.c:94-318
 * name from strings (likely, unique): "do_sigver_init" in crypto\evp\m_sigver.c:94-318
 * 2099 bytes, 129 blocks, 520 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121c652 __chkstk
 *   0x14121c6d2 memset (import)
 *   0x14121c6f4 sub_1411f1920
 *   0x14121c70c sub_1411f1a40
 *   0x14121c71e sub_1411f1b40
 *   0x14121c730 __security_check_cookie
 *   0x14121c755 (indirect)
 *   0x14121c77b sub_141218e40
 *   0x14121c788 sub_141218dd0
 *   0x14121c79a sub_1411e9000
 *   0x14121c80a sub_1411e88f0
 *   0x14121c80f sub_1411f1920
 *   0x14121c827 sub_1411f1a40
 *   0x14121c841 sub_1412196a0
 *   0x14121c85c sub_1411e88f0
 *   0x14121c861 sub_1411f1920
 *   0x14121c879 sub_1411f1a40
 *   0x14121c891 sub_14124ed10
 *   0x14121c8a3 sub_1411e88f0
 *   0x14121c8a8 sub_1411f1920
 *   0x14121c8bf sub_1411f1a40
 *   0x14121c8ec sub_14120a0e0
 *   0x14121c8f6 sub_1412179d0
 *   0x14121c914 sub_1402790a0
 *   0x14121c928 sub_14120a620
 *   0x14121c93f sub_1411e8dd0
 *   0x14121c949 sub_1412179d0
 *   0x14121c964 sub_1411f9c20
 *   0x14121c97d sub_1411f1920
 *   0x14121c995 sub_1411f1a40
 *   0x14121c9b2 sub_14120a090
 *   0x14121c9c2 sub_1402790a0
 *   0x14121c9d5 sub_14028ee20
 *   0x14121c9e6 sub_141217b20
 *   0x14121ca0c sub_1411fc080
 *   0x14121ca20 sub_1412179d0
 *   0x14121ca44 sub_14120a0e0
 *   0x14121ca49 sub_1411e88f0
 *   0x14121ca4e sub_1411f1920
 *   0x14121ca64 sub_1411e8dd0
 *   0x14121ca88 sub_14071e180
 *   0x14121ca98 (indirect)
 *   0x14121caa4 sub_1411f1920
 *   0x14121cac0 sub_1411f3af0
 *   0x14121cb22 sub_1411f3af0
 *   0x14121cb7d sub_14124e950
 *   0x14121cbc8 sub_1411f8940
 *   0x14121cbcd sub_1411e9000
 *   0x14121cbdc sub_1411f8750
 *   0x14121cbf1 sub_1411e8dd0
 *   0x14121cc0c sub_1411f1920
 *   0x14121cc1e sub_1411f9a40
 *   0x14121cc2f sub_1411e88f0
 *   0x14121cc34 sub_1411f1920
 *   0x14121cc4c sub_1411f1920
 *   0x14121cc6a (indirect)
 *   0x14121cc84 sub_1411f1920
 *   0x14121cc9c sub_1411f1a40
 *   0x14121ccad sub_1411f1b40
 *   0x14121ccb5 sub_1412196a0
 *   0x14121ccc2 sub_1412179d0
 *   0x14121cce1 sub_1411faad0
 *   0x14121ccee sub_1411f2340
 *   0x14121ccf6 sub_1411f9a40
 *   0x14121cd03 sub_1411f1920
 *   0x14121cd1b sub_1411f1a40
 *   0x14121cd4e (indirect)
 *   0x14121cd82 sub_14120a070
 *   0x14121cd9c (indirect)
 *   0x14121cdcc sub_141209f60
 *   0x14121cde0 sub_141219060
 *   0x14121ce21 sub_1411f7d90
 *   0x14121ce54 sub_14121a0b0
 *   0x14121ce60 sub_1412179d0
 * structure: 70 ifs, 0 switches, 4 loops, 14 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f78528 "UNDEF"
 *   0x141f849f8 "crypto\\evp\\m_sigver.c"
 *   0x141f84a10 "do_sigver_init"
 * interface:
 *   signature: i32@rax do_sigver_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121c640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f3af0_0 * */
    uint64_t f0x8_64; /* struct s_14121c640_32 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_14121c640_33 * */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c640_0) == 72, "");

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_14121c640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c640_32) == 176, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121c640_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
    uint64_t f0x28_64; /* struct s_14121c640_34 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_14121c640_35 * */
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c640_33) == 164, "");

struct s_14121c640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c640_34) == 144, "");

struct s_14121c640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c640_35) == 104, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

struct s_141217cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411faad0_0; /* likely: accessed elsewhere (types.h) */

// 0x14121c640 do_sigver_init (2099 bytes)
// likely: the result (heuristic)
int32_t do_sigver_init(struct s_14121c640_0 *a1, uint64_t a2, struct s_1411f3af0_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    struct s_14121a190_1 *v1;
    uint64_t v2, v3, v4, v6, v7, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v29, v30,
        v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v55, v56,
        v58;
    struct s_14121c640_32 *v5;
    struct s_141228be0_0 *v8;
    struct s_14121c640_33 *v10, *v53, *v59;
    uint32_t v11, v12, v23, v31;
    struct s_14121c640_34 *v13;
    struct s_14124a010_0 *v24;
    struct s_1412179d0_0 *v27;
    int32_t v28, v48, v49;
    void *v36, *v52, *v54, *v57;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[80];

    __chkstk();
    v1 = (struct s_14121a190_1 *)a8;
    v2 = a5;
    local_e0 = a6;
    local_b0 = a7;
    v3 = a10;
    local_b8 = a2;
    local_c8 = v3;
    local_c0 = (uint64_t)v1;
    local_f0 = 0;
    local_d8 = 0;
    memset(local_a8, 0, 80) /* likely */;
    v4 = a1->f0x38_64;
    local_f8 = 1;
    if (v4 != 0) {
        v5 = (struct s_14121c640_32 *)a1->f0x8_64;
        if (v5 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\m_sigver.c", 56, "do_sigver_init");
            v6 = 134;
            sub_1411f1b40(6, v6, 0) /* likely */;
            return 0;
        }
        v7 = v5->f0xa8_64;
        if (v7 != 0) {
            ((fn_t)v7)(v4) /* likely */;
        }
        a1->f0x38_64 = 0;
    }
    if (a1->f0x28_64 == 0) {
        v8 = (struct s_141228be0_0 *)local_b0;
        local_f8 = 0;
        if (v8 != NULL) {
            v9 = sub_141218dd0(v1, v8);
        } else {
            v9 = sub_141218e40(v2, v1, local_e0);
        }
        a1->f0x28_64 = v9;
    }
    v10 = (struct s_14121c640_33 *)a1->f0x28_64;
    if (v10 == NULL) {
        return 0;
    }
    sub_1411e9000();
    if (v10->f0x20_64 != 0) {
        v11 = local_f8;
        if (v11 == 0) {
            v12 = v11;
            v13 = NULL;
        } else if (local_c0 != 0) {
            v13 = NULL;
            local_f8 = 0;
            v12 = 0;
        } else if (v10->f0x0_32 != (a9 != 0 ? (uint32_t)256 : 128)) {
            v13 = NULL;
            local_f8 = 0;
            v12 = 0;
        } else {
            v13 = (struct s_14121c640_34 *)v10->f0x28_64;
            if (v13 == NULL) {
                local_f8 = 0;
                v12 = 0;
            } else if (v10->f0x30_64 != 0) {
                v12 = local_f8;
            } else {
                local_f8 = 0;
                v12 = 0;
            }
        }
        v14 = local_e0;
        if (v14 == 0) {
            v14 = v10->f0x10_64;
            local_e0 = v14;
        }
        if (v10->f0x88_64 != 0) {
            if (v12 != 0) {
                if (a4 != 0 || a3 != NULL) {
                    v15 = 0;
                } else {
                    a4 = sub_1411f3af0(a1->f0x0_64);
                    if (a4 == 0) {
                        v15 = 0;
                        v12 = local_f8;
                    } else {
                        v16 = 0;
                        do {
                            if (*(uint8_t *)(a4 + v16) != *(uint8_t *)("UNDEF" + v16)) {
                                v15 = 0;
                                v12 = local_f8;
                                goto L_b67;
                            }
                            v16 = v16 + 1;
                        } while (v16 != 6);
                        a4 = 0;
                        v15 = 0;
                        v12 = local_f8;
                    }
                }
            } else {
                sub_1412196a0(v10);
                v17 = *(uint64_u *)(v10->f0x88_64 + 96);
                if (v17 != 0 && v17 != v10->f0x20_64) {
                    sub_1411e88f0();
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\m_sigver.c", 112, "do_sigver_init");
                    v18 = 0xc0103;
                    sub_1411f1b40(6, v18, 0) /* likely */;
                    goto L_b99;
                }
                v19 = sub_14124ed10(v10->f0x20_64, 12) /* likely */;
                local_d0 = v19;
                if (v19 == 0) {
                    sub_1411e88f0();
                    sub_1411f1920();
                    v20 = (uint32_t)(v19 + 119);
                    sub_1411f1a40("crypto\\evp\\m_sigver.c", v20, "do_sigver_init");
                    v21 = 134;
                    sub_1411f1b40(6, v21, 0) /* likely */;
                    goto L_b99;
                }
                local_e8 = 0;
                v22 = 0;
                v23 = 1;
                while (v22 == 0) {
                    sub_14120a0e0(v13);
                    sub_1412179d0(local_f0);
                    if (v23 == 1) {
                        v13 = (struct s_14121c640_34 *)sub_14120a090(v10->f0x8_64, v19, v10->f0x10_64);
                        if (v13 == NULL) {
                            v22 = local_e8;
                            goto continue_b52;
                        }
                        local_d8 = sub_1402790a0(v13);
                    } else if (v23 == 2) {
                        v24 = (struct s_14124a010_0 *)sub_1402790a0(v10->f0x20_64);
                        v25 = v10->f0x10_64;
                        local_d8 = (uint64_t)v24;
                        v13 = (struct s_14121c640_34 *)sub_14120a620(v24, v19, v25);
                        if (v13 != NULL) goto L_b48;
                        goto L_b40;
                    }
                    if (v13 == NULL) {
                        v22 = local_e8;
                        goto continue_b52;
                    }
                L_b48:
                    v26 = sub_14028ee20(v10->f0x20_64);
                    v27 = (struct s_1412179d0_0 *)sub_141217b20(local_d8, v26, v10->f0x10_64);
                    local_f0 = (uint64_t)v27;
                    if (v27 == NULL) {
                        sub_1412179d0(v27);
                        v19 = local_d0;
                        v22 = local_e8;
                    } else {
                        v22 = sub_1411fc080(v10->f0x88_64, v10->f0x8_64, &local_f0, v10->f0x10_64);
                        local_e8 = v22;
                        if (local_f0 != 0) {
                            v19 = local_d0;
                        } else {
                            sub_1412179d0(v27);
                            v19 = local_d0;
                            v22 = local_e8;
                        }
                    }
                continue_b52:
                    v28 = v23 + 1;
                    if (v28 >= 3) {
                        if (v22 != 0) break;
                        sub_14120a0e0(v13);
                        sub_1411e88f0();
                        sub_1411f1920();
                        v29 = 194;
                        sub_1411f1a40("crypto\\evp\\m_sigver.c", v29, "do_sigver_init");
                        v30 = 134;
                        sub_1411f1b40(6, v30, 0) /* likely */;
                        goto L_b99;
                    }
                    v23 = v28;
                }
                sub_1411e8dd0();
                v31 = a9;
                v10->f0x28_64 = (uint64_t)v13;
                v10->f0x0_32 = v31 != 0 ? (uint32_t)256 : 128;
                v32 = sub_14071e180(v13->f0x18_64);
                v14 = local_e0;
                v33 = ((fn_t)v13->f0x30_64)(v32, v14) /* likely */;
                v10->f0x30_64 = v33;
                if (v33 == 0) {
                    sub_1411f1920();
                    v34 = 208;
                    sub_1411f1a40("crypto\\evp\\m_sigver.c", v34, "do_sigver_init");
                    v35 = 134;
                    sub_1411f1b40(6, v35, 0) /* likely */;
                    goto L_b99;
                }
                v15 = local_e8;
                v12 = local_f8;
            }
        L_b67:
            v36 = (void *)local_b8;
            if (v36 != NULL) {
                *(ptr_u *)v36 = v10;
            }
            if (a3 == NULL) {
                if (a4 == 0) {
                    if (v12 != 0) goto L_b87;
                    if ((int32_t)sub_14124e950(local_f0, v15, local_a8, (uint32_t)(a4 + 80)) < 1) goto L_b87;
                    v37 = 0;
                    for (;;) {
                        if (*(uint8_t *)(local_a8 + v37) != *(uint8_t *)("UNDEF" + v37)) break;
                        if (v37 == 5) {
                            a4 = 0;
                            goto L_b87;
                        }
                        v37 = v37 + 1;
                    }
                    a4 = (uint64_t)local_a8;
                }
                sub_1411f8940(a1, 1, 0);
                sub_1411e9000();
                v38 = sub_1411f8750(v10->f0x8_64, a4, v14);
                a1->f0x40_64 = v38;
                if (v38 == 0) {
                    v39 = sub_1411f9a40(a4);
                    a1->f0x8_64 = v39;
                    a1->f0x0_64 = v39;
                    if (v39 == 0) {
                        sub_1411e88f0();
                        sub_1411f1920();
                        v40 = 253;
                        sub_1411f1a40("crypto\\evp\\m_sigver.c", v40, "do_sigver_init");
                        v41 = 134;
                        sub_1411f1b40(6, v41, 0) /* likely */;
                        goto L_b99;
                    }
                    sub_1411e8dd0();
                } else {
                    a1->f0x0_64 = v38;
                    a1->f0x8_64 = v38;
                    sub_1411e8dd0();
                }
            } else {
                a1->f0x0_64 = (uint64_t)a3;
                if (a4 == 0) {
                    a4 = sub_1411f3af0(a3);
                    if (a4 != 0) {
                        v42 = 0;
                        for (;;) {
                            if (*(uint8_t *)(a4 + v42) != *(uint8_t *)("UNDEF" + v42)) break;
                            if (v42 == 5) {
                                a4 = 0;
                                break;
                            }
                            v42 = v42 + 1;
                        }
                    }
                }
            }
        L_b87:
            if (a9 == 0) {
                v43 = v13->f0x68_64;
                if (v43 == 0) {
                    sub_1411f1920();
                    v44 = 270;
                    sub_1411f1a40("crypto\\evp\\m_sigver.c", v44, "do_sigver_init");
                    v45 = 134;
                    sub_1411f1b40(6, v45, 0) /* likely */;
                    goto L_b99;
                }
            } else {
                v43 = v13->f0x88_64;
                if (v43 == 0) {
                    sub_1411f1920();
                    v46 = 263;
                    sub_1411f1a40("crypto\\evp\\m_sigver.c", v46, "do_sigver_init");
                    v47 = 134;
                    sub_1411f1b40(6, v47, 0) /* likely */;
                    goto L_b99;
                }
            }
            v48 = (uint32_t)((fn_t)v43)(v10->f0x30_64, a4, v15, local_c8) /* likely */;
            if (v48 > 0) {
                v49 = (uint32_t)sub_14121a0b0(v10);
                sub_1412179d0(local_f0);
                return (uint32_t)(v49 > 0);
            }
            if (a4 != 0) {
                v49 = v48;
                sub_1412179d0(local_f0);
                return (uint32_t)(v49 > 0);
            }
            if (a3 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\m_sigver.c", 284, "do_sigver_init");
                v50 = 158;
                sub_1411f1b40(6, v50, 0) /* likely */;
            }
        } else {
            sub_1411e88f0();
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\m_sigver.c", 94, "do_sigver_init");
            v51 = 154;
            sub_1411f1b40(6, v51, 0) /* likely */;
        }
    L_b99:
        sub_1412196a0(v10);
        v10->f0x0_32 = 0;
        sub_1412179d0(local_f0);
        return 0;
    }
L_b40:
    sub_1411e8dd0();
    sub_1412179d0(local_f0);
    local_f0 = 0;
    if (a3 == NULL && a4 != 0) {
        a3 = (struct s_1411f3af0_0 *)sub_1411f9c20(v10->f0x8_64, a4);
    }
    v52 = *(ptr_u *)(a1->f0x28_64 + 120);
    if (v52 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\m_sigver.c", 305, "do_sigver_init");
        v6 = 150;
        sub_1411f1b40(6, v6, 0) /* likely */;
        return 0;
    }
    if ((*(uint8_t *)(v52 + 4) & 4) == 0 && a3 == NULL) {
        if ((int32_t)sub_1411faad0(local_c0, &local_f8) >= 1) {
            a3 = (struct s_1411f3af0_0 *)sub_1411f9a40(sub_1411f2340(local_f8));
            if (a3 != NULL) goto L_b105;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\m_sigver.c", 318, "do_sigver_init");
        v6 = 158;
        sub_1411f1b40(6, v6, 0) /* likely */;
        return 0;
    }
L_b105:
    v53 = (struct s_14121c640_33 *)a1->f0x28_64;
    v54 = (void *)v53->f0x78_64;
    if (a9 == 0) {
        v55 = *(uint64_u *)(v54 + 112);
        if (v55 == 0) {
            if (*(uint64_u *)(v54 + 208) == 0) {
                if ((int32_t)sub_141209f60(v53) < 1) {
                    return 0;
                }
            } else {
                v53->f0x0_32 = 16;
                a1->f0x30_64 = (uint64_t)sub_14121ce80;
            }
        } else {
            if ((int32_t)((fn_t)v55)(v53, a1) /* likely */ < 1) {
                return 0;
            }
            *(uint32_u *)a1->f0x28_64 = 128;
        }
    } else {
        v56 = *(uint64_u *)(v54 + 128);
        if (v56 == 0) {
            if (*(uint64_u *)(v54 + 216) == 0) {
                if ((int32_t)sub_14120a070(v53) <= 0) {
                    return 0;
                }
            } else {
                v53->f0x0_32 = 32;
                a1->f0x30_64 = (uint64_t)sub_14121ce80;
            }
        } else {
            if ((int32_t)((fn_t)v56)(v53, a1) /* likely */ < 1) {
                return 0;
            }
            *(uint32_u *)a1->f0x28_64 = 256;
        }
    }
    if ((int32_t)sub_141219060(a1->f0x28_64, a3) < 1) {
        return 0;
    }
    v57 = (void *)local_b8;
    if (v57 != NULL) {
        *(uint64_u *)v57 = a1->f0x28_64;
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 120) + 4) & 4) != 0) {
        return 1;
    }
    if ((uint32_t)sub_1411f7d90(a1, a3, local_b0) /* likely */ == 0) {
        return 0;
    }
    v58 = a1->f0x28_64 + 160;
    *(uint32_u *)v58 = *(uint32_u *)v58 & 0xfffffffe;
    v59 = (struct s_14121c640_33 *)a1->f0x28_64;
    if (*(uint64_u *)(v59->f0x78_64 + 248) == 0) {
        v49 = (uint32_t)sub_14121a0b0(v10);
        sub_1412179d0(local_f0);
        return (uint32_t)(v49 > 0);
    }
    v59->f0xa0_32 = v59->f0xa0_32 | 1;
    v49 = (uint32_t)sub_14121a0b0(v10);
    sub_1412179d0(local_f0);
    return (uint32_t)(v49 > 0);
}

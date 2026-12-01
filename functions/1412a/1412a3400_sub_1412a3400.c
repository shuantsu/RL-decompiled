/* sub_1412a3400 @ 0x1412a3400
 * source (likely, from 37 reporter calls): crypto\conf\conf_def.c:231-812
 * contains code of (likely; no name: none is this function's alone): def_load_bio (crypto\conf\conf_def.c:231-547), process_include (crypto\conf\conf_def.c:805-812)
 * 4198 bytes, 242 blocks, 1061 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a3415 __chkstk
 *   0x1412a347a sub_1411ef9e0
 *   0x1412a348c sub_1411f1920
 *   0x1412a34a4 sub_1411f1a40
 *   0x1412a34b4 sub_1411f1b40
 *   0x1412a34d5 sub_1411edbf0
 *   0x1412a34ec sub_1411f1920
 *   0x1412a3504 sub_1411f1a40
 *   0x1412a3514 sub_1411f1b40
 *   0x1412a3524 sub_141261c60
 *   0x1412a352d sub_1411f1920
 *   0x1412a3545 sub_1411f1a40
 *   0x1412a3556 sub_1411f1b40
 *   0x1412a3569 sub_141261cb0
 *   0x1412a3576 sub_1411f1920
 *   0x1412a358e sub_1411f1a40
 *   0x1412a359e sub_1411f1b40
 *   0x1412a35c1 BUF_MEM_grow
 *   0x1412a35f1 BIO_gets
 *   0x1412a3608 sub_1411a5f10
 *   0x1412a363d memmove (import)
 *   0x1412a3677 sub_1412a47d0
 *   0x1412a3687 sub_1411e3440
 *   0x1412a36ad sub_1411e1720
 *   0x1412a36be sub_1411ec550
 *   0x1412a36d0 sub_1411ef680
 *   0x1412a36e7 sub_1411e1720
 *   0x1412a36ef sub_1411ec2e0
 *   0x1412a37ca sub_1412a44d0
 *   0x1412a3856 sub_1412a46e0
 *   0x1412a38b7 str_copy
 *   0x1412a38d4 sub_141261ad0
 *   0x1412a38eb sub_141261cb0
 *   0x1412a38fc sub_1411f1920
 *   0x1412a3914 sub_1411f1a40
 *   0x1412a3924 sub_1411f1b40
 *   0x1412a3934 sub_1412a46e0
 *   0x1412a3958 sub_1412a46e0
 *   0x1412a39aa strncmp (import)
 *   0x1412a39dd strncmp (import)
 *   0x1412a3a09 sub_1412561a0
 *   0x1412a3ae5 strchr (import)
 *   0x1412a3b84 strcmp (import)
 *   0x1412a3b94 sub_1412a49a0
 *   0x1412a3bbf BUF_MEM_grow
 *   0x1412a3c03 strcmp (import)
 *   0x1412a3c1d sub_1411e1720
 *   0x1412a3c32 sub_1411edbf0
 *   0x1412a3c44 sub_1411f1920
 *   0x1412a3c5c sub_1411f1a40
 *   0x1412a3c6d sub_1411f1b40
 *   0x1412a3ccb str_copy
 *   0x1412a3d62 sub_1411e16d0
 *   0x1412a3d7c sub_1411ee140
 *   0x1412a3dc0 sub_1411ee0c0
 *   0x1412a3dce sub_1411ee0c0
 *   0x1412a3de3 sub_1411e1720
 *   0x1412a3e17 _stat64i32 (import)
 *   0x1412a3e21 sub_1411f1920
 *   0x1412a3e39 sub_1411f1a40
 *   0x1412a3e3e _errno (import)
 *   0x1412a3e55 sub_1411f1b40
 *   0x1412a3e82 sub_1411f1920
 *   0x1412a3e9a sub_1411f1a40
 *   0x1412a3eb1 sub_1411f1b40
 *   0x1412a3ec2 sub_1412a47d0
 *   0x1412a3ee7 BIO_new_file
 *   0x1412a3f09 sub_1411e1720
 *   0x1412a3f21 sub_1411ec470
 *   0x1412a3f42 sub_1411ec620
 *   0x1412a3f6f sub_1412a4790
 *   0x1412a3f7a sub_1412a4ff0
 *   0x1412a3f91 sub_1411e16d0
 *   0x1412a3fb2 sub_1411edbf0
 *   0x1412a3fd9 str_copy
 *   0x1412a400e sub_141261ad0
 *   0x1412a401e sub_141261cb0
 *   0x1412a4028 sub_1411f1920
 *   0x1412a4040 sub_1411f1a40
 *   0x1412a404f sub_1411f1b40
 *   0x1412a4065 sub_1412619a0
 *   0x1412a408a sub_1411f1920
 *   0x1412a40a2 sub_1411f1a40
 *   0x1412a40b1 sub_1411f1b40
 *   0x1412a40ca sub_1411f1920
 *   0x1412a40e2 sub_1411f1a40
 *   0x1412a40f1 sub_1411f1b40
 *   0x1412a40fb sub_1411f1920
 *   0x1412a4113 sub_1411f1a40
 *   0x1412a4124 sub_1411f1b40
 *   0x1412a4139 sub_1411e1720
 *   0x1412a4143 sub_1411f1920
 *   0x1412a415b sub_1411f1a40
 *   0x1412a416a sub_1411f1b40
 *   0x1412a417f sub_1411e1720
 *   0x1412a4189 sub_1411f1920
 *   0x1412a41a1 sub_1411f1a40
 *   0x1412a41b2 sub_1411f1b40
 *   0x1412a41ba sub_1411e2750
 *   0x1412a41c4 sub_1411f1920
 *   0x1412a41dc sub_1411f1a40
 *   0x1412a41ed sub_1411f1b40
 *   0x1412a41f5 sub_1411e2750
 *   0x1412a41ff sub_1411f1920
 *   0x1412a4217 sub_1411f1a40
 *   0x1412a4228 sub_1411f1b40
 *   0x1412a4232 sub_1411f1920
 *   0x1412a424a sub_1411f1a40
 *   0x1412a425b sub_1411f1b40
 *   0x1412a4265 sub_1411f1920
 *   0x1412a427d sub_1411f1a40
 *   0x1412a428e sub_1411f1b40
 *   0x1412a4295 sub_1411f1920
 *   0x1412a42ad sub_1411f1a40
 *   0x1412a42c4 sub_1411f1b40
 *   0x1412a42cb sub_1411f1920
 *   0x1412a42e3 sub_1411f1a40
 *   0x1412a42f4 sub_1411f1b40
 *   0x1412a430e sub_1411ef680
 *   0x1412a4325 sub_1411e1720
 *   0x1412a4332 sub_1411ec540
 *   0x1412a4343 sub_1411ec550
 *   0x1412a434e sub_1411e3440
 *   0x1412a4359 sub_1411ec540
 *   0x1412a4365 sub_1411ec2e0
 *   0x1412a437a sub_1411e1720
 *   0x1412a438c sub_14120ca00
 *   0x1412a43ba sub_1412083e0
 *   0x1412a43d3 sub_1411e8610
 *   0x1412a43e6 sub_141257c80
 *   0x1412a4409 sub_1411e1720
 *   0x1412a441f sub_1411e1720
 *   0x1412a4434 sub_1411e1720
 *   0x1412a4446 __security_check_cookie
 * structure: 119 ifs, 0 switches, 23 loops, 29 gotos, 13 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f46040 "default"
 *   0x141f4cc04 "%s"
 *   0x141f90e28 "HERE-->%s"
 *   0x141fba1e8 "crypto\\conf\\conf_def.c"
 *   0x141fba228 "def_load_bio"
 *   0x141fba238 ".pragma"
 *   0x141fba240 "dollarid"
 *   0x141fba250 "abspath"
 *   0x141fba258 "includedir"
 *   0x141fba268 ".include"
 *   0x141fba278 "OPENSSL_CONF_INCLUDE"
 *   0x141fba290 "%ld"
 *   0x141fba294 "line "
 *   0x141fba2b0 "process_include"
 *   0x141fba2c0 "calling stat(%s)"
 * globals:
 *   0x141c3c8a8 g_141c3c8a8 arg
 *   0x141f81620 g_141f81620 arg
 * interface:
 *   signature: i32@rax sub_1412a3400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1412a3400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a3400_0) == 40, "");

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

struct s_1412619a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a3400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a3400_32) == 16, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a3400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a3400_33) == 16, "");

struct s_1412a3400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a3400_34) == 24, "");

// 0x1412a3400 sub_1412a3400 (4198 bytes)
// likely: the result (heuristic)
int32_t sub_1412a3400(struct s_1412a3400_0 *a1, struct s_1411e2750_0 *a2, uint64_t a3)
{
    struct s_1411ef680_0 *v1;
    void *v2, *v9, *v23, *v25, *v30, *v34, *v35, *v36, *v41, *v44, *v45, *v53, *v55, *v58, *v59, *v60,
        *v62, *v69, *v71, *v74, *v78, *v82, *v84, *v87, *v91, *v93, *v95, *v99, *v103, *v108;
    struct s_1412619a0_1 *v3, *v77;
    struct s_1412a3400_32 *v4;
    uint64_t v5, v21, v28, v43, v56, v63, v68, v70, v72, v73, v85, v94, v101, v110;
    uint32_t v6, v7, v16, v20, v42, v90, v92, v98, v105, v109;
    struct s_1411ec2e0_0 *v8;
    int32_t v10, v11, v12, v13, v18, v19;
    int64_t v14;
    uint8_t v15, v22, v24, v26, v29, v31, v33, v37, v39, v46, v48, v49, v50, v52, v54, v57, v61, v64,
        v65, v67, v75, v76, v79, v81, v83, v86, v88, v96, v97, v100;
    struct s_1412a3400_33 *v17;
    bool v27, v32, v38, v47, v51, v66, v80, v89;
    struct s_1412a3400_34 *v40;
    struct s_1411e2750_0 *v102, *v104, *v107;
    struct s_1411ec2e0_0 *v106;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint16_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[6];
    uint16_t local_82;
    uint8_t local_58[16];

    __chkstk();
    local_98 = a3;
    local_f0 = (uint64_t)a2;
    local_cc = 0;
    local_d0 = 1;
    local_90 = a1->f0x10_64;
    local_b8 = 0;
    local_c8 = 0;
    local_e8 = 0;
    local_b0 = 0;
    v1 = (struct s_1411ef680_0 *)sub_1411ef9e0();
    local_d8 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = (void *)sub_1411edbf0("default", "crypto\\conf\\conf_def.c", 235) /* likely */;
        local_b8 = (uint64_t)v2;
        local_a8 = (uint64_t)v2;
        if (v2 != NULL) {
            if ((uint32_t)sub_141261c60(a1) != 0) {
                v3 = (struct s_1412619a0_1 *)sub_141261cb0(a1, v2);
                if (v3 != NULL) {
                    v4 = (struct s_1412a3400_32 *)local_d8;
                    local_f8 = 0;
                    if (BUF_MEM_grow(v4, 512) != 0) {
                        v5 = 0;
                        v6 = 1;
                        v7 = 0;
                        v8 = NULL;
                        for (;;) {
                            v9 = (void *)(v4->f0x8_64 + (int32_t)v5);
                            *(uint8_t *)v9 = 0;
                            for (;;) {
                                if (a2 != NULL) {
                                    if ((int32_t)BIO_gets(a2, v9, 511) < 0) goto L_b226;
                                }
                                *(uint8_t *)(v9 + 511) = 0;
                                v10 = (uint32_t)sub_1411a5f10(v9);
                                if (v6 == 0) {
                                    v11 = v10;
                                } else {
                                    local_c0 = 0xbbef;
                                    if (v10 < 3 || *(uint16_u *)v9 != local_c0 || *(uint8_t *)(v9 + 2) != 191) {
                                        v11 = v10;
                                    } else {
                                        v12 = v10 - 3;
                                        memmove(v9, v9 + 3, (int64_t)v12) /* likely */;
                                        *(uint8_t *)(v9 + v10 - 3) = 0;
                                        v11 = v12;
                                    }
                                    local_d0 = 0;
                                }
                                if (v11 != 0 || v7 != 0) {
                                    local_e0 = 0;
                                    v13 = v11;
                                    if (v11 >= 1) {
                                        v14 = v11;
                                        do {
                                            v15 = *(uint8_t *)(v9 + v14 - 1);
                                            if (v15 != 13 && v15 != 10) break;
                                            v13 = v13 - 1;
                                            v14 = v14 - 1;
                                        } while (v14 > 0);
                                    }
                                    if (v11 == 0 || v13 != v11) {
                                        local_cc = local_cc + 1;
                                        *(uint8_t *)(v9 + v13) = 0;
                                        v16 = 0;
                                    } else {
                                        local_e0 = 1;
                                        v16 = 1;
                                    }
                                    v17 = (struct s_1412a3400_33 *)local_d8;
                                    v18 = local_f8 + v13;
                                    local_f8 = v18;
                                    if (v18 < 1) {
                                        v5 = (uint32_t)v18;
                                    } else {
                                        v19 = local_f8;
                                        v20 = v18 - 1;
                                        v21 = v18 + v17->f0x8_64;
                                        v22 = *(uint8_t *)(v21 - 1);
                                        if (v22 > 127) {
                                            v5 = (uint32_t)v19;
                                        } else {
                                            v23 = (void *)a1->f0x8_64;
                                            if ((*(uint8_t *)(v23 + ((uint64_t)v22 << 1)) & 0x20) != 0) {
                                                if (v19 >= 2) {
                                                    v24 = *(uint8_t *)(v21 - 2);
                                                    if (v24 <= 127 && (*(uint8_t *)(v23 + ((uint64_t)v24 << 1)) & 0x20) != 0) {
                                                        v5 = (uint32_t)v19;
                                                        goto L_b45;
                                                    }
                                                }
                                                local_f8 = v20;
                                                v5 = v20;
                                                v7 = 1;
                                                goto L_b139;
                                            }
                                            v5 = (uint32_t)v19;
                                        }
                                    }
                                L_b45:
                                    if (v16 == 0) {
                                        v25 = (void *)v17->f0x8_64;
                                        local_f8 = 0;
                                        sub_1412a44d0(a1, v25);
                                        for (;;) {
                                            v26 = *(uint8_t *)v25;
                                            v27 = v26 > 127;
                                            if (!v27) {
                                                v28 = (uint64_t)v26 << 1;
                                                v29 = *(uint16_u *)(a1->f0x8_64 + v28);
                                                if ((v29 & 0x10) != 0 && (v27 || (v29 & 8) == 0)) goto continue_1412a37f5;
                                                if (!v27 && (*(uint8_t *)(a1->f0x8_64 + v28) & 8) != 0) break;
                                            }
                                            if (v26 == 91) {
                                                v30 = v25 + 1;
                                                for (;;) {
                                                    v31 = *(uint8_t *)v30;
                                                    v32 = v31 > 127;
                                                    if (v32) break;
                                                    v33 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v31 << 1));
                                                    if ((v33 & 0x10) == 0 || (!v32 && (v33 & 8) != 0)) break;
                                                    v30 = v30 + 1;
                                                }
                                                v34 = v30;
                                                for (;;) {
                                                    v35 = (void *)sub_1412a46e0(a1, v34);
                                                    v36 = v35;
                                                    for (;;) {
                                                        v37 = *(uint8_t *)v36;
                                                        v38 = v37 > 127;
                                                        if (v38) break;
                                                        v39 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v37 << 1));
                                                        if ((v39 & 0x10) == 0 || (!v38 && (v39 & 8) != 0)) break;
                                                        v36 = v36 + 1;
                                                    }
                                                    if (v37 == 93) break;
                                                    if (v37 == 0 || v34 == v36) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\conf\\conf_def.c", 366, "def_load_bio");
                                                        sub_1411f1b40(14, 100, 0) /* likely */;
                                                        v40 = NULL;
                                                        goto L_b227;
                                                    }
                                                    v34 = v36;
                                                }
                                                *(uint8_t *)v35 = 0;
                                                if ((uint32_t)str_copy(a1, 0, &local_a8, v30) == 0) {
                                                    local_b8 = local_a8;
                                                    v40 = NULL;
                                                    goto L_b227;
                                                }
                                                v41 = (void *)local_a8;
                                                local_b8 = (uint64_t)v41;
                                                v3 = (struct s_1412619a0_1 *)sub_141261ad0(a1, v41);
                                                if (v3 != NULL) break;
                                                v3 = (struct s_1412619a0_1 *)sub_141261cb0(a1, v41);
                                                if (v3 != NULL) break;
                                                sub_1411f1920();
                                                sub_1411f1a40("crypto\\conf\\conf_def.c", 375, "def_load_bio");
                                                v42 = (uint64_t)v3 + 103;
                                                sub_1411f1b40(v42 - 89, v42, 0) /* likely */;
                                                v40 = NULL;
                                                goto L_b227;
                                            }
                                            v43 = sub_1412a46e0(a1, v25);
                                            if (*(uint8_t *)v43 != 58 || *(uint8_t *)(v43 + 1) != 58) {
                                                v44 = v25;
                                                v25 = (void *)local_b8;
                                            } else {
                                                *(uint8_t *)v43 = 0;
                                                v44 = (void *)(v43 + 2);
                                                v43 = sub_1412a46e0(a1, v44);
                                            }
                                            v45 = (void *)v43;
                                            for (;;) {
                                                v46 = *(uint8_t *)v45;
                                                v47 = v46 > 127;
                                                if (v47) break;
                                                v48 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v46 << 1));
                                                if ((v48 & 0x10) == 0 || (!v47 && (v48 & 8) != 0)) break;
                                                v45 = v45 + 1;
                                            }
                                            if ((uint32_t)strncmp(v44, ".pragma", 7) /* likely */ == 0) {
                                                v49 = *(uint8_t *)v45;
                                                if ((uint64_t)v45 != (uint64_t)v44 + 7) {
                                                    if (v49 != 61) goto L_b108;
                                                } else if (v49 != 61) goto L_1412a39d3;
                                                v45 = v45 + 1;
                                                for (;;) {
                                                    v50 = *(uint8_t *)v45;
                                                    v51 = v50 > 127;
                                                    if (v51) break;
                                                    v52 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v50 << 1));
                                                    if ((v52 & 0x10) == 0 || (!v51 && (v52 & 8) != 0)) break;
                                                    v45 = v45 + 1;
                                                }
                                            L_b108:
                                                v53 = v45;
                                                for (;;) {
                                                    v54 = *(uint8_t *)v53;
                                                    if (v54 > 127) goto continue_1412a3ab4;
                                                    v55 = (void *)a1->f0x8_64;
                                                    if ((*(uint8_t *)(v55 + ((uint64_t)v54 << 1)) & 8) != 0) break;
                                                continue_1412a3ab4:
                                                    v53 = v53 + 1;
                                                }
                                                v56 = (uint64_t)v53 - 1;
                                                while (v56 >= (uint64_t)v45) {
                                                    v57 = *(uint8_t *)v56;
                                                    if (v57 > 127 || (*(uint8_t *)(v55 + ((uint64_t)v57 << 1)) & 0x10) == 0) break;
                                                    v56 = v56 - 1;
                                                }
                                                *(uint8_t *)(v56 + 1) = 0;
                                                v58 = (void *)strchr(v45, 58) /* likely */;
                                                if (v58 != NULL && v58 != v45) {
                                                    v59 = v58 + 1;
                                                    if (*(uint8_t *)v59 != 0) {
                                                        *(uint8_t *)v58 = 0;
                                                        v60 = v45;
                                                        for (;;) {
                                                            v61 = *(uint8_t *)v60;
                                                            if (v61 > 127) goto continue_1412a3b24;
                                                            v62 = (void *)a1->f0x8_64;
                                                            if ((*(uint8_t *)(v62 + ((uint64_t)v61 << 1)) & 8) != 0) break;
                                                        continue_1412a3b24:
                                                            v60 = v60 + 1;
                                                        }
                                                        v63 = (uint64_t)v60 - 1;
                                                        while (v63 >= (uint64_t)v45) {
                                                            v64 = *(uint8_t *)v63;
                                                            if (v64 > 127 || (*(uint8_t *)(v62 + ((uint64_t)v64 << 1)) & 0x10) == 0) break;
                                                            v63 = v63 - 1;
                                                        }
                                                        *(uint8_t *)(v63 + 1) = 0;
                                                        for (;;) {
                                                            v65 = *(uint8_t *)v59;
                                                            v66 = v65 > 127;
                                                            if (v66) break;
                                                            v67 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v65 << 1));
                                                            if ((v67 & 0x10) == 0 || (!v66 && (v67 & 8) != 0)) break;
                                                            v59 = v59 + 1;
                                                        }
                                                        if ((uint32_t)strcmp(v45, "dollarid") /* likely */ != 0) {
                                                            v68 = 0;
                                                            for (;;) {
                                                                if (*(uint8_t *)(v45 + v68) != *(uint8_t *)("abspath" + v68)) break;
                                                                if (v68 == 7) {
                                                                    v69 = (void *)a1 + 28;
                                                                    goto L_b135;
                                                                }
                                                                v68 = v68 + 1;
                                                            }
                                                            if ((uint32_t)strcmp(v45, "includedir") /* likely */ != 0) goto L_b136;
                                                            sub_1411e1720();
                                                            v70 = sub_1411edbf0(v59, "crypto\\conf\\conf_def.c", 428) /* likely */;
                                                            a1->f0x20_64 = v70;
                                                            if (v70 != 0) goto L_b136;
                                                            sub_1411f1920();
                                                            sub_1411f1a40("crypto\\conf\\conf_def.c", 429, "def_load_bio");
                                                            sub_1411f1b40(14, 0xc0100, 0) /* likely */;
                                                            v40 = NULL;
                                                            goto L_b227;
                                                        }
                                                        v69 = (void *)a1 + 24;
                                                    L_b135:
                                                        if ((uint32_t)sub_1412a49a0(v59, v69) == 0) {
                                                            v40 = NULL;
                                                            goto L_b227;
                                                        }
                                                    L_b136:
                                                        v8 = (struct s_1411ec2e0_0 *)local_c8;
                                                        break;
                                                    }
                                                }
                                                sub_1411f1920();
                                                sub_1411f1a40("crypto\\conf\\conf_def.c", 405, "def_load_bio");
                                                sub_1411f1b40(14, 122, 0) /* likely */;
                                                v40 = NULL;
                                                goto L_b227;
                                            }
                                        L_1412a39d3:
                                            if ((uint32_t)strncmp(v44, ".include", 8) /* likely */ != 0) {
                                                if (*(uint8_t *)v45 == 61) {
                                                    *(uint8_t *)v43 = 0;
                                                    v71 = (void *)sub_1412a4790(a1, v45 + 1);
                                                    sub_1412a4ff0(a1, v71);
                                                    v40 = (struct s_1412a3400_34 *)sub_1411e16d0(24);
                                                    if (v40 == NULL) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\conf\\conf_def.c", 523, "def_load_bio");
                                                        sub_1411f1b40(14, 0xc0100, 0) /* likely */;
                                                        goto L_b227;
                                                    }
                                                    v72 = sub_1411edbf0(v44, "crypto\\conf\\conf_def.c", 526) /* likely */;
                                                    v40->f0x10_64 = 0;
                                                    v40->f0x8_64 = v72;
                                                    if (v72 == 0) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\conf\\conf_def.c", 529, "def_load_bio");
                                                        sub_1411f1b40(14, 0xc0100, 0) /* likely */;
                                                        goto L_b227;
                                                    }
                                                    if ((uint32_t)str_copy(a1, v25, (void *)v40 + 16, v71) == 0) goto L_b227;
                                                    v73 = local_b8 - (uint64_t)v25;
                                                    v74 = v25;
                                                    do {
                                                        v75 = *(uint8_t *)v74;
                                                        v76 = *(uint8_t *)(v74 + v73);
                                                        if (v75 != v76) break;
                                                        v74 = v74 + 1;
                                                    } while (v76 != 0);
                                                    if (v75 == v76) {
                                                        v77 = v3;
                                                    } else {
                                                        v77 = (struct s_1412619a0_1 *)sub_141261ad0(a1, v25);
                                                        if (v77 == NULL) {
                                                            v77 = (struct s_1412619a0_1 *)sub_141261cb0(a1, v25);
                                                            if (v77 == NULL) {
                                                                sub_1411f1920();
                                                                sub_1411f1a40("crypto\\conf\\conf_def.c", 541, "def_load_bio");
                                                                sub_1411f1b40(14, 103, 0) /* likely */;
                                                                goto L_b227;
                                                            }
                                                        }
                                                    }
                                                    if ((uint32_t)sub_1412619a0(a1, v77, v40) == 0) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\conf\\conf_def.c", 547, "def_load_bio");
                                                        sub_1411f1b40(14, 0xc0100, 0) /* likely */;
                                                        goto L_b227;
                                                    }
                                                    v5 = local_f8;
                                                    v8 = (struct s_1411ec2e0_0 *)local_c8;
                                                    goto L_b138;
                                                }
                                            } else if ((uint64_t)v45 != (uint64_t)v44 + 8 || *(uint8_t *)v45 == 61) {
                                                local_a0 = 0;
                                                v78 = (void *)sub_1412561a0("OPENSSL_CONF_INCLUDE") /* likely */;
                                                if (v78 == NULL) {
                                                    v78 = (void *)a1->f0x20_64;
                                                }
                                                if (*(uint8_t *)v45 == 61) {
                                                    v45 = v45 + 1;
                                                    for (;;) {
                                                        v79 = *(uint8_t *)v45;
                                                        v80 = v79 > 127;
                                                        if (v80) break;
                                                        v81 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v79 << 1));
                                                        if ((v81 & 0x10) == 0 || (!v80 && (v81 & 8) != 0)) break;
                                                        v45 = v45 + 1;
                                                    }
                                                }
                                                v82 = v45;
                                                for (;;) {
                                                    v83 = *(uint8_t *)v82;
                                                    if (v83 > 127) goto continue_1412a3c94;
                                                    v84 = (void *)a1->f0x8_64;
                                                    if ((*(uint8_t *)(v84 + ((uint64_t)v83 << 1)) & 8) != 0) break;
                                                continue_1412a3c94:
                                                    v82 = v82 + 1;
                                                }
                                                v85 = (uint64_t)v82 - 1;
                                                while (v85 >= (uint64_t)v45) {
                                                    v86 = *(uint8_t *)v85;
                                                    if (v86 > 127 || (*(uint8_t *)(v84 + ((uint64_t)v86 << 1)) & 0x10) == 0) break;
                                                    v85 = v85 - 1;
                                                }
                                                *(uint8_t *)(v85 + 1) = 0;
                                                if ((uint32_t)str_copy(a1, v25, &local_a0, v45) == 0) {
                                                    v40 = NULL;
                                                    goto L_b227;
                                                }
                                                v87 = (void *)local_a0;
                                                if (v78 != NULL) {
                                                    v88 = *(uint8_t *)v87;
                                                    if (v88 != 92) {
                                                        v89 = v88 == 0;
                                                        if (v89 || *(uint8_t *)(v87 + 1) != 58) {
                                                            if (v88 != 47) {
                                                                v90 = 0;
                                                                v91 = v78;
                                                                while (*(uint8_t *)v91 != 0) {
                                                                    if (v90 > 0x7fffffff) break;
                                                                    v91 = v91 + 1;
                                                                    v90 = v90 + 1;
                                                                }
                                                                if (v89) {
                                                                    v92 = 0;
                                                                } else {
                                                                    v92 = 0;
                                                                    v93 = v87;
                                                                    do {
                                                                        if (v92 > 0x7fffffff) break;
                                                                        v93 = v93 + 1;
                                                                        v92 = v92 + 1;
                                                                    } while (*(uint8_t *)v93 != 0);
                                                                }
                                                                v94 = (v92 & 0x7fffffff) + ((v90 & 0x7fffffff) + 2);
                                                                v95 = (void *)sub_1411e16d0(v94);
                                                                if (v95 == NULL) {
                                                                    sub_1411f1920();
                                                                    sub_1411f1a40("crypto\\conf\\conf_def.c", 461, "def_load_bio");
                                                                    sub_1411f1b40(14, 0xc0100, 0) /* likely */;
                                                                    sub_1411e1720();
                                                                    v40 = NULL;
                                                                    goto L_b227;
                                                                }
                                                                sub_1411ee140(v95, v78, v94);
                                                                v96 = *(uint8_t *)v95;
                                                                if (v96 == 0) {
                                                                    v97 = v96;
                                                                } else {
                                                                    v98 = 0;
                                                                    v99 = v95;
                                                                    do {
                                                                        if (v98 > 0x7fffffff) break;
                                                                        v99 = v99 + 1;
                                                                        v98 = v98 + 1;
                                                                    } while (*(uint8_t *)v99 != 0);
                                                                    v97 = *(uint8_t *)(v95 + ((v98 & 0x7fffffff) - 1));
                                                                }
                                                                if (v97 != 92 && v97 != 47) {
                                                                    sub_1411ee0c0(v95, &g_141c3c8a8, v94);
                                                                }
                                                                sub_1411ee0c0(v95, v87, v94);
                                                                sub_1411e1720();
                                                                goto L_b179;
                                                            }
                                                        }
                                                    }
                                                }
                                                v95 = v87;
                                            L_b179:
                                                if (a1->f0x1c_32 != 0) {
                                                    v100 = *(uint8_t *)v95;
                                                    if (v100 != 92 && (v100 == 0 || *(uint8_t *)(v95 + 1) != 58) && v100 != 47) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\conf\\conf_def.c", 477, "def_load_bio");
                                                        sub_1411f1b40(14, 125, 0) /* likely */;
                                                        sub_1411e1720();
                                                        v40 = NULL;
                                                        goto L_b227;
                                                    }
                                                }
                                                if ((int32_t)_stat64i32(v95, local_88) /* likely */ > -1) {
                                                    if ((local_82 & 0xf000) != 0x4000) {
                                                        a2 = (struct s_1411e2750_0 *)BIO_new_file(v95, &g_141f81620);
                                                    } else {
                                                        if (local_b0 == 0) {
                                                            a2 = (struct s_1411e2750_0 *)sub_1412a47d0(v95, &local_b0);
                                                            v101 = a2 != NULL ? (uint64_t)v95 : local_e8;
                                                            local_e8 = v101;
                                                            goto L_b192;
                                                        }
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\conf\\conf_def.c", 812, "process_include");
                                                        sub_1411f1b40(14, 111, "%s", v95) /* likely */;
                                                        a2 = NULL;
                                                    }
                                                } else {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\conf\\conf_def.c", 805, "process_include");
                                                    sub_1411f1b40(2, *(uint32_u *)_errno() /* likely */, "calling stat(%s)", v95) /* likely */;
                                                    a2 = NULL;
                                                }
                                                v101 = local_e8;
                                            L_b192:
                                                if ((uint64_t)v95 != v101) {
                                                    sub_1411e1720();
                                                }
                                                v8 = (struct s_1411ec2e0_0 *)local_c8;
                                                if (a2 == NULL) {
                                                    a2 = (struct s_1411e2750_0 *)local_f0;
                                                    break;
                                                }
                                                if (v8 == NULL) {
                                                    v8 = (struct s_1411ec2e0_0 *)sub_1411ec470();
                                                    local_c8 = (uint64_t)v8;
                                                    if (v8 == NULL) {
                                                        sub_1411f1920();
                                                        sub_1411f1a40("crypto\\conf\\conf_def.c", 498, "def_load_bio");
                                                        sub_1411f1b40(14, 0xc0100, 0) /* likely */;
                                                        sub_1411e2750(a2);
                                                        v40 = NULL;
                                                        goto L_b227;
                                                    }
                                                }
                                                v102 = (struct s_1411e2750_0 *)local_f0;
                                                if ((uint32_t)sub_1411ec620(v8, v102) == 0) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\conf\\conf_def.c", 504, "def_load_bio");
                                                    sub_1411f1b40(14, 0xc0100, 0) /* likely */;
                                                    sub_1411e2750(a2);
                                                    v40 = NULL;
                                                    goto L_b228;
                                                }
                                                local_f0 = (uint64_t)a2;
                                                break;
                                            }
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\conf\\conf_def.c", 513, "def_load_bio");
                                            sub_1411f1b40(14, 101, "HERE-->%s", v45) /* likely */;
                                            v40 = NULL;
                                            goto L_b227;
                                        continue_1412a37f5:
                                            v25 = v25 + 1;
                                        }
                                        v5 = 0;
                                    }
                                L_b138:
                                    v7 = local_e0;
                                L_b139:
                                    v4 = (struct s_1412a3400_32 *)local_d8;
                                    if (BUF_MEM_grow(v4, (int64_t)(int32_t)(v5 + 512)) == 0) goto break_b225;
                                    break;
                                }
                                if (local_b0 != 0) {
                                    v103 = (void *)local_e8;
                                    v104 = (struct s_1411e2750_0 *)sub_1412a47d0(v103, &local_b0);
                                    if (v104 != NULL) goto continue_b23;
                                    sub_1411e1720();
                                    local_e8 = 0;
                                }
                                v104 = (struct s_1411e2750_0 *)sub_1411ec550(v8);
                                if (v104 == NULL) {
                                    sub_1411ef680(local_d8);
                                    sub_1411e1720();
                                    sub_1411ec2e0(v8);
                                    return (uint64_t)v104 + 1;
                                }
                            continue_b23:
                                sub_1411e3440(a2);
                                local_f0 = (uint64_t)v104;
                                a2 = v104;
                                v6 = local_d0;
                            }
                            v6 = local_d0;
                        }
                    }
                break_b225:
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\conf\\conf_def.c", 256, "def_load_bio");
                    sub_1411f1b40(14, 0x80007, 0) /* likely */;
                L_b226:
                    v40 = NULL;
                L_b227:
                    v102 = (struct s_1411e2750_0 *)local_f0;
                L_b228:
                    v1 = (struct s_1411ef680_0 *)local_d8;
                    a2 = v102;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\conf\\conf_def.c", 248, "def_load_bio");
                    v105 = (uint64_t)v3 + 103;
                    sub_1411f1b40(v105 - 89, v105, 0) /* likely */;
                    v40 = NULL;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\conf\\conf_def.c", 242, "def_load_bio");
                sub_1411f1b40(14, 0xc0100, 0) /* likely */;
                v40 = NULL;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\conf\\conf_def.c", 237, "def_load_bio");
            sub_1411f1b40((uint32_t)((uint64_t)v2 + 14), 0xc0100, 0) /* likely */;
            v40 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\conf\\conf_def.c", 231, "def_load_bio");
        sub_1411f1b40(14, 0x80007, 0) /* likely */;
        v40 = NULL;
    }
    sub_1411ef680(v1);
    sub_1411e1720();
    v106 = (struct s_1411ec2e0_0 *)local_c8;
    if ((int32_t)sub_1411ec540(v106) >= 1) {
        for (;;) {
            v107 = (struct s_1411e2750_0 *)sub_1411ec550(v106);
            sub_1411e3440(a2);
            if ((int32_t)sub_1411ec540(v106) > 0) {
                a2 = v107;
            } else {
                break;
            }
        }
    }
    sub_1411ec2e0(v106);
    sub_1411e1720();
    if (local_b0 != 0) {
        sub_14120ca00(&local_b0);
    }
    v108 = (void *)local_98;
    v109 = local_cc;
    if (v108 != NULL) {
        *(uint32_u *)v108 = v109;
    }
    sub_1412083e0(local_58, 13, "%ld", v109) /* likely */;
    sub_1411e8610(2, "line ", local_58) /* likely */;
    v110 = a1->f0x10_64;
    if (local_90 != v110) {
        sub_141257c80(v110);
        a1->f0x10_64 = 0;
    }
    if (v40 != NULL) {
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return 0;
}

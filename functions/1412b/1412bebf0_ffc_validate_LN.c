/* ffc_validate_LN @ 0x1412bebf0
 * name: ffc_validate_LN (string, likely)
 * source (likely, from 6 reporter calls): crypto\ffc\ffc_params_generate.c:77-795
 * name from strings (likely, unique): "ffc_validate_LN" in crypto\ffc\ffc_params_generate.c:77-87
 * 3594 bytes, 167 blocks, 784 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bec05 __chkstk
 *   0x1412bed22 sub_1411f8750
 *   0x1412bed39 sub_1411f3b90
 *   0x1412beda3 sub_1411f1920
 *   0x1412bedbb sub_1411f1a40
 *   0x1412bee10 sub_1411f8690
 *   0x1412bee26 sub_14126f2d0
 *   0x1412bee3f sub_14126f3c0
 *   0x1412bee47 sub_14126f0e0
 *   0x1412bee57 sub_14126f0e0
 *   0x1412bee67 sub_14126f0e0
 *   0x1412bee77 sub_14126f0e0
 *   0x1412bee82 sub_14126f0e0
 *   0x1412bef60 sub_1411e1720
 *   0x1412bef75 sub_1411e1720
 *   0x1412bef82 sub_14126efa0
 *   0x1412bef8a sub_14126f020
 *   0x1412bef92 sub_1412678e0
 *   0x1412bef9a sub_1411f85e0
 *   0x1412befa2 sub_1411f87a0
 *   0x1412befb4 __security_check_cookie
 *   0x1412bf02d sub_14126f0e0
 *   0x1412bf03f sub_14126f0e0
 *   0x1412bf08a sub_1411e16d0
 *   0x1412bf0e0 sub_1411e16d0
 *   0x1412bf162 sub_141214c60
 *   0x1412bf170 sub_141247ab0
 *   0x1412bf193 sub_1411f3b90
 *   0x1412bf1a0 sub_14126f500
 *   0x1412bf1bd sub_1412f2560
 *   0x1412bf1e9 sub_141203d00
 *   0x1412bf21a sub_1411f7790
 *   0x1412bf25a memset (import)
 *   0x1412bf276 sub_141213be0
 *   0x1412bf29c sub_1412f25c0
 *   0x1412bf2be sub_1412f2560
 *   0x1412bf2f9 sub_141213fa0
 *   0x1412bf318 sub_1412f2560
 *   0x1412bf32f sub_1412f2560
 *   0x1412bf34f memcpy (import)
 *   0x1412bf3c0 sub_1412bdca0
 *   0x1412bf453 sub_1412f2560
 *   0x1412bf493 sub_141213fa0
 *   0x1412bf4c6 sub_141267940
 *   0x1412bf4f2 sub_1412679f0
 *   0x1412bf53a sub_1412ef950
 *   0x1412bf547 sub_141214c60
 *   0x1412bf55a sub_14126f5b0
 *   0x1412bf587 BN_div
 *   0x1412bf5bb sub_1411f3b90
 *   0x1412bf5cb sub_1411f8690
 *   0x1412bf615 sub_1411f7d90
 *   0x1412bf630 sub_1411f7dd0
 *   0x1412bf64d sub_1411f7dd0
 *   0x1412bf66b sub_1411f7dd0
 *   0x1412bf686 sub_1411f7bf0
 *   0x1412bf6a6 sub_141213be0
 *   0x1412bf6e4 sub_14126fed0
 *   0x1412bf6ed sub_141214c60
 *   0x1412bf6fd sub_141213fa0
 *   0x1412bf71f sub_1411f85e0
 *   0x1412bf74c sub_141213fa0
 *   0x1412bf7f5 sub_1412be2d0
 *   0x1412bf834 sub_1412f2560
 *   0x1412bf851 sub_141214310
 *   0x1412bf859 sub_141214250
 *   0x1412bf872 sub_141214310
 *   0x1412bf87a sub_141214250
 *   0x1412bf894 sub_141214310
 *   0x1412bf89c sub_141214250
 *   0x1412bf8d6 sub_141296560
 *   0x1412bf939 sub_1411f1920
 *   0x1412bf951 sub_1411f1a40
 *   0x1412bf961 sub_1411f1b40
 * structure: 90 ifs, 0 switches, 3 loops, 48 gotos, 15 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141c80900 "SHA-256"
 *   0x141f591fc "SHA1"
 *   0x141fc39a8 "ggen"
 *   0x141fc39b0 "ffc_validate_LN"
 *   0x141fc39c0 "crypto\\ffc\\ffc_params_generate.c"
 *   0x141fc39e8 "SHA-224"
 * interface:
 *   signature: i32@rax ffc_validate_LN(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412bebf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bebf0_1) == 80, "");

struct s_1412bebf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bebf0_32) == 88, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141247ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bebf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213fa0_1 * */
    uint64_t f0x8_64; /* struct s_141213fa0_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bebf0_33) == 60, "");

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bebf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bebf0_34) == 40, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141247ab0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f500_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bebf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bebf0_35) == 40, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fed0_3; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fed0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bebf0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214250_16 * */
    uint64_t f0x8_64; /* struct s_141214250_16 * */
    uint64_t f0x10_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bebf0_36) == 64, "");

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bebf0 ffc_validate_LN (3594 bytes)
// likely: the result (heuristic)
int32_t ffc_validate_LN(uint64_t a1, struct s_1412bebf0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v4, v5, v12, v13, v14, v18, v19, v22, v26, v27, v29, v32, v33, v35, v41, v43, v49,
        v50, v59, v67;
    void *v3, *v37, *v53;
    struct s_14126efa0_0 *v6;
    struct s_1412678e0_0 *v7;
    struct s_1411f8b00_0 *v8;
    struct s_1411f3b90_0 *v9;
    uint32_t v10, v20, v28, v34, v39, v51, v52, v58, v61, v62, v65, v68;
    int32_t v11, v30, v31, v36, v45, v64;
    struct s_141247ab0_0 *v15;
    struct s_14126f0e0_16 *v16;
    struct s_1412bebf0_33 *v17;
    uint8_t v21;
    struct s_14126f0e0_16 *v23;
    struct s_14126f0e0_0 *v24;
    struct s_14126f0e0_16 *v25;
    struct s_1412f2560_0 *v38;
    bool v40;
    struct s_141213be0_2 *v42;
    struct s_1412f2560_0 *v44;
    struct s_1412bebf0_35 *v46;
    struct s_141213fa0_0 *v47;
    struct s_1412f2560_0 *v48;
    struct s_141213fa0_1 *v54;
    struct s_14126f5b0_2 *v55;
    struct s_14126f940_2 *v56;
    struct s_141214fd0_0 *v57;
    struct s_1411f7bf0_0 *v60;
    struct s_141213fa0_1 *v63;
    struct s_1412bebf0_36 *v66;
    struct s_141214250_16 *v69;
    struct s_141214250_16 *v70;
    struct s_141214250_0 *v71;
    struct s_141213fa0_1 *v72;
    struct s_141214250_0 *v73;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint8_t local_f8[4];
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88;
    uint8_t local_87;
    uint8_t local_86;

    __chkstk();
    v1 = a8;
    v2 = a6;
    local_108 = a3;
    v3 = (void *)a7;
    local_f0 = (uint64_t)a2;
    local_100 = (uint64_t)v3;
    local_d0 = v1;
    local_118 = 0;
    local_e8 = 0;
    local_120 = 0;
    *(uint32_u *)local_a8 = 0;
    local_bc = 0;
    local_c0 = 0;
    if (a3 != 0) {
        *(uint32_u *)local_f8 = 0;
    } else {
        *(uint32_u *)local_f8 = a2->f0x40_32;
    }
    *(uint32_u *)v3 = 0;
    v4 = a2->f0x48_64;
    if (v4 == 0) {
        if (v2 == 0) {
            v2 = a5 > 2047 ? (uint32_t)256 : 160;
        }
        if (v2 != 160) {
            if (v2 != 224) {
                if (v2 != 256) {
                    *(uint32_u *)v3 = 32;
                    v5 = 0;
                    v6 = NULL;
                    v7 = NULL;
                    v8 = NULL;
                    v9 = NULL;
                    v10 = 0;
                    goto L_b44;
                }
                v4 = (uint64_t)"SHA-256";
            } else {
                v4 = (uint64_t)"SHA-224";
            }
        } else {
            v4 = (uint64_t)"SHA1";
        }
    }
    v9 = (struct s_1411f3b90_0 *)sub_1411f8750(a1, v4, *(uint64_u *)(local_f0 + 80));
    if (v9 == NULL) {
        v5 = 0;
        v6 = NULL;
        v7 = NULL;
        v8 = NULL;
        v10 = 0;
    } else {
        v11 = (uint32_t)sub_1411f3b90(v9);
        if (v11 < 1) {
            v5 = 0;
            v6 = NULL;
            v7 = NULL;
            v8 = NULL;
            v10 = 0;
        } else {
            if (v2 == 0) {
                v2 = v11 << 3;
            }
            v12 = a5;
            if (v12 > v2) {
                if (a4 == 1) {
                    if (v12 != 1024) {
                        if (v12 == 2048 && ((v2 - 224) & 0xffffffffffffffdf) == 0) goto L_1412bee10;
                    } else if (v2 == 160) goto L_1412bee10;
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ffc\\ffc_params_generate.c", 77, "ffc_validate_LN");
                    v13 = 5;
                    v14 = 127;
                    goto L_b157;
                }
                if (a4 != 0) goto L_b158;
                if ((v12 < 3072 || v2 <= 255) && (v12 < 2048 || v2 <= 223) && (v12 < 1024 || v2 < 160)) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ffc\\ffc_params_generate.c", 87, "ffc_validate_LN");
                    v13 = 10;
                    v14 = 114;
                    goto L_b157;
                }
            L_1412bee10:
                v8 = (struct s_1411f8b00_0 *)sub_1411f8690();
                local_110 = (uint64_t)v8;
                if (v8 == NULL) {
                    v5 = 0;
                    v6 = NULL;
                    v7 = NULL;
                    v10 = 0;
                    goto L_b44;
                }
                v6 = (struct s_14126efa0_0 *)sub_14126f2d0(a1);
                local_128 = (uint64_t)v6;
                if (v6 == NULL) {
                    v5 = 0;
                } else {
                    sub_14126f3c0(v6);
                    local_b8 = sub_14126f0e0(v6);
                    local_98 = sub_14126f0e0(v6);
                    local_a0 = sub_14126f0e0(v6);
                    v15 = (struct s_141247ab0_0 *)sub_14126f0e0(v6);
                    v16 = (struct s_14126f0e0_16 *)sub_14126f0e0(v6);
                    local_b0 = (uint64_t)v16;
                    if (v16 == NULL) {
                        v5 = 0;
                    } else {
                        v17 = (struct s_1412bebf0_33 *)local_f0;
                        v18 = v17->f0x28_64;
                        v19 = v17->f0x20_64;
                        local_d8 = v18 != 0 ? v18 : (uint64_t)v11;
                        v5 = v19 != 0 ? v19 : 0;
                        if (local_108 == 0) {
                            v20 = *(uint32_u *)local_f8;
                            if (((uint8_t)v20 & 1) != 0 && (v5 == 0 || (int32_t)v17->f0x30_32 <= -1)) {
                                *(uint32_u *)local_100 = 512;
                                goto L_b40;
                            }
                            if (((uint8_t)v20 & 2) != 0 && v17->f0x10_64 == 0) {
                                *(uint32_u *)local_100 = 1024;
                                goto L_b40;
                            }
                            v21 = v20;
                        } else {
                            if ((v17->f0x0_64 == 0) ^ (v17->f0x8_64 == 0)) {
                                v6 = (struct s_14126efa0_0 *)local_128;
                                *(uint32_u *)local_100 = 2048;
                                v7 = NULL;
                                v10 = 0;
                                goto L_b43;
                            }
                            v21 = *(uint32_u *)local_f8;
                        }
                        v22 = v17->f0x0_64;
                        local_e0 = v22;
                        if (v22 == 0 || (v21 & 1) != 0) {
                            v23 = (struct s_14126f0e0_16 *)sub_14126f0e0(local_128);
                            v24 = (struct s_14126f0e0_0 *)local_128;
                            local_e0 = (uint64_t)v23;
                            v25 = (struct s_14126f0e0_16 *)sub_14126f0e0(v24);
                            local_c8 = (uint64_t)v25;
                            if (v25 == NULL) goto L_b40;
                            v26 = local_d8;
                            if (v26 << 3 < v2) {
                                *(uint32_u *)local_100 = 256;
                                goto L_b40;
                            }
                            v27 = sub_1411e16d0(v26);
                            local_118 = v27;
                            if (v27 == 0) {
                                v6 = (struct s_14126efa0_0 *)local_128;
                                goto L_b42;
                            }
                            if (v5 == 0) {
                                if (local_108 == (uint32_t)v5) {
                                    *(uint32_u *)local_100 = 512;
                                    goto L_b63;
                                }
                                v5 = sub_1411e16d0(local_d8);
                                if (v5 == 0) goto L_b63;
                            }
                            v28 = local_108;
                            v29 = a5;
                            v30 = (v29 << 2) - 1;
                            local_e4 = v30;
                            if (v28 == 0) {
                                v31 = v17->f0x30_32;
                                if (v31 > v30) {
                                    *(uint32_u *)local_100 = 4096;
                                    goto L_b68;
                                }
                                local_e4 = v31;
                            }
                            v32 = v29 - 1;
                            *(uint64_u *)local_90 = v32 / (v11 << 3);
                            if ((uint32_t)sub_141247ab0(v15, sub_141214c60(), (uint32_t)v32) != 0) {
                                v33 = (int32_t)(uint32_t)(v2 >> 3);
                                v34 = *(uint32_u *)local_a8;
                                v35 = v17->f0x20_64;
                                for (;;) {
                                    v36 = (uint32_t)sub_1411f3b90(v9);
                                    v37 = (void *)sub_14126f500(local_128);
                                    v38 = (struct s_1412f2560_0 *)local_d0;
                                    *(ptr_u *)local_a8 = v37;
                                    if ((uint32_t)sub_1412f2560(v38, 0, v34) /* likely */ == 0) break;
                                    for (;;) {
                                        v39 = v34 + 1;
                                        v40 = v5 == v35;
                                        if (!v40) {
                                            if ((int32_t)sub_141203d00(v37, v5, local_d8, 0) /* likely */ < 0) goto L_b68;
                                        }
                                        if ((uint32_t)sub_1411f7790(v5, local_d8, &local_88, 0, v9, 0) == 0) goto L_b68;
                                        if (v36 <= (int32_t)(uint32_t)(v2 >> 3)) {
                                            v41 = (uint64_t)&local_88;
                                        } else {
                                            v41 = (uint64_t)&local_88 + (v36 - v33);
                                        }
                                        if (v36 < (int32_t)(uint32_t)(v2 >> 3)) {
                                            memset((void *)&local_88 + v36, 0, (int64_t)(int32_t)((uint32_t)(v2 >> 3) - v36)) /* likely */;
                                        }
                                        *(uint8_t *)v41 = *(uint8_t *)v41 | 0x80;
                                        v42 = (struct s_141213be0_2 *)local_c8;
                                        v43 = v33 + v41 - 1;
                                        *(uint8_t *)v43 = *(uint8_t *)v43 | 1;
                                        if (sub_141213be0(v41, (uint32_t)(v2 >> 3), v42) == 0) goto L_b68;
                                        v44 = (struct s_1412f2560_0 *)local_d0;
                                        v45 = (uint32_t)sub_1412f25c0(local_c8, local_128, v44);
                                        if (v45 > 0) {
                                            v46 = (struct s_1412bebf0_35 *)local_f0;
                                            v47 = (struct s_141213fa0_0 *)local_c8;
                                            if (local_108 == 0) {
                                                if ((uint32_t)sub_141213fa0(v47, v46->f0x8_64) != 0) {
                                                    v6 = (struct s_14126efa0_0 *)local_128;
                                                    *(uint32_u *)local_100 = 0x4000;
                                                    goto L_b42;
                                                }
                                            }
                                            v48 = (struct s_1412f2560_0 *)local_d0;
                                            if ((uint32_t)sub_1412f2560(v48, 2, 0) /* likely */ == 0) goto L_b68;
                                            if ((uint32_t)sub_1412f2560(v48, 3, 0) /* likely */ == 0) goto L_b68;
                                            v49 = local_d8;
                                            memcpy(local_118, v5, v49) /* likely */;
                                            v50 = sub_1412bdca0(local_128, v9, local_e4, *(uint32_u *)local_90, local_118, v49, v47, local_e0, (uint32_t)a5, local_d0, &local_e8, local_100);
                                            if ((int32_t)v50 <= 0) {
                                                if ((v50 >> 31) & 1) goto L_b68;
                                                break;
                                            }
                                            if ((uint32_t)sub_1412f2560(local_d0, 2, 1) /* likely */ == 0) goto L_b63;
                                            v51 = local_e8;
                                            if (local_108 != 0) {
                                                v17 = (struct s_1412bebf0_33 *)local_f0;
                                            } else {
                                                if (v51 != local_e4) goto L_b63;
                                                v17 = (struct s_1412bebf0_33 *)local_f0;
                                                if ((uint32_t)sub_141213fa0(local_e0, v17->f0x0_64) != 0) {
                                                    v6 = (struct s_14126efa0_0 *)local_128;
                                                    goto L_b42;
                                                }
                                            }
                                            if (((uint8_t)*(uint32_u *)local_f8 & 3) == 1) goto L_b152;
                                            v52 = v51;
                                            goto L_b104;
                                        }
                                        if (v40) {
                                            v53 = (void *)local_100;
                                            *(uint32_u *)v53 = *(uint32_u *)v53 | 0x10;
                                            v6 = (struct s_14126efa0_0 *)local_128;
                                            goto L_b42;
                                        }
                                        if (v45 != 0) goto L_b68;
                                        if ((uint32_t)sub_1412f2560(v44, 0, v39) /* likely */ == 0) goto L_b68;
                                        v34 = v39;
                                        v37 = *(ptr_u *)local_a8;
                                    }
                                    v35 = v46->f0x20_64;
                                    if (v5 == v35) {
                                        v6 = (struct s_14126efa0_0 *)local_128;
                                        *(uint32_u *)local_100 = 1;
                                        goto L_b42;
                                    }
                                    v34 = v39;
                                }
                            L_b68:
                                v6 = (struct s_14126efa0_0 *)local_128;
                                goto L_b42;
                            }
                        L_b63:
                            v6 = (struct s_14126efa0_0 *)local_128;
                            goto L_b42;
                        }
                        v47 = (struct s_141213fa0_0 *)v17->f0x8_64;
                        v52 = local_e8;
                        local_c8 = (uint64_t)v47;
                    L_b104:
                        v7 = (struct s_1412678e0_0 *)sub_141267940();
                        local_120 = (uint64_t)v7;
                        if (v7 == NULL) {
                            v6 = (struct s_14126efa0_0 *)local_128;
                            v10 = 0;
                            goto L_b43;
                        }
                        v6 = (struct s_14126efa0_0 *)local_128;
                        v54 = (struct s_141213fa0_1 *)local_e0;
                        if ((uint32_t)sub_1412679f0(v7, v54, v6) != 0) {
                            if ((*(uint8_t *)local_f8 & 2) != 0) {
                                if ((uint32_t)sub_1412ef950(v6, local_120, v54, v47, v17->f0x10_64, local_b0, local_100) == 0) goto L_b160;
                            }
                            v55 = (struct s_14126f5b0_2 *)sub_141214c60();
                            if ((uint32_t)sub_14126f5b0(local_98, v54, v55) != 0) {
                                v56 = (struct s_14126f940_2 *)local_98;
                                v57 = (struct s_141214fd0_0 *)local_a0;
                                if ((uint32_t)BN_div(v57, 0, v56, v47, v6) != 0) {
                                    if (v5 != 0) {
                                        v58 = v17->f0x38_32;
                                        if (v58 != -1) {
                                            local_bc = 1;
                                            v59 = sub_1411f3b90(v9);
                                            if ((int32_t)v59 >= 1) {
                                                v60 = (struct s_1411f7bf0_0 *)sub_1411f8690();
                                                if (v60 != NULL) {
                                                    v61 = 1;
                                                    for (;;) {
                                                        local_88 = v58;
                                                        local_87 = (uint8_t)(v61 >> 8);
                                                        local_86 = v61;
                                                        if ((uint32_t)sub_1411f7d90(v60, v9, 0) == 0) {
                                                            v62 = 0;
                                                            break;
                                                        }
                                                        if ((uint32_t)sub_1411f7dd0(v60, v5, local_d8) == 0) {
                                                            v62 = 0;
                                                            break;
                                                        }
                                                        if ((uint32_t)sub_1411f7dd0(v60, "ggen", 4) == 0) {
                                                            v62 = 0;
                                                            break;
                                                        }
                                                        if ((uint32_t)sub_1411f7dd0(v60, &local_88, 3) == 0) {
                                                            v62 = 0;
                                                            break;
                                                        }
                                                        if ((uint32_t)sub_1411f7bf0(v60, &local_88, 0) == 0) {
                                                            v62 = 0;
                                                            break;
                                                        }
                                                        if (sub_141213be0(&local_88, (uint32_t)v59, local_b0) == 0) {
                                                            v62 = 0;
                                                            break;
                                                        }
                                                        if ((uint32_t)sub_14126fed0(local_b8, local_b0, local_a0, local_e0, local_128, local_120) == 0) {
                                                            v62 = 0;
                                                            break;
                                                        }
                                                        v63 = (struct s_141213fa0_1 *)sub_141214c60();
                                                        if ((int32_t)sub_141213fa0(local_b8, v63) > 0) {
                                                            v62 = 1;
                                                            break;
                                                        }
                                                        v64 = v61 + 1;
                                                        if (v64 >= 65536) {
                                                            v62 = 0;
                                                            break;
                                                        }
                                                        v61 = v64;
                                                    }
                                                    sub_1411f85e0(v60);
                                                    if (v62 != 0) {
                                                        v65 = local_108;
                                                        v66 = (struct s_1412bebf0_36 *)local_f0;
                                                        if (v65 != 0) {
                                                            v6 = (struct s_14126efa0_0 *)local_128;
                                                        } else {
                                                            v67 = sub_141213fa0(local_b8, v66->f0x10_64);
                                                            v6 = (struct s_14126efa0_0 *)local_128;
                                                            if ((uint32_t)v67 != 0) {
                                                                *(uint32_u *)local_100 = 0x8000;
                                                                goto L_b130;
                                                            }
                                                        }
                                                        v68 = v65;
                                                        v54 = (struct s_141213fa0_1 *)local_e0;
                                                        goto L_b139;
                                                    }
                                                }
                                            }
                                            *(uint32_u *)local_100 = 1024;
                                            goto L_b132;
                                        }
                                        v57 = (struct s_141214fd0_0 *)local_a0;
                                    }
                                    v6 = (struct s_14126efa0_0 *)local_128;
                                    if (local_108 != 0) {
                                        if ((uint32_t)sub_1412be2d0(v6, local_120, local_b8, local_b0, v54, v57, v56, &local_c0) == 0) goto L_b130;
                                    }
                                    v68 = local_108;
                                    v66 = (struct s_1412bebf0_36 *)local_f0;
                                L_b139:
                                    if ((uint32_t)sub_1412f2560(local_d0, 3, 1) /* likely */ != 0) {
                                        if (v68 == 0) goto L_b152;
                                        v69 = (struct s_141214250_16 *)v66->f0x0_64;
                                        if ((void *)v54 != v69) {
                                            sub_141214310(v69);
                                            v66->f0x0_64 = sub_141214250(v54);
                                        }
                                        v70 = (struct s_141214250_16 *)v66->f0x8_64;
                                        v71 = (struct s_141214250_0 *)local_c8;
                                        if ((void *)v71 != v70) {
                                            sub_141214310(v70);
                                            v66->f0x8_64 = sub_141214250(v71);
                                        }
                                        v72 = (struct s_141213fa0_1 *)v66->f0x10_64;
                                        v73 = (struct s_141214250_0 *)local_b8;
                                        if ((void *)v73 != v72) {
                                            sub_141214310(v72);
                                            v66->f0x10_64 = sub_141214250(v73);
                                        }
                                        if (v66->f0x0_64 != 0 && v66->f0x8_64 != 0 && v66->f0x10_64 != 0) {
                                            if ((uint32_t)sub_141296560(v66, v5, local_d8, v52) != 0) {
                                                v66->f0x3c_32 = local_c0;
                                                goto L_b152;
                                            }
                                        }
                                    }
                                L_b130:
                                    v7 = (struct s_1412678e0_0 *)local_120;
                                    v10 = 0;
                                    goto L_b43;
                                }
                            }
                        L_b132:
                            v6 = (struct s_14126efa0_0 *)local_128;
                            v7 = (struct s_1412678e0_0 *)local_120;
                            v10 = 0;
                            goto L_b43;
                        }
                    L_b160:
                        v7 = (struct s_1412678e0_0 *)local_120;
                        v10 = 0;
                        goto L_b43;
                    L_b152:
                        if ((*(uint8_t *)local_f8 & 2) == 0 || local_bc != 0) {
                            v6 = (struct s_14126efa0_0 *)local_128;
                            v7 = (struct s_1412678e0_0 *)local_120;
                            v10 = 1;
                            goto L_b43;
                        }
                        v6 = (struct s_14126efa0_0 *)local_128;
                        v7 = (struct s_1412678e0_0 *)local_120;
                        v10 = 2;
                        goto L_b43;
                    L_b40:
                        v6 = (struct s_14126efa0_0 *)local_128;
                    }
                }
            L_b42:
                v7 = NULL;
                v10 = 0;
            L_b43:
                v8 = (struct s_1411f8b00_0 *)local_110;
                goto L_b44;
            L_b157:
                sub_1411f1b40(v13, v14, 0) /* likely */;
            }
        L_b158:
            *(uint32_u *)local_100 = 128;
            v5 = 0;
            v6 = NULL;
            v7 = NULL;
            v8 = NULL;
            v10 = 0;
        }
    }
L_b44:
    if (v5 != *(uint64_u *)(local_f0 + 32)) {
        sub_1411e1720();
    }
    sub_1411e1720();
    if (v6 != NULL) {
        sub_14126efa0(v6);
    }
    sub_14126f020(v6);
    sub_1412678e0(v7);
    sub_1411f85e0(v8);
    sub_1411f87a0(v9);
    return v10;
}

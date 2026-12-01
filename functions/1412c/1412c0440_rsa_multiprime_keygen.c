/* rsa_multiprime_keygen @ 0x1412c0440
 * name: rsa_multiprime_keygen (string, likely)
 * source (likely, from 4 reporter calls): crypto\rsa\rsa_gen.c:96-415
 * name from strings (likely, unique): "rsa_multiprime_keygen" in crypto\rsa\rsa_gen.c:96-415
 * 2655 bytes, 121 blocks, 662 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c0452 __chkstk
 *   0x1412c04a6 sub_1411f1920
 *   0x1412c04be sub_1411f1a40
 *   0x1412c04d5 sub_1412f63d0
 *   0x1412c04de sub_1411f1920
 *   0x1412c04f6 sub_1411f1a40
 *   0x1412c0507 sub_1411f1b40
 *   0x1412c051e sub_14126e950
 *   0x1412c052f sub_14126f2d0
 *   0x1412c0543 sub_14126f3c0
 *   0x1412c054b sub_14126f0e0
 *   0x1412c055b sub_14126f0e0
 *   0x1412c0568 sub_14126f0e0
 *   0x1412c0704 sub_1412147b0
 *   0x1412c071f sub_1412149f0
 *   0x1412c0739 sub_141214b40
 *   0x1412c0744 sub_1412147b0
 *   0x1412c075f sub_1412149f0
 *   0x1412c0779 sub_141214b40
 *   0x1412c0787 sub_1412149f0
 *   0x1412c07a1 sub_141214b40
 *   0x1412c07af sub_1412149f0
 *   0x1412c07c9 sub_141214b40
 *   0x1412c07d7 sub_1412149f0
 *   0x1412c07f1 sub_141214b40
 *   0x1412c07ff sub_1412149f0
 *   0x1412c0819 sub_141214b40
 *   0x1412c0830 sub_1411ec4b0
 *   0x1412c0854 sub_1411ec580
 *   0x1412c0870 sub_14126ea10
 *   0x1412c0889 sub_1411ec620
 *   0x1412c089e sub_1412141c0
 *   0x1412c08e5 sub_1411ec790
 *   0x1412c08fa sub_141214b40
 *   0x1412c093a BN_generate_prime_ex2
 *   0x1412c096f sub_1411ec790
 *   0x1412c097a sub_141213fa0
 *   0x1412c098b sub_141214c60
 *   0x1412c09a1 sub_14126f5b0
 *   0x1412c09ae sub_1411e9000
 *   0x1412c09bb sub_141214b40
 *   0x1412c09cf BN_mod_inverse
 *   0x1412c0a14 sub_14127e4e0
 *   0x1412c0a2d sub_141247cf0
 *   0x1412c0a3d sub_1412143a0
 *   0x1412c0a65 sub_1412f2560
 *   0x1412c0ac0 sub_1411e8d00
 *   0x1412c0aef sub_1411e8dd0
 *   0x1412c0b03 sub_1412f2560
 *   0x1412c0b42 sub_1412141c0
 *   0x1412c0b59 sub_1412141c0
 *   0x1412c0b74 sub_1412f2560
 *   0x1412c0ba3 sub_141213fa0
 *   0x1412c0bbc sub_141214c60
 *   0x1412c0bd0 sub_14126f5b0
 *   0x1412c0bdd sub_141214c60
 *   0x1412c0bf4 sub_14126f5b0
 *   0x1412c0c12 sub_14127e4e0
 *   0x1412c0c36 sub_1411ec790
 *   0x1412c0c3e sub_141214c60
 *   0x1412c0c4d sub_14126f5b0
 *   0x1412c0c6c sub_14127e4e0
 *   0x1412c0c81 sub_1412147b0
 *   0x1412c0ca3 sub_141214c70
 *   0x1412c0cb6 BN_mod_inverse
 *   0x1412c0cc1 sub_141214310
 *   0x1412c0ccf sub_1412147b0
 *   0x1412c0ced sub_141214c70
 *   0x1412c0d03 BN_div
 *   0x1412c0d21 BN_div
 *   0x1412c0d46 sub_1411ec790
 *   0x1412c0d5c BN_div
 *   0x1412c0d73 sub_141214310
 *   0x1412c0d78 sub_1412147b0
 *   0x1412c0d96 sub_141214c70
 *   0x1412c0da9 BN_mod_inverse
 *   0x1412c0dc6 sub_1411ec790
 *   0x1412c0dda sub_141214c70
 *   0x1412c0ded BN_mod_inverse
 *   0x1412c0e01 sub_141214310
 *   0x1412c0e11 sub_141214310
 *   0x1412c0e16 sub_1411f1920
 *   0x1412c0e2e sub_1411f1a40
 *   0x1412c0e3a sub_1411f1920
 *   0x1412c0e52 sub_1411f1a40
 *   0x1412c0e63 sub_1411f1b40
 *   0x1412c0e6b sub_14126efa0
 *   0x1412c0e73 sub_14126f020
 *   0x1412c0e86 __security_check_cookie
 * structure: 82 ifs, 0 switches, 9 loops, 29 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141fc3a88 "rsa_multiprime_keygen"
 *   0x141fc3aa0 "crypto\\rsa\\rsa_gen.c"
 * interface:
 *   signature: i32@rax rsa_multiprime_keygen(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c0440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x30_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x38_64; /* struct s_1412141c0_0 * */
    uint64_t f0x40_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x48_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x50_64; /* struct s_141214b40_0 * */
    uint64_t f0x58_64; /* struct s_141214b40_0 * */
    uint64_t f0x60_64; /* struct s_1412141c0_0 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_1411ec4b0_16 * */
    uint8_t _pad_0x90[72];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0440_0) == 220, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_14126ea10_16; /* likely: accessed elsewhere (types.h) */

struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141247cf0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c0440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1412141c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0440_32) == 32, "");

struct s_14126f5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c0440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14126f5b0_1 * */
    uint64_t f0x8_64; /* struct s_14126f5b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0440_33) == 16, "");

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c0440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141214fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0440_34) == 16, "");

struct s_1412c0440_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214c70_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1412141c0_0 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0440_35) == 32, "");

// 0x1412c0440 rsa_multiprime_keygen (2655 bytes)
// likely: the result (heuristic)
int32_t rsa_multiprime_keygen(struct s_1412c0440_0 *a1, int32_t a2, uint32_t a3, struct s_141213fa0_0 *a4, uint64_t a5)
{
    uint128_t xmm6; // = xmm6 at entry
    int64_t v1, v22, v39;
    struct s_14126efa0_0 *v2;
    struct s_14126f0e0_16 *v3;
    int32_t v4, v5, v8, v9, v17, v34, v36, v49, v71, v75, v79, v83;
    uint128_t v6, v7, v11, v16, v19, v20, v21;
    uint32_t v10, v13, v15, v18, v37, v42, v44, v50, v52, v58, v60, v61, v84;
    uint64_t v12, v14, v38, v40, v45, v51, v53, v56, v57, v59, v62, v67, v73, v77, v81, v85, v86, v87;
    struct s_1404e7ad0_0 *v23, *v26, *v27, *v41, *v46, *v54, *v55;
    struct s_1412141c0_0 *v24;
    struct s_1404e7ad0_0 *v25;
    struct s_141214b40_0 *v28;
    struct s_141214b40_0 *v29;
    struct s_1412141c0_0 *v30;
    bool v31, v76;
    struct s_1411ec4b0_16 *v32, *v33;
    struct s_14126ea10_16 *v35;
    struct s_1412f2560_0 *v43;
    struct s_14126f5b0_2 *v47;
    struct s_1412141c0_1 *v48;
    struct s_14126f5b0_2 *v63;
    struct s_14126f5b0_0 *v64;
    struct s_14126f5b0_2 *v65;
    struct s_14126f5b0_0 *v66;
    struct s_1412c0440_33 *v68;
    struct s_14126f5b0_2 *v69;
    struct s_141214fd0_0 *v70;
    struct s_1404e7ad0_0 *v72;
    struct s_1404e7ad0_0 *v74, *v80;
    struct s_141214fd0_0 *v78;
    struct s_1412c0440_35 *v82;
    uint8_t local_108[64];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_58;

    __chkstk();
    v1 = (int32_t)a3;
    local_bc = a3;
    local_b0 = a5;
    local_c8 = 0;
    local_90 = 0;
    if (a2 > 511) {
        if (a4 != NULL) {
            if ((uint32_t)sub_1412f63d0(a4) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_gen.c", 96, "rsa_multiprime_keygen");
                sub_1411f1b40(4, 178, 0) /* likely */;
                return 0;
            }
        }
        if ((int32_t)a3 >= 2) {
            if ((int32_t)a3 <= (int32_t)sub_14126e950((uint32_t)a2)) {
                v2 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0x8_64);
                if (v2 != NULL) {
                    sub_14126f3c0(v2);
                    local_88 = sub_14126f0e0(v2);
                    local_b8 = sub_14126f0e0(v2);
                    v3 = (struct s_14126f0e0_16 *)sub_14126f0e0(v2);
                    local_80 = (uint64_t)v3;
                    if (v3 != NULL) {
                        v4 = a2 / (int32_t)a3;
                        v5 = a2 % (int32_t)a3;
                        v6 = ((uint128_t)(uint32_t)v4 << 96) | (((uint128_t)(uint32_t)v4 << 64) | (((uint64_t)(uint32_t)v4 << 32) | (uint32_t)v4));
                        v7 = ((uint128_t)(uint32_t)v5 << 96) | (((uint128_t)(uint32_t)v5 << 64) | (((uint64_t)(uint32_t)v5 << 32) | (uint32_t)v5));
                        if (a3 < 16) {
                            v8 = 0;
                        } else {
                            local_58 = xmm6;
                            v9 = a3 & 0x8000000f;
                            if (v9 > -1) {
                                v10 = v9;
                            } else {
                                v10 = ((uint32_t)(v9 - 1) | 0xfffffff0) + 1;
                            }
                            v11 = v_add32x4(v6, u128(0x100000001, 0x100000001));
                            v12 = 8;
                            v13 = 0;
                            v14 = (uint64_t)&local_58;
                            do {
                                v15 = v12 - 4;
                                v16 = v_sgt32x4(v7, v_add32x4(((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13)), u128(0x300000002, 0x100000000)));
                                v17 = v13 + 16;
                                *(uint128_u *)(v14 - 32) = (v11 & v16) | (~v16 & v6);
                                v18 = v12 + 4;
                                v19 = v_sgt32x4(v7, v_add32x4(((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15)), u128(0x300000002, 0x100000000)));
                                *(uint128_u *)(v14 - 16) = (~v19 & v6) | (v11 & v19);
                                v20 = v_sgt32x4(v7, v_add32x4(((uint128_t)(uint32_t)v12 << 96) | (((uint128_t)(uint32_t)v12 << 64) | (((uint64_t)(uint32_t)v12 << 32) | (uint32_t)v12)), u128(0x300000002, 0x100000000)));
                                v21 = v_sgt32x4(v7, v_add32x4(((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18)), u128(0x300000002, 0x100000000)));
                                *(uint128_u *)v14 = (~v20 & v6) | (v11 & v20);
                                *(uint128_u *)(v14 + 16) = (~v21 & v6) | (v11 & v21);
                                v12 = (uint32_t)v12 + 16;
                                v13 = v17;
                                v14 = v14 + 64;
                            } while ((int32_t)v13 < (int32_t)(a3 - v10));
                            v8 = v17;
                        }
                        local_a0 = v1;
                        if (v8 < (int32_t)a3) {
                            v22 = v8;
                            do {
                                *(uint32_u *)(local_108 + (v22 << 2) + 144) = v22 >= v5 ? v4 : v4 + 1;
                                v22 = v22 + 1;
                            } while (v22 < v1);
                        }
                        a1->f0xd8_32 = a1->f0xd8_32 + 1;
                        if (a1->f0x28_64 == 0) {
                            v23 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                            a1->f0x28_64 = (uint64_t)v23;
                            if (v23 == NULL) goto L_b115;
                        }
                        v24 = (struct s_1412141c0_0 *)a1->f0x38_64;
                        if (v24 == NULL) {
                            v24 = (struct s_1412141c0_0 *)sub_1412149f0();
                            a1->f0x38_64 = (uint64_t)v24;
                            if (v24 == NULL) goto L_b115;
                        }
                        sub_141214b40(v24, 4);
                        if (a1->f0x30_64 == 0) {
                            v25 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                            a1->f0x30_64 = (uint64_t)v25;
                            if (v25 == NULL) goto L_b115;
                        }
                        v26 = (struct s_1404e7ad0_0 *)a1->f0x40_64;
                        if (v26 == NULL) {
                            v26 = (struct s_1404e7ad0_0 *)sub_1412149f0();
                            a1->f0x40_64 = (uint64_t)v26;
                            if (v26 == NULL) goto L_b115;
                        }
                        sub_141214b40(v26, 4);
                        v27 = (struct s_1404e7ad0_0 *)a1->f0x48_64;
                        if (v27 == NULL) {
                            v27 = (struct s_1404e7ad0_0 *)sub_1412149f0();
                            a1->f0x48_64 = (uint64_t)v27;
                            if (v27 == NULL) goto L_b115;
                        }
                        sub_141214b40(v27, 4);
                        v28 = (struct s_141214b40_0 *)a1->f0x50_64;
                        if (v28 == NULL) {
                            v28 = (struct s_141214b40_0 *)sub_1412149f0();
                            a1->f0x50_64 = (uint64_t)v28;
                            if (v28 == NULL) goto L_b115;
                        }
                        sub_141214b40(v28, 4);
                        v29 = (struct s_141214b40_0 *)a1->f0x58_64;
                        if (v29 == NULL) {
                            v29 = (struct s_141214b40_0 *)sub_1412149f0();
                            a1->f0x58_64 = (uint64_t)v29;
                            if (v29 == NULL) goto L_b115;
                        }
                        sub_141214b40(v29, 4);
                        v30 = (struct s_1412141c0_0 *)a1->f0x60_64;
                        if (v30 == NULL) {
                            v30 = (struct s_1412141c0_0 *)sub_1412149f0();
                            a1->f0x60_64 = (uint64_t)v30;
                            if (v30 == NULL) goto L_b115;
                        }
                        sub_141214b40(v30, 4);
                        v31 = (int32_t)a3 < 3;
                        if (v31) {
                            v32 = NULL;
                        } else {
                            a1->f0x10_32 = 1;
                            v32 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, a3 - 2);
                            if (v32 == NULL) goto L_b115;
                            v33 = (struct s_1411ec4b0_16 *)a1->f0x88_64;
                            if (v33 != NULL) {
                                sub_1411ec580(v33, sub_14126e980);
                            }
                            a1->f0x88_64 = (uint64_t)v32;
                            if (!v31) {
                                v34 = 2;
                                do {
                                    v35 = (struct s_14126ea10_16 *)sub_14126ea10();
                                    local_90 = (uint64_t)v35;
                                    if (v35 == NULL) goto L_b115;
                                    sub_1411ec620(v32, v35);
                                    v36 = v34 + 1;
                                    v34 = v36;
                                } while (v34 < (int32_t)a3);
                            }
                        }
                        if (sub_1412141c0(a1->f0x30_64, a4) != 0) {
                            if ((int32_t)a3 >= 1) {
                                local_a8 = 0;
                                v37 = 0;
                                v38 = 0;
                                v39 = 0;
                                do {
                                    local_94 = v37;
                                    local_c0 = 0;
                                    if ((uint32_t)v38 != 0) {
                                        if ((uint32_t)v38 != 1) {
                                            v40 = sub_1411ec790(v32, (uint32_t)(v38 - 2));
                                            local_90 = v40;
                                            v41 = *(ptr_u *)v40;
                                        } else {
                                            v41 = (struct s_1404e7ad0_0 *)a1->f0x48_64;
                                        }
                                    } else {
                                        v41 = (struct s_1404e7ad0_0 *)a1->f0x40_64;
                                    }
                                    sub_141214b40(v41, 4);
                                    v42 = *(uint32_u *)(local_108 + (v39 << 2) + 144);
                                    v43 = (struct s_1412f2560_0 *)local_b0;
                                    local_98 = v42;
                                    local_c4 = v42;
                                    v44 = v42;
                                    for (;;) {
                                    continue_b52:
                                        if ((uint32_t)BN_generate_prime_ex2(v41, v44, 0, 0, 0, v43, v2) == 0) goto L_b115;
                                        v45 = 0;
                                        for (;;) {
                                            if ((int32_t)v45 >= (int32_t)v38) break;
                                            if ((uint32_t)v45 != 0) {
                                                if ((uint32_t)v45 != 1) {
                                                    v46 = *(ptr_u *)sub_1411ec790(v32, (uint32_t)(v45 - 2));
                                                } else {
                                                    v46 = (struct s_1404e7ad0_0 *)a1->f0x48_64;
                                                }
                                            } else {
                                                v46 = (struct s_1404e7ad0_0 *)a1->f0x40_64;
                                            }
                                            if ((uint32_t)sub_141213fa0(v41, v46) == 0) {
                                                v44 = local_c4;
                                                goto continue_b52;
                                            }
                                            v45 = (uint32_t)v45 + 1;
                                        }
                                        v47 = (struct s_14126f5b0_2 *)sub_141214c60();
                                        v48 = (struct s_1412141c0_1 *)local_80;
                                        if ((uint32_t)sub_14126f5b0(v48, v41, v47) == 0) goto L_b115;
                                        sub_1411e9000();
                                        sub_141214b40(v48, 4);
                                        if (BN_mod_inverse(local_b8, v48, a1->f0x30_64, v2) == 0) {
                                            v49 = (uint32_t)sub_1411e8d00();
                                            if (v49 < 0) goto L_b115;
                                            if (((uint32_t)v49 & 0x7f800000) != 0x1800000 || ((uint32_t)v49 & 0x7fffff) != 108) goto L_b115;
                                            sub_1411e8dd0();
                                            v50 = local_c8;
                                            v51 = sub_1412f2560(v43, 2, v50) /* likely */;
                                            local_c8 = v50 + 1;
                                            if ((uint32_t)v51 == 0) goto L_b115;
                                            v44 = local_c4;
                                        } else {
                                            v52 = local_94 + local_98;
                                            v53 = local_a8;
                                            if (v53 != 1) {
                                                if (v53 == 0) break;
                                                v54 = (struct s_1404e7ad0_0 *)a1->f0x28_64;
                                                v55 = v41;
                                            } else {
                                                v54 = (struct s_1404e7ad0_0 *)a1->f0x40_64;
                                                v55 = (struct s_1404e7ad0_0 *)a1->f0x48_64;
                                            }
                                            if ((uint32_t)sub_14127e4e0(local_b8, v54, v55, v2) == 0) goto L_b115;
                                            if ((uint32_t)sub_141247cf0(v48, local_b8, v52 - 4) == 0) goto L_b115;
                                            v56 = sub_1412143a0(v48);
                                            if (v56 - 9 < 7) {
                                                if ((int32_t)v38 >= 2) {
                                                    if (sub_1412141c0(*(uint64_u *)(local_90 + 24), a1->f0x28_64) == 0) goto L_b115;
                                                }
                                                if (sub_1412141c0(a1->f0x28_64, local_b8) == 0) goto L_b115;
                                                break;
                                            }
                                            v43 = (struct s_1412f2560_0 *)local_b0;
                                            v57 = sub_1412f2560(v43, 2, local_c8) /* likely */;
                                            local_c8 = local_c8 + 1;
                                            if ((uint32_t)v57 == 0) goto L_b115;
                                            if ((int64_t)local_a0 < 5) {
                                                v58 = local_c0;
                                                if (v58 == 4) {
                                                    v59 = 0xffffffffffffffff;
                                                    v38 = 0xffffffff;
                                                    v37 = 0;
                                                    goto continue_b87;
                                                }
                                                v44 = local_c4;
                                                local_c0 = v58 + 1;
                                            } else {
                                                v60 = local_c4 + (v56 < 9 ? (uint32_t)1 : 0xffffffff);
                                                v61 = local_c0 + 1;
                                                local_c4 = v60;
                                                local_c0 = v61;
                                                v44 = v60;
                                            }
                                        }
                                    }
                                    if ((uint32_t)sub_1412f2560(local_b0, 3, (uint32_t)v38) /* likely */ == 0) goto L_b115;
                                    v59 = local_a8;
                                    v37 = v52;
                                continue_b87:
                                    v39 = v59 + 1;
                                    local_a8 = v39;
                                    v38 = (uint32_t)v38 + 1;
                                } while (v39 < (int64_t)local_a0);
                            }
                            if ((int32_t)sub_141213fa0(a1->f0x40_64, a1->f0x48_64) <= -1) {
                                v62 = a1->f0x40_64;
                                a1->f0x40_64 = a1->f0x48_64;
                                a1->f0x48_64 = v62;
                            }
                            v63 = (struct s_14126f5b0_2 *)sub_141214c60();
                            v64 = (struct s_14126f5b0_0 *)local_b8;
                            if ((uint32_t)sub_14126f5b0(v64, a1->f0x40_64, v63) != 0) {
                                v65 = (struct s_14126f5b0_2 *)sub_141214c60();
                                v66 = (struct s_14126f5b0_0 *)local_80;
                                if ((uint32_t)sub_14126f5b0(v66, a1->f0x48_64, v65) != 0) {
                                    if ((uint32_t)sub_14127e4e0(local_88, v64, v66, v2) != 0) {
                                        if ((int32_t)local_bc >= 3) {
                                            v67 = 2;
                                            do {
                                                v68 = (struct s_1412c0440_33 *)sub_1411ec790(v32, (uint32_t)(v67 - 2));
                                                v69 = (struct s_14126f5b0_2 *)sub_141214c60();
                                                if ((uint32_t)sub_14126f5b0(v68->f0x8_64, v68->f0x0_64, v69) == 0) goto L_b115;
                                                v70 = (struct s_141214fd0_0 *)local_88;
                                                if ((uint32_t)sub_14127e4e0(v70, v70, v68->f0x8_64, v2) == 0) goto L_b115;
                                                v71 = (uint32_t)v67 + 1;
                                                v67 = (uint32_t)v71;
                                            } while (v71 < (int32_t)local_bc);
                                        }
                                        v72 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                                        if (v72 != NULL) {
                                            sub_141214c70(v72, local_88, 4);
                                            v73 = BN_mod_inverse(a1->f0x38_64, a1->f0x30_64, v72, v2);
                                            sub_141214310(v72);
                                            if (v73 != 0) {
                                                v74 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                                                if (v74 != NULL) {
                                                    sub_141214c70(v74, a1->f0x38_64, 4);
                                                    if ((uint32_t)BN_div(0, a1->f0x50_64, v74, v64, v2) == 0) {
                                                        sub_141214310(v74);
                                                    } else if ((uint32_t)BN_div(0, a1->f0x58_64, v74, v66, v2) == 0) {
                                                        sub_141214310(v74);
                                                    } else {
                                                        v75 = local_bc;
                                                        v76 = v75 < 3;
                                                        if (!v76) {
                                                            v77 = 2;
                                                            do {
                                                                v78 = *(ptr_u *)(sub_1411ec790(v32, (uint32_t)(v77 - 2)) + 8);
                                                                if ((uint32_t)BN_div(0, v78, v74, v78, v2) == 0) {
                                                                    sub_141214310(v74);
                                                                    goto L_b115;
                                                                }
                                                                v79 = (uint32_t)v77 + 1;
                                                                v77 = (uint32_t)v79;
                                                            } while (v79 < v75);
                                                        }
                                                        sub_141214310(v74);
                                                        v80 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                                                        if (v80 != NULL) {
                                                            sub_141214c70(v80, a1->f0x40_64, 4);
                                                            if (BN_mod_inverse(a1->f0x60_64, a1->f0x48_64, v80, v2) != 0) {
                                                                if (!v76) {
                                                                    v81 = 2;
                                                                    do {
                                                                        v82 = (struct s_1412c0440_35 *)sub_1411ec790(v32, (uint32_t)(v81 - 2));
                                                                        sub_141214c70(v80, v82->f0x0_64, 4);
                                                                        if (BN_mod_inverse(v82->f0x10_64, v82->f0x18_64, v80, v2) == 0) {
                                                                            sub_141214310(v80);
                                                                            goto L_b115;
                                                                        }
                                                                        v83 = (uint32_t)v81 + 1;
                                                                        v81 = (uint32_t)v83;
                                                                    } while (v83 < v75);
                                                                }
                                                                sub_141214310(v80);
                                                                v84 = 1;
                                                                goto L_b118;
                                                            }
                                                            sub_141214310(v80);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b115:
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_gen.c", 415, "rsa_multiprime_keygen");
                v85 = 0x80003;
                sub_1411f1b40(4, v85, 0) /* likely */;
                v84 = 0;
                goto L_b118;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_gen.c", 102, "rsa_multiprime_keygen");
        v86 = 165;
        v2 = NULL;
        sub_1411f1b40(4, v86, 0) /* likely */;
        v84 = 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_gen.c", 90, "rsa_multiprime_keygen");
        v87 = 120;
        v2 = NULL;
        sub_1411f1b40(4, v87, 0) /* likely */;
        v84 = 0;
    }
L_b118:
    sub_14126efa0(v2);
    sub_14126f020(v2);
    return v84;
}

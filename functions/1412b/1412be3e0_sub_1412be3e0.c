/* sub_1412be3e0 @ 0x1412be3e0
 * 1944 bytes, 93 blocks, 442 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412be3f1 __chkstk
 *   0x1412be4ea sub_1411f8750
 *   0x1412be502 sub_1411f3b90
 *   0x1412be52e sub_14126f020
 *   0x1412be53b sub_1412678e0
 *   0x1412be543 sub_1411f87a0
 *   0x1412be555 __security_check_cookie
 *   0x1412be5bf memcpy (import)
 *   0x1412be5cc sub_14126f2d0
 *   0x1412be5e0 sub_14126f3c0
 *   0x1412be5e8 sub_14126f0e0
 *   0x1412be5f8 sub_14126f0e0
 *   0x1412be608 sub_14126f0e0
 *   0x1412be618 sub_14126f0e0
 *   0x1412be625 sub_14126f0e0
 *   0x1412be635 sub_14126f0e0
 *   0x1412be64b sub_141214c60
 *   0x1412be65f sub_141247ab0
 *   0x1412be694 sub_14126efa0
 *   0x1412be6c7 sub_14126efa0
 *   0x1412be6e9 sub_14126efa0
 *   0x1412be772 sub_1412be020
 *   0x1412be78a sub_1412f2560
 *   0x1412be7a1 sub_1412f2560
 *   0x1412be836 sub_1412bdca0
 *   0x1412be894 sub_1412be020
 *   0x1412be8a9 sub_14126efa0
 *   0x1412be8bf sub_14126efa0
 *   0x1412be8dd sub_1412f2560
 *   0x1412be8ff sub_14126efa0
 *   0x1412be911 sub_141213fa0
 *   0x1412be926 sub_14126efa0
 *   0x1412be946 sub_141267940
 *   0x1412be96a sub_1412679f0
 *   0x1412be982 sub_141214c60
 *   0x1412be99a sub_14126f5b0
 *   0x1412be9c1 BN_div
 *   0x1412bea12 sub_1412be2d0
 *   0x1412bea59 sub_1412ef950
 *   0x1412bea7c sub_1412f2560
 *   0x1412bea9c sub_141214310
 *   0x1412beaa4 sub_141214250
 *   0x1412beab5 sub_141214310
 *   0x1412beabd sub_141214250
 *   0x1412bead7 sub_141214310
 *   0x1412beadf sub_141214250
 *   0x1412beb1b sub_141296560
 *   0x1412beb42 sub_14126efa0
 *   0x1412beb54 sub_14126efa0
 * structure: 49 ifs, 0 switches, 1 loops, 27 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141c80900 "SHA-256"
 *   0x141f591fc "SHA1"
 *   0x141fc39e8 "SHA-224"
 * interface:
 *   signature: i32@rax sub_1412be3e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412be3e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213fa0_1 * */
    uint64_t f0x8_64; /* struct s_141214250_0 * */
    uint64_t f0x10_64; /* struct s_141214250_16 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412be3e0_1) == 88, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141247ab0_1; /* likely: accessed elsewhere (types.h) */

struct s_141247ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141267940_16; /* likely: accessed elsewhere (types.h) */

struct s_1412679f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

// 0x1412be3e0 sub_1412be3e0 (1944 bytes)
// likely: the result (heuristic)
int32_t sub_1412be3e0(uint64_t a1, struct s_1412be3e0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v4, v5, v6, v10, v11, v12, v15, v17, v19;
    void *v3;
    struct s_14126efa0_0 *v7;
    struct s_1411f3b90_0 *v8;
    uint32_t v9, v16, v22, v23;
    struct s_14126f0e0_16 *v13;
    struct s_141247ab0_1 *v14;
    uint8_t v18;
    struct s_1412f2560_0 *v20;
    int32_t v21, v24, v25;
    struct s_1412f2560_0 *v26;
    struct s_141214250_0 *v27, *v32;
    struct s_141267940_16 *v28;
    struct s_141213fa0_1 *v29;
    struct s_14126f5b0_2 *v30;
    struct s_141213fa0_1 *v31;
    struct s_141214250_16 *v33;
    struct s_141214250_0 *v34;
    uint8_t local_e8[4];
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];

    __chkstk();
    v1 = a2->f0x20_64;
    v2 = a6;
    v3 = (void *)a7;
    v4 = a2->f0x28_64;
    local_c8 = a8;
    local_e4 = a3;
    local_a0 = a1;
    local_a8 = 0;
    local_d0 = 0;
    local_e0 = 0;
    local_cc = 0xffffffff;
    local_c0 = v1;
    if (a3 != 0) {
        *(uint32_u *)local_e8 = 0;
    } else {
        *(uint32_u *)local_e8 = a2->f0x40_32;
    }
    v5 = a5;
    *(uint32_u *)v3 = 0;
    v6 = a2->f0x48_64;
    if (v6 == 0) {
        if (v2 == 0) {
            v2 = v5 > 2047 ? (uint32_t)256 : 160;
        }
        if (v2 != 160) {
            if (v2 != 224) {
                if (v2 != 256) {
                    *(uint32_u *)v3 = 32;
                    v7 = NULL;
                    v8 = NULL;
                    v9 = 0;
                    goto L_b19;
                }
                v6 = (uint64_t)"SHA-256";
            } else {
                v6 = (uint64_t)"SHA-224";
            }
        } else {
            v6 = (uint64_t)"SHA1";
        }
    }
    v8 = (struct s_1411f3b90_0 *)sub_1411f8750(a1, v6, a2->f0x50_64);
    if (v8 == NULL) {
        v7 = NULL;
    } else {
        if (v2 == 0) {
            v2 = (int32_t)((uint32_t)sub_1411f3b90(v8) << 3);
        }
        v10 = v2 >> 3;
        if (v5 > 511) {
            if (((v10 - 20) & 0xfffffffffffffff3) != 0 || v10 == 24) {
                *(uint32_u *)v3 = 32;
                v7 = NULL;
            } else {
                v11 = local_c0;
                v12 = (v5 + 63) & 0xffffffffffffffc0;
                if (v11 != 0) {
                    if (v4 < v10) {
                        *(uint32_u *)v3 = 256;
                        v7 = NULL;
                        goto L_b17;
                    }
                    memcpy(local_88, v11, v4 <= v10 ? v4 : v10) /* likely */;
                }
                v7 = (struct s_14126efa0_0 *)sub_14126f2d0(local_a0);
                if (v7 != NULL) {
                    sub_14126f3c0(v7);
                    local_98 = sub_14126f0e0(v7);
                    local_a0 = sub_14126f0e0(v7);
                    local_b8 = sub_14126f0e0(v7);
                    local_d8 = sub_14126f0e0(v7);
                    local_90 = sub_14126f0e0(v7);
                    v13 = (struct s_14126f0e0_16 *)sub_14126f0e0(v7);
                    local_b0 = (uint64_t)v13;
                    if (v13 != NULL) {
                        v14 = (struct s_141247ab0_1 *)sub_141214c60();
                        v15 = v12 - 1;
                        if ((uint32_t)sub_141247ab0(local_b0, v14, (uint32_t)v15) != 0) {
                            if (local_e4 == 0) {
                                v16 = *(uint32_u *)local_e8;
                                v17 = local_c0;
                                if (((uint8_t)v16 & 1) != 0 && (v17 == 0 || (int32_t)a2->f0x30_32 <= -1)) {
                                    *(uint32_u *)v3 = 512;
                                    sub_14126efa0(v7);
                                    v9 = 0;
                                    goto L_b18;
                                }
                                if (((uint8_t)v16 & 2) != 0 && a2->f0x10_64 == 0) {
                                    *(uint32_u *)v3 = 1024;
                                    sub_14126efa0(v7);
                                    v9 = 0;
                                    goto L_b18;
                                }
                                v18 = v16;
                            } else {
                                if ((a2->f0x0_64 != 0) ^ (a2->f0x8_64 != 0)) {
                                    *(uint32_u *)v3 = 2048;
                                    sub_14126efa0(v7);
                                    v9 = 0;
                                    goto L_b18;
                                }
                                v18 = *(uint32_u *)local_e8;
                                v17 = local_c0;
                            }
                            v19 = a2->f0x0_64;
                            if (v19 == 0 || (v18 & 1) != 0) {
                                v20 = (struct s_1412f2560_0 *)local_c8;
                                if ((uint32_t)sub_1412be020(v7, local_b8, v8, local_68, local_88, v10, v17 == 0, &local_d0, v3, v20) != 0) {
                                    do {
                                        if ((uint32_t)sub_1412f2560(v20, 2, 0) /* likely */ == 0) goto L_b54;
                                        if ((uint32_t)sub_1412f2560(v20, 3, 0) /* likely */ == 0) goto L_b54;
                                        v21 = (v12 << 2) - 1;
                                        v22 = v15 / 160;
                                        if (local_e4 != 0) {
                                            v23 = v21;
                                        } else {
                                            v24 = a2->f0x30_32;
                                            if (v24 > v21) {
                                                *(uint32_u *)v3 = 4096;
                                                sub_14126efa0(v7);
                                                v9 = 0;
                                                goto L_b18;
                                            }
                                            v23 = v24;
                                        }
                                        v25 = (uint32_t)sub_1412bdca0(v7, v8, v23, v22, local_68, v10, local_b8, local_d8, (uint32_t)v12, local_c8, &local_e0, v3);
                                        if (v25 > 0) {
                                            v26 = (struct s_1412f2560_0 *)local_c8;
                                            if ((uint32_t)sub_1412f2560(v26, 2, 1) /* likely */ == 0) goto L_b54;
                                            if (local_e4 == 0) {
                                                if (local_e0 != v23) {
                                                    *(uint32_u *)v3 = 0x10000;
                                                    sub_14126efa0(v7);
                                                    v9 = 0;
                                                    goto L_b18;
                                                }
                                                if ((uint32_t)sub_141213fa0(local_d8, a2->f0x0_64) != 0) {
                                                    *(uint32_u *)v3 = 8192;
                                                    sub_14126efa0(v7);
                                                    v9 = 0;
                                                    goto L_b18;
                                                }
                                            }
                                            if (((uint8_t)*(uint32_u *)local_e8 & 3) == 1) goto L_b88;
                                            v27 = (struct s_141214250_0 *)local_b8;
                                            goto L_b64;
                                        }
                                        if (v25 == -1) goto L_b54;
                                        v20 = (struct s_1412f2560_0 *)local_c8;
                                    } while ((uint32_t)sub_1412be020(v7, local_b8, v8, local_68, local_88, v10, 1, &local_d0, v3, v20) != 0);
                                }
                                goto L_b54;
                            }
                            v27 = (struct s_141214250_0 *)a2->f0x8_64;
                            v26 = (struct s_1412f2560_0 *)local_c8;
                            local_d8 = v19;
                        L_b64:
                            v28 = (struct s_141267940_16 *)sub_141267940();
                            local_a8 = (uint64_t)v28;
                            if (v28 == NULL) goto L_b54;
                            if ((uint32_t)sub_1412679f0(v28, local_d8, v7) == 0) goto L_b54;
                            if (local_e4 == 0) {
                                if ((*(uint8_t *)local_e8 & 2) == 0) {
                                    v29 = (struct s_141213fa0_1 *)local_d8;
                                } else {
                                    v29 = (struct s_141213fa0_1 *)local_d8;
                                    if ((uint32_t)sub_1412ef950(v7, local_a8, v29, v27, a2->f0x10_64, local_90, v3) == 0) goto L_b54;
                                }
                            } else {
                                v30 = (struct s_14126f5b0_2 *)sub_141214c60();
                                v29 = (struct s_141213fa0_1 *)local_d8;
                                if ((uint32_t)sub_14126f5b0(local_b0, v29, v30) == 0) goto L_b54;
                                if ((uint32_t)BN_div(local_98, 0, local_b0, v27, v7) == 0) goto L_b54;
                                if ((uint32_t)sub_1412be2d0(v7, local_a8, local_a0, local_90, v29, local_98, local_b0, &local_cc) == 0) goto L_b54;
                            }
                            if ((uint32_t)sub_1412f2560(v26, 3, 1) /* likely */ == 0) goto L_b54;
                            if (local_e4 != 0) {
                                v31 = (struct s_141213fa0_1 *)a2->f0x0_64;
                                if ((void *)v29 != v31) {
                                    sub_141214310(v31);
                                    a2->f0x0_64 = sub_141214250(v29);
                                }
                                v32 = (struct s_141214250_0 *)a2->f0x8_64;
                                if (v27 != v32) {
                                    sub_141214310(v32);
                                    a2->f0x8_64 = sub_141214250(v27);
                                }
                                v33 = (struct s_141214250_16 *)a2->f0x10_64;
                                v34 = (struct s_141214250_0 *)local_a0;
                                if ((void *)v34 != v33) {
                                    sub_141214310(v33);
                                    a2->f0x10_64 = sub_141214250(v34);
                                }
                                if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0 || a2->f0x10_64 == 0) goto L_b54;
                                if ((uint32_t)sub_141296560(a2, local_88, v10, local_e0) == 0) goto L_b54;
                                a2->f0x3c_32 = local_cc;
                            }
                        L_b88:
                            if ((*(uint8_t *)local_e8 & 2) == 0) {
                                sub_14126efa0(v7);
                                v9 = 1;
                                goto L_b18;
                            }
                            sub_14126efa0(v7);
                            v9 = 2;
                            goto L_b18;
                        }
                    }
                L_b54:
                    sub_14126efa0(v7);
                    v9 = 0;
                    goto L_b18;
                }
            }
        } else {
            *(uint32_u *)v3 = 128;
            v7 = NULL;
        }
    }
L_b17:
    v9 = 0;
L_b18:
L_b19:
    sub_14126f020(v7);
    sub_1412678e0(local_a8);
    sub_1411f87a0(v8);
    return v9;
}

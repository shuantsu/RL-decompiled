/* sub_14126fed0 @ 0x14126fed0
 * source (likely, from 1 reporter call): crypto\bn\bn_exp.c:317
 * contains code of (likely; no name: none is this function's alone): BN_mod_exp_mont (crypto\bn\bn_exp.c:317)
 * 1439 bytes, 76 blocks, 398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126fee2 __chkstk
 *   0x14126ff44 sub_141214390
 *   0x14126ff56 sub_141214390
 *   0x14126ff68 sub_141214390
 *   0x14126ff78 sub_141214410
 *   0x14126ff81 sub_1411f1920
 *   0x14126ff99 sub_1411f1a40
 *   0x14126ffa7 sub_1411f1b40
 *   0x14126ffb6 sub_141214820
 *   0x14126ffcc sub_141213bb0
 *   0x14126ffd8 sub_141214ca0
 *   0x14126ffe7 sub_141214b70
 *   0x14126fff6 sub_14126f3c0
 *   0x14126fffe sub_14126f0e0
 *   0x14127000b sub_14126f0e0
 *   0x141270016 sub_14126f0e0
 *   0x14127003e sub_141267940
 *   0x141270058 sub_1412679f0
 *   0x141270071 sub_141214c10
 *   0x141270086 sub_14127f970
 *   0x1412700a2 sub_1412684c0
 *   0x141270109 sub_141268390
 *   0x141270133 sub_14126f0e0
 *   0x14127015e sub_141268390
 *   0x1412701a7 sub_141215150
 *   0x1412702cf sub_141214c60
 *   0x1412702e0 sub_1412684c0
 *   0x1412702f9 sub_1412143c0
 *   0x141270317 sub_141268390
 *   0x141270351 sub_1412143c0
 *   0x1412703a1 sub_141268390
 *   0x1412703cc sub_141268390
 *   0x141270403 sub_141267dc0
 *   0x14127041d sub_1412678e0
 *   0x141270425 sub_14126efa0
 *   0x141270446 sub_141270470
 *   0x141270456 __security_check_cookie
 * structure: 48 ifs, 0 switches, 6 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f95b68 "crypto\\bn\\bn_exp.c"
 *   0x141f95b90 "BN_mod_exp_mont"
 * interface:
 *   signature: i64@rax sub_14126fed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126fed0_1) == 20, "");

struct s_14126fed0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126fed0_3) == 12, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_14126fed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126fed0_32) == 12, "");

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_2; /* likely: accessed elsewhere (types.h) */

struct s_141268390_1; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_1412143c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

// 0x14126fed0 sub_14126fed0 (1439 bytes)
// likely: the result (heuristic)
uint64_t sub_14126fed0(struct s_141214b70_0 *a1, struct s_14126fed0_1 *a2, struct s_141214390_0 *a3, struct s_14126fed0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14126efa0_0 *v1;
    uint64_t v2, v8, v9, v10, v13, v16, v17, v20, v21, v24, v28, v30, v31, v34, v42, v43, v46, v53, v55,
        v56, v58;
    int32_t v3, v19, v25, v26, v32, v45, v50, v51, v52, v54, v57;
    struct s_141214b70_0 *v4;
    struct s_14126fed0_32 *v5;
    struct s_14126fed0_1 *v6;
    struct s_1412678e0_0 *v7;
    uint32_t v11, v23, v33, v44, v48, v49;
    int64_t v12, v14, v18, v22, v35, v41;
    struct s_141268390_0 *v15;
    void *v27, *v29, *v36, *v38, *v39;
    uint128_t v37, v40;
    struct s_1412143c0_0 *v47;
    uint8_t local_1d8[48];
    uint32_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_158;

    __chkstk();
    v1 = (struct s_14126efa0_0 *)a5;
    v2 = a6;
    local_168 = (uint64_t)a1;
    local_190 = (uint64_t)a3;
    local_170 = (uint64_t)v1;
    local_188 = v2;
    *(uint64_u *)local_180 = 0;
    local_1a8 = 4;
    if ((uint32_t)sub_141214390(a3, 4) == 0) {
        if ((uint32_t)sub_141214390(a2, 4) == 0) {
            if ((uint32_t)sub_141214390(a4, 4) == 0) {
                if ((uint32_t)sub_141214410(a4) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\bn\\bn_exp.c", 317, "BN_mod_exp_mont");
                    sub_1411f1b40(3, 102, 0) /* likely */;
                    return 0;
                }
                v3 = (uint32_t)sub_141214820(a3);
                if (v3 == 0) {
                    if ((uint32_t)sub_141213bb0(a4, 1) == 0) {
                        v4 = (struct s_141214b70_0 *)sub_141214b70(a1, 1);
                        return (uint64_t)v4;
                    }
                    sub_141214ca0(a1);
                    return 1;
                }
                sub_14126f3c0(v1);
                *(uint64_u *)local_198 = sub_14126f0e0(v1);
                v5 = (struct s_14126fed0_32 *)sub_14126f0e0(v1);
                v6 = (struct s_14126fed0_1 *)sub_14126f0e0(v1);
                local_158 = (uint64_t)v6;
                if (v6 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1412678e0_0 *)local_188;
                    if (v7 == NULL) {
                        v7 = (struct s_1412678e0_0 *)sub_141267940();
                        if (v7 == NULL) {
                            sub_1412678e0(v7);
                            sub_14126efa0(v1);
                            return *(uint32_u *)local_180;
                        }
                        if ((uint32_t)sub_1412679f0(v7, a4, v1) == 0) {
                            sub_1412678e0(v7);
                            sub_14126efa0(v1);
                            return *(uint32_u *)local_180;
                        }
                    }
                    if (a2->f0x10_32 == 0) {
                        if ((int32_t)sub_141214c10(a2, a4) < 0) goto L_b18;
                    }
                    sub_14127f970(v6, a2, a4, v1, /*out rax*/ &v8);
                    if ((uint32_t)v8 == 0) goto L_b71;
                    a2 = v6;
                L_b18:
                    v9 = sub_1412684c0(v6, a2, v7, v1, /*out r12*/ &v7);
                    if ((uint32_t)v9 != 0) {
                        if (v3 < 672) {
                            if (v3 < 240) {
                                if (v3 > 79) {
                                    v10 = 4;
                                } else {
                                    v11 = v3 > 23 ? (uint32_t)3 : 1;
                                    local_1a8 = v11;
                                    if (v3 < 24) {
                                        v12 = 1;
                                        v10 = v11;
                                        goto L_b31;
                                    }
                                    v10 = v11;
                                }
                            } else {
                                local_1a8 = 5;
                                v10 = 5;
                            }
                        } else {
                            local_1a8 = 6;
                            v10 = 6;
                        }
                        v13 = sub_141268390(*(uint64_u *)local_198, v6, v6, v7, v1, /*out r12*/ &v7, /*out rbp*/ &v12);
                        if ((uint32_t)v13 == 0) goto L_b71;
                        v14 = (int32_t)((uint32_t)v12 << ((uint8_t)(v10 - 1) & 0x1f));
                        *(uint64_u *)local_1a0 = v14;
                        if (v14 > v12) {
                            do {
                                v15 = (struct s_141268390_0 *)sub_14126f0e0(v1);
                                v16 = (uint64_t)local_1d8 + (v12 << 3);
                                *(ptr_u *)(v16 + 128) = v15;
                                if (v15 == NULL) goto L_b71;
                                v17 = sub_141268390(v15, *(uint64_u *)(v16 + 120), *(uint64_u *)local_198, v7, v1, /*out rbp*/ &v18, /*out r12*/ &v7);
                                if ((uint32_t)v17 == 0) goto L_b71;
                                v12 = v12 + 1;
                            } while (v12 < *(int64_u *)local_1a0);
                            v12 = v18;
                        }
                    L_b31:
                        v19 = a4->f0x8_32;
                        v20 = a4->f0x0_64;
                        *(uint32_u *)local_1a0 = v12;
                        *(uint32_u *)local_198 = v19;
                        v21 = ((int64_t)v19 << 3) - 8;
                        v22 = *(uint64_u *)(v21 + v20);
                        v23 = v19 - 1;
                        local_178 = v21;
                        if (v22 > -1) {
                            v24 = sub_1412684c0(v5, sub_141214c60(), v7, v1, /*out r12*/ &v7, /*out rbp*/ &v12);
                            if ((uint32_t)v24 == 0) goto L_b71;
                        } else {
                            if (sub_141215150(v5, (uint32_t)v19) == 0) goto L_b71;
                            v25 = v12;
                            v26 = *(uint32_u *)local_198;
                            *(uint64_u *)v5->f0x0_64 = -*(uint64_u *)a4->f0x0_64;
                            if (v26 > (int32_t)v12) {
                                if (v23 >= 8) {
                                    v27 = (void *)v5->f0x0_64;
                                    v28 = local_178;
                                    v29 = (void *)a4->f0x0_64;
                                    v10 = local_1a8;
                                    v30 = (uint64_t)v27 + 8;
                                    v31 = v28 + (uint64_t)v27;
                                    if ((v30 > v28 + (uint64_t)v29 || v31 < (uint64_t)v29 + 8) && (v30 > (uint64_t)v5 || v31 < (uint64_t)v5) && (v30 > (uint64_t)a4 || v31 < (uint64_t)a4)) {
                                        v32 = v23 & 0x80000007;
                                        if (v32 > -1) {
                                            v33 = v32;
                                        } else {
                                            v33 = ((uint32_t)(v32 - 1) | 0xfffffff8) + 1;
                                        }
                                        v34 = 40;
                                        v35 = v12;
                                        do {
                                            v36 = v29 + v34;
                                            v25 = v25 + 8;
                                            v35 = v35 + 8;
                                            v34 = v34 + 64;
                                            v37 = ~*(uint128_u *)v36;
                                            v38 = v27 + v34;
                                            *(uint128_u *)(v38 - 96) = ~*(uint128_u *)(v36 - 32);
                                            v39 = v29 + v34;
                                            *(uint128_u *)(v38 - 80) = ~*(uint128_u *)(v39 - 80);
                                            v40 = *(uint128_u *)(v39 - 48);
                                            *(uint128_u *)(v38 - 64) = v37;
                                            *(uint128_u *)(v38 - 48) = ~v40;
                                        } while (v35 < (int32_t)(v26 - v33));
                                    }
                                }
                            }
                            if (v25 < v26) {
                                v41 = v25;
                                do {
                                    v42 = v41 << 3;
                                    *(uint64_u *)(v5->f0x0_64 + v42) = ~*(uint64_u *)(a4->f0x0_64 + v42);
                                    v41 = v41 + 1;
                                } while (v41 < v26);
                            }
                            v5->f0x8_32 = v26;
                        }
                        v43 = (uint32_t)(v3 - 1);
                        v44 = v12;
                        for (;;) {
                            if ((uint32_t)sub_1412143c0(local_190, (uint32_t)v43) != 0) {
                                v45 = v12;
                                if ((uint32_t)v10 < 2) {
                                    v46 = 0;
                                } else {
                                    v47 = (struct s_1412143c0_0 *)local_190;
                                    v48 = v43 - 1;
                                    v49 = 1;
                                    v46 = 0;
                                    do {
                                        if ((int32_t)v48 < 0) break;
                                        if ((uint32_t)sub_1412143c0(v47, v48) != 0) {
                                            v45 = (uint32_t)(v45 << ((uint8_t)(v49 - (uint32_t)v46) & 0x1f)) | 1;
                                            v46 = v49;
                                        }
                                        v50 = v49 + 1;
                                        v48 = v48 - 1;
                                        v49 = v50;
                                    } while ((int32_t)v49 < (int32_t)local_1a8);
                                    v1 = (struct s_14126efa0_0 *)local_170;
                                }
                                if (*(uint32_u *)local_1a0 == 0) {
                                    v51 = v46 + 1;
                                    if (v51 >= 1) {
                                        v52 = 0;
                                        do {
                                            v53 = sub_141268390(v5, v5, v5, v7, v1, /*out r12*/ &v7);
                                            if ((uint32_t)v53 == 0) goto L_b71;
                                            v54 = v52 + 1;
                                            v52 = v54;
                                        } while (v52 < v51);
                                    }
                                }
                                v55 = sub_141268390(v5, v5, *(uint64_u *)(local_1d8 + ((int64_t)v45 >> 1 << 3) + 128), v7, v1, /*out r12*/ &v7, /*out rbp*/ &v56);
                                if ((uint32_t)v55 == 0) break;
                                v10 = local_1a8;
                                v57 = (uint32_t)v43 - (uint32_t)v56;
                                *(uint32_u *)local_1a0 = 0;
                                if (v57 > 0) {
                                    v43 = (uint32_t)(v57 - 1);
                                    v44 = 0;
                                    v12 = 1;
                                    continue;
                                }
                                v12 = 1;
                            } else {
                                if (v44 == 0) {
                                    v58 = sub_141268390(v5, v5, v5, v7, v1, /*out rbp*/ &v12, /*out r12*/ &v7);
                                    if ((uint32_t)v58 == 0) break;
                                }
                                if ((uint32_t)v43 != 0) {
                                    v43 = (uint32_t)v43 - 1;
                                    continue;
                                }
                            }
                            *(uint64_u *)local_180 = (uint32_t)sub_141267dc0(local_168, v5, v7, v1) != 0 ? (uint32_t)v12 : 0;
                            break;
                        }
                    }
                }
            L_b71:
                if (local_188 != 0) {
                    sub_14126efa0(v1);
                    return *(uint32_u *)local_180;
                }
                sub_1412678e0(v7);
                sub_14126efa0(v1);
                return *(uint32_u *)local_180;
            }
        }
    }
    v4 = (struct s_141214b70_0 *)sub_141270470(a1, a2, a3, a4, v1, v2);
    return (uint64_t)v4;
}

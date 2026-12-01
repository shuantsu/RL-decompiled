/* sub_14166edf0 @ 0x14166edf0
 * 1348 bytes, 92 blocks, 390 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166ee39 sub_141621d70
 *   0x14166ee4c class_142027670::class_142027670
 *   0x14166eebf sub_141543270
 *   0x14166ef56 sub_1416202b0
 *   0x14166ef5d sub_141620270
 *   0x14166ef6a sub_14163b090
 *   0x14166efcc sub_1416202b0
 *   0x14166efd3 sub_141620270
 *   0x14166efea sub_141617000
 *   0x14166f01c sub_141633190
 *   0x14166f04c (indirect)
 *   0x14166f06e sub_141613380
 *   0x14166f079 sub_14165b0c0
 *   0x14166f088 sub_1413c5580
 *   0x14166f0a3 sub_141577e30
 *   0x14166f0ef sub_1416202b0
 *   0x14166f0f6 sub_141620270
 *   0x14166f115 sub_141650600
 *   0x14166f11c sub_141650390
 *   0x14166f13b sub_141650600
 *   0x14166f142 sub_141650390
 *   0x14166f16e sub_141650600
 *   0x14166f175 sub_141650390
 *   0x14166f1b8 sub_141613380
 *   0x14166f1c3 sub_14165b0e0
 *   0x14166f1d2 sub_1413c5580
 *   0x14166f1f1 sub_141650600
 *   0x14166f1f8 sub_141650390
 *   0x14166f217 sub_141650600
 *   0x14166f21e sub_141650390
 *   0x14166f24e sub_141650600
 *   0x14166f255 sub_141650390
 *   0x14166f27b sub_141650600
 *   0x14166f282 sub_141650390
 *   0x14166f2ae sub_141650600
 *   0x14166f2b5 sub_141650390
 *   0x14166f2d7 sub_141650600
 *   0x14166f2de sub_141650390
 *   0x14166f2f5 sub_141613380
 *   0x14166f300 sub_14165b0e0
 *   0x14166f30f sub_1413c5580
 *   0x14166f31b __security_check_cookie
 * structure: 47 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420555d0 g_1420555d0 addr|stored
 *   0x142055e38 g_142055e38 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14166edf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166edf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14166edf0_38 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_0) == 36, "");

struct s_14166edf0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_2) == 24, "");

struct s_14166edf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166edf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_32) == 48, "");

struct s_14166edf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14166edf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_33) == 136, "");

struct class_142055e38; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_14166edf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_34) == 64, "");

struct s_14166edf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_35) == 48, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14166edf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166edf0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_36) == 48, "");

struct s_14166edf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_37) == 216, "");

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_14166edf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_38) == 177, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166edf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_39) == 28, "");

struct s_14166edf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_40) == 28, "");

struct s_14166edf0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166edf0_41) == 28, "");

// 0x14166edf0 sub_14166edf0 (1348 bytes)
// likely: the result (heuristic)
uint64_t sub_14166edf0(struct s_14166edf0_0 *a1, void *a2, struct s_14166edf0_2 *a3, struct s_14166edf0_2 *a4, uint64_t a5)
{
    struct s_14166edf0_32 *v1;
    struct s_14166edf0_33 *v2;
    struct class_142055e38 *v3, *v4, *v7;
    struct s_14166edf0_34 *v5, *v43;
    uint64_t v6, v24, v25, v31, v32, v40, v41, v47, v50, v51, v53;
    uint32_t v8, v9, v10, v14, v15, v18, v22, v27, v30, v33, v37, v38, v39, v42, v45, v46, v48, v49, v52,
        v54, v55;
    bool v11;
    struct s_14166edf0_38 *v12, *v29, *v35;
    struct s_14166edf0_41 *v13;
    uint8_t v16;
    struct s_14166edf0_2 *v17;
    uint128_t v19;
    struct s_14166edf0_35 *v20;
    struct s_14166edf0_36 *v21;
    void *v23, *v26, *v34;
    struct s_141633190_1 *v28;
    struct s_14166edf0_40 *v36;
    struct s_14166edf0_39 *v44;
    uint8_t local_188[64];
    uint32_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_78[32];
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    v1 = (struct s_14166edf0_32 *)a5;
    local_100 = (uint64_t)v1;
    local_e8 = (uint64_t)a3;
    v2 = (struct s_14166edf0_33 *)v1->f0x28_64;
    v3 = (struct class_142055e38 *)sub_141621d70(v2);
    if (v3 == NULL) {
        v4 = v3;
        v3 = NULL;
    } else {
        class_142027670__ctor((struct class_142027670 *)v3, v2);
        v3->vt = (void *)&g_142055e38;
        v5 = (struct s_14166edf0_34 *)v2->f0x80_64;
        v6 = v5->f0x38_64;
        v3->f0x48_8 = 0;
        v3->f0x50_64 = (uint64_t)v5;
        v3->f0x40_64 = (uint64_t)&g_1420555d0;
        v3->f0x58_64 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_64 = 0;
        v3->f0x70_64 = v6;
        v4 = (struct class_142055e38 *)&g_1420555d0;
    }
    v7 = *(ptr_u *)a2;
    if (v3 != v7) {
        if (v7 != NULL) {
            if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                v8 = v7->f0x20_32;
                if ((v8 & 0x3fffff) == 0) {
                    v4 = (struct class_142055e38 *)(uint64_t)v8;
                } else {
                    v7->f0x20_32 = v8 - 1;
                    v4 = (struct class_142055e38 *)sub_141543270(v7);
                }
            } else {
                v4 = (void *)v7 - 1;
                *(ptr_u *)a2 = v4;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    v9 = a3->f0x0_32 & 0x1f;
    if (v9 == 0) {
        __security_check_cookie(local_58 ^ (uint64_t)local_188) /* likely */;
        return (uint64_t)v4;
    }
    v10 = v9 - 12;
    if (v10 <= 3) {
        v11 = a3->f0x10_64 == 0;
        if (v11) {
            v4 = (struct class_142055e38 *)(((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)v11);
            __security_check_cookie(local_58 ^ (uint64_t)local_188) /* likely */;
            return (uint64_t)v4;
        }
    }
    if (v9 < 5 || v9 - 8 < 4) {
        v12 = (struct s_14166edf0_38 *)a1->f0x10_64;
        v4 = (struct class_142055e38 *)sub_14165b0e0(v12, sub_141613380(local_f8, 1034, v12));
        v13 = (struct s_14166edf0_41 *)local_f0;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            v4 = (struct class_142055e38 *)sub_1413c5580(v13);
        }
    } else {
        v15 = a4->f0x0_32 & 0x1f;
        if (v15 == 0 || (v15 - 12 <= 3 && a4->f0x10_64 == 0)) {
            v16 = 1;
        } else {
            v16 = 0;
        }
        v17 = v16 == 0 ? a4 : a3;
        v18 = v17->f0x0_32;
        v19 = *(uint128_u *)&v17->f0x10_64;
        local_d0 = v17->f0x8_64;
        local_d8 = v18;
        local_c8 = v19;
        if ((uint8_t)(v18 & 0x1f) >= 10) {
            if (((uint8_t)(v18 >> 9) & 1) == 0) {
                sub_141620270(v17);
            } else {
                sub_1416202b0(v17);
            }
        }
        v20 = (struct s_14166edf0_35 *)local_100;
        v21 = (struct s_14166edf0_36 *)sub_14163b090(v20->f0x28_64);
        v22 = a1->f0x20_32;
        v23 = *(ptr_u *)(v21->f0x28_64 + 208);
        local_e0 = (uint64_t)v23;
        if (v22 != 0) {
            local_108 = 0;
            v24 = 0;
            v25 = 0;
            for (;;) {
                v26 = (void *)(v24 + a1->f0x18_64);
                local_b8 = *(uint32_u *)v26;
                local_b0 = *(uint64_u *)(v26 + 8);
                local_a8 = *(uint128_u *)(v26 + 16);
                v27 = *(uint32_u *)v26;
                if ((uint8_t)(v27 & 0x1f) >= 10) {
                    if (((uint8_t)(v27 >> 9) & 1) == 0) {
                        sub_141620270(v26);
                    } else {
                        sub_1416202b0(v26);
                    }
                }
                local_98 = 3;
                local_90 = 0;
                local_88 = v25;
                sub_141617000(local_78, v20);
                v28 = (struct s_141633190_1 *)local_e8;
                v29 = (struct s_14166edf0_38 *)a1->f0x10_64;
                local_128 = 0;
                local_120 = 0;
                sub_141633190(v29, v28, &local_d8, &local_128, 3, &local_b8, 0);
                if (*(uint8_t *)(a1->f0x10_64 + 176) != 0) {
                    v30 = local_128;
                    if ((uint8_t)(v30 & 0x1f) >= 10) {
                        if (((uint8_t)(v30 >> 9) & 1) == 0) {
                            sub_141650390(&local_128);
                        } else {
                            sub_141650600(&local_128);
                        }
                    }
                    v31 = (uint64_t)&local_58;
                    v32 = 3;
                    for (;;) {
                        v31 = v31 - 32;
                        v33 = *(uint32_u *)v31;
                        if ((uint8_t)(v33 & 0x1f) < 10) goto continue_b84;
                        if (((uint8_t)(v33 >> 9) & 1) == 0) {
                            sub_141650390(v31);
                        } else {
                            sub_141650600(v31);
                        }
                    continue_b84:
                        if (v32 == 1) goto break_b85;
                        v32 = v32 - 1;
                    }
                }
                v34 = *(ptr_u *)v23;
                local_148 = 0;
                local_140 = 0;
                if ((uint8_t)VTCALL(v34, 12)(v23, &local_128, &local_148) /* likely */ == 0) {
                    v35 = (struct s_14166edf0_38 *)a1->f0x10_64;
                    sub_14165b0e0(v35, sub_141613380(local_f8, 1034, v35));
                    v36 = (struct s_14166edf0_40 *)local_f0;
                    v37 = v36->f0x18_32;
                    v36->f0x18_32 = v37 - 1;
                    if (v37 == 1) {
                        sub_1413c5580(v36);
                    }
                    v38 = local_148;
                    if ((uint8_t)(v38 & 0x1f) >= 10) {
                        if (((uint8_t)(v38 >> 9) & 1) == 0) {
                            sub_141650390(&local_148);
                        } else {
                            sub_141650600(&local_148);
                        }
                    }
                    v39 = local_128;
                    if ((uint8_t)(v39 & 0x1f) >= 10) {
                        if (((uint8_t)(v39 >> 9) & 1) == 0) {
                            sub_141650390(&local_128);
                        } else {
                            sub_141650600(&local_128);
                        }
                    }
                    v40 = (uint64_t)&local_58;
                    v41 = 3;
                    do {
                        v40 = v40 - 32;
                        v42 = *(uint32_u *)v40;
                        if ((uint8_t)(v42 & 0x1f) < 10) goto continue_b73;
                        if (((uint8_t)(v42 >> 9) & 1) == 0) {
                            sub_141650390(v40);
                        } else {
                            sub_141650600(v40);
                        }
                    continue_b73:
                        v41 = v41 - 1;
                    } while (v41 != 0);
                    break;
                }
                if (v3->f0x48_8 != 0) {
                    v43 = (struct s_14166edf0_34 *)v3->f0x50_64;
                    sub_14165b0c0(v43, sub_141613380(local_f8, 1126, v43));
                    v44 = (struct s_14166edf0_39 *)local_f0;
                    v45 = v44->f0x18_32;
                    v44->f0x18_32 = v45 - 1;
                    if (v45 == 1) {
                        sub_1413c5580(v44);
                    }
                    if (v3->f0x48_8 != 0) {
                        v46 = local_148;
                        goto L_b42;
                    }
                }
                sub_141577e30((void *)v3 + 88, v3->f0x70_64, v3->f0x60_64 + 1);
                v47 = v3->f0x58_64 - 32 + (v3->f0x60_64 << 5);
                if (v47 == 0) {
                    v46 = local_148;
                } else {
                    *(uint32_u *)v47 = local_148;
                    *(uint64_u *)(v47 + 8) = local_140;
                    *(uint128_u *)(v47 + 16) = local_138;
                    v48 = local_148;
                    if ((uint8_t)(v48 & 0x1f) < 10) {
                        v46 = v48;
                    } else if (((uint8_t)(v48 >> 9) & 1) == 0) {
                        sub_141620270(&local_148);
                        v46 = local_148;
                    } else {
                        sub_1416202b0(&local_148);
                        v46 = local_148;
                    }
                }
            L_b42:
                if ((uint8_t)(v46 & 0x1f) >= 10) {
                    if (((uint8_t)(v46 >> 9) & 1) == 0) {
                        sub_141650390(&local_148);
                    } else {
                        sub_141650600(&local_148);
                    }
                }
                v49 = local_128;
                if ((uint8_t)(v49 & 0x1f) >= 10) {
                    if (((uint8_t)(v49 >> 9) & 1) == 0) {
                        sub_141650390(&local_128);
                    } else {
                        sub_141650600(&local_128);
                    }
                }
                v50 = (uint64_t)&local_58;
                v51 = 3;
                do {
                    v50 = v50 - 32;
                    v52 = *(uint32_u *)v50;
                    if ((uint8_t)(v52 & 0x1f) < 10) goto continue_b55;
                    if (((uint8_t)(v52 >> 9) & 1) == 0) {
                        sub_141650390(v50);
                    } else {
                        sub_141650600(v50);
                    }
                continue_b55:
                    v51 = v51 - 1;
                } while (v51 != 0);
                v25 = v25 + 1;
                v53 = a1->f0x20_32;
                v24 = local_108 + 32;
                local_108 = v24;
                if (v25 >= v53) break;
                v20 = (struct s_14166edf0_35 *)local_100;
                v23 = (void *)local_e0;
            }
        }
    break_b85:
        v54 = local_d8;
        v55 = v54 & 0x1f;
        if ((uint8_t)v55 < 10) {
            v4 = (struct class_142055e38 *)(uint64_t)v55;
        } else if (((uint8_t)(v54 >> 9) & 1) == 0) {
            v4 = (struct class_142055e38 *)sub_141650390(&local_d8);
        } else {
            v4 = (struct class_142055e38 *)sub_141650600(&local_d8);
        }
    }
    __security_check_cookie(local_58 ^ (uint64_t)local_188) /* likely */;
    return (uint64_t)v4;
}

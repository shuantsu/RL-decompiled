/* sub_14159ddb0 @ 0x14159ddb0
 * 1561 bytes, 98 blocks, 420 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159ddc4 __chkstk
 *   0x14159de36 sub_14159c5b0
 *   0x14159de57 sub_141613380
 *   0x14159de62 sub_14165ad20
 *   0x14159de75 sub_1413c5580
 *   0x14159dea1 sub_1413a3150
 *   0x14159defb sub_141625100
 *   0x14159df39 sub_14157ac90
 *   0x14159dfa5 sub_14165d200
 *   0x14159dfee sub_141613d70
 *   0x14159e00d sub_141650600
 *   0x14159e014 sub_141650390
 *   0x14159e041 (indirect)
 *   0x14159e061 sub_141650600
 *   0x14159e068 sub_141650390
 *   0x14159e08e sub_141650600
 *   0x14159e095 sub_141650390
 *   0x14159e0b7 sub_141543270
 *   0x14159e0fc sub_141613d70
 *   0x14159e11b sub_141650600
 *   0x14159e122 sub_141650390
 *   0x14159e140 sub_141622a80
 *   0x14159e159 (indirect)
 *   0x14159e179 sub_141650600
 *   0x14159e180 sub_141650390
 *   0x14159e1a5 sub_141650600
 *   0x14159e1ac sub_141650390
 *   0x14159e1d7 sub_141543270
 *   0x14159e1f8 sub_141650600
 *   0x14159e1ff sub_141650390
 *   0x14159e25d sub_141543270
 *   0x14159e27c sub_141650600
 *   0x14159e283 sub_141650390
 *   0x14159e2af sub_141650600
 *   0x14159e2b6 sub_141650390
 *   0x14159e2d8 sub_141543270
 *   0x14159e2f8 sub_141650600
 *   0x14159e2ff sub_141650390
 *   0x14159e33d sub_141543270
 *   0x14159e361 sub_141650600
 *   0x14159e368 sub_141650390
 *   0x14159e388 sub_141650600
 *   0x14159e38f sub_141650390
 *   0x14159e3b6 __security_check_cookie
 * structure: 52 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420303c0 "Vector.<Vector.<Number>>"
 *   0x1420303e0 "Vector.<Number>"
 * interface:
 *   signature: void sub_14159ddb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159ddb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159ddb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_0) == 48, "");

struct s_14159ddb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_2) == 96, "");

struct s_1413a3150_0; /* likely: accessed elsewhere (types.h) */

struct s_14159ddb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159ddb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_32) == 136, "");

struct s_14159ddb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[247];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_33) == 440, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159ddb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_34) == 28, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_14159ddb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_35) == 8, "");

struct s_14159ddb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_36) == 36, "");

struct s_14159ddb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_37) == 36, "");

struct s_14159ddb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_38) == 36, "");

struct s_14159ddb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ddb0_39) == 36, "");

// 0x14159ddb0 sub_14159ddb0 (1561 bytes)
// likely: that there is no result (heuristic)
void sub_14159ddb0(struct s_14159ddb0_0 *a1, void *a2, struct s_14159ddb0_2 *a3)
{
    uint64_t v1, v14, v15, v22, v37, v46, v47, v51, v52;
    double v2, v3, v4, v5;
    struct s_1413a3150_0 *v6;
    struct s_14159ddb0_32 *v7, *v16, *v18, *v32;
    struct s_14159ddb0_33 *v8, *v56;
    uint32_t v9, v10, v11, v13, v17, v19, v20, v23, v25, v28, v30, v31, v33, v38, v40, v43, v44, v45,
        v49, v50, v54, v55, v58;
    struct s_14157ac90_1 *v12;
    struct s_14159ddb0_35 *v21, *v35;
    uint8_t v24, v26, v39, v41;
    struct s_14159ddb0_36 *v27;
    struct s_14159ddb0_39 *v29;
    void *v34, *v36;
    struct s_14159ddb0_37 *v42;
    struct s_14159ddb0_38 *v48, *v53;
    struct s_14159ddb0_34 *v57;
    uint8_t local_1178;
    uint8_t local_1177[1];
    uint8_t local_1176[6];
    uint32_t local_1170;
    uint64_t local_1168;
    uint32_t local_1160;
    uint64_t local_1150;
    uint32_t local_1148;
    uint64_t local_1140;
    uint64_t local_1138;
    uint32_t local_1128;
    uint64_t local_1120;
    uint32_t local_1118;
    uint32_t local_1108;
    uint64_t local_1100;
    uint32_t local_10f8;
    uint64_t local_10e8;
    uint64_t local_10e0;
    uint8_t local_10d8[8];
    uint64_t local_10d0;
    uint32_t local_10c8;
    uint8_t local_10a8[8];
    uint64_t local_10a0;
    uint32_t local_1098;
    uint8_t local_1078[8];
    uint8_t local_1070[8];
    uint64_t local_1068;
    uint64_t local_1060;
    uint64_t local_1058;
    uint64_t local_1050;
    uint8_t local_1048[4096];

    __chkstk();
    local_10e8 = (uint64_t)a2;
    *(uint64_u *)local_1078 = 0;
    *(uint64_u *)local_1070 = 0;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = a3->f0x50_f64;
        v3 = a3->f0x58_f64;
        v4 = v2 + a3->f0x48_f64;
        *(uint32_u *)local_1078 = f64_to_i32_trunc(v2);
        v5 = v3 + a3->f0x40_f64;
        *(uint32_u *)&local_1078[4] = f64_to_i32_trunc(v3);
        *(uint32_u *)local_1070 = f64_to_i32_trunc(v4);
        *(uint32_u *)&local_1070[4] = f64_to_i32_trunc(v5);
        v1 = (uint64_t)local_1078;
    }
    v6 = (struct s_1413a3150_0 *)sub_14159c5b0(a1, a1);
    if (v6 != NULL) {
        sub_1413a3150(v6, v1, local_1048);
        v7 = (struct s_14159ddb0_32 *)a1->f0x28_64;
        local_1108 = 3;
        local_1100 = 0;
        local_10f8 = 4;
        local_1148 = 0;
        local_1140 = 0;
        v8 = (struct s_14159ddb0_33 *)v7->f0x80_64;
        sub_141625100(v8, "Vector.<Vector.<Number>>", v8->f0x1a8_64, &local_1148, 1, &local_1108, 1) /* likely */;
        v9 = local_1148;
        if (v8->f0xb0_8 != 0) {
            v10 = v9;
        } else {
            v11 = v9 & 0x1f;
            if (v11 == 0) {
                v10 = v9;
            } else {
                v12 = (struct s_14157ac90_1 *)local_1138;
                if (v11 - 12 > 3 || v12 != NULL) {
                    sub_14157ac90(a2, v12);
                    local_1068 = 0;
                    local_1150 = (uint64_t)local_1048;
                    local_1060 = 0;
                    local_1058 = 0;
                    local_1050 = 0;
                    v13 = 0;
                    v14 = (uint64_t)local_1048;
                    v15 = (uint64_t)&local_1068;
                    for (;;) {
                        v16 = (struct s_14159ddb0_32 *)a1->f0x28_64;
                        local_1128 = 3;
                        local_1120 = 0;
                        local_1118 = 256;
                        sub_14165d200(v16->f0x80_64, &local_1178, (void *)&local_1068 + ((uint64_t)v13 << 3), "Vector.<Number>", 1, &local_1128);
                        if (local_1178 != 0) {
                            v17 = 0;
                            do {
                                v18 = (struct s_14159ddb0_32 *)a1->f0x28_64;
                                local_1170 = 3;
                                local_1160 = v17;
                                local_1168 = 0;
                                sub_141613d70(local_10a8, *(uint64_u *)(v18->f0x80_64 + 432), &local_1170);
                                v19 = local_1170;
                                if ((uint8_t)(v19 & 0x1f) >= 10) {
                                    if (((uint8_t)(v19 >> 9) & 1) == 0) {
                                        sub_141650390(&local_1170);
                                    } else {
                                        sub_141650600(&local_1170);
                                    }
                                }
                                v20 = *(uint32_u *)v14;
                                v21 = *(ptr_u *)v15;
                                local_1170 = 3;
                                local_1168 = 0;
                                local_1160 = v20;
                                v22 = VCALL(v21, 3)(v21, local_1177, local_10a8, &local_1170) /* likely */;
                                v23 = local_1170;
                                v24 = *(uint8_t *)v22;
                                if ((uint8_t)(v23 & 0x1f) >= 10) {
                                    if (((uint8_t)(v23 >> 9) & 1) == 0) {
                                        sub_141650390(&local_1170);
                                    } else {
                                        sub_141650600(&local_1170);
                                    }
                                }
                                v25 = local_1098;
                                v26 = v25 & 0x1f;
                                if (v24 != 0) {
                                    if (v26 >= 10) {
                                        if (((uint8_t)(v25 >> 9) & 1) == 0) {
                                            sub_141650390(&local_1098);
                                        } else {
                                            sub_141650600(&local_1098);
                                        }
                                    }
                                    v27 = (struct s_14159ddb0_36 *)local_10a0;
                                    if (v27 == NULL || ((uint8_t)(uint64_t)v27 & 1) != 0) goto continue_b29;
                                    v28 = v27->f0x20_32;
                                    if ((v28 & 0x3fffff) == 0) goto continue_b29;
                                    v27->f0x20_32 = v28 - 1;
                                    sub_141543270(v27);
                                    goto continue_b29;
                                }
                                if (v26 >= 10) {
                                    if (((uint8_t)(v25 >> 9) & 1) == 0) {
                                        sub_141650390(&local_1098);
                                    } else {
                                        sub_141650600(&local_1098);
                                    }
                                }
                                v29 = (struct s_14159ddb0_39 *)local_10a0;
                                if (v29 == NULL || ((uint8_t)(uint64_t)v29 & 1) != 0) goto L_b76;
                            L_b74:
                                v30 = v29->f0x20_32;
                                if ((v30 & 0x3fffff) == 0) goto L_b76;
                                v29->f0x20_32 = v30 - 1;
                                sub_141543270(v29);
                                goto L_b76;
                            continue_b29:
                                v31 = v17 + 1;
                                v17 = v31;
                                v14 = v14 + 4;
                            } while (v17 < 256);
                            v32 = (struct s_14159ddb0_32 *)a1->f0x28_64;
                            local_1170 = 3;
                            local_1160 = v13;
                            local_1168 = 0;
                            sub_141613d70(local_10d8, *(uint64_u *)(v32->f0x80_64 + 432), &local_1170);
                            v33 = local_1170;
                            if ((uint8_t)(v33 & 0x1f) >= 10) {
                                if (((uint8_t)(v33 >> 9) & 1) == 0) {
                                    sub_141650390(&local_1170);
                                } else {
                                    sub_141650600(&local_1170);
                                }
                            }
                            v34 = (void *)local_10e8;
                            v35 = *(ptr_u *)v15;
                            local_1170 = 0;
                            local_1168 = 0;
                            v36 = *(ptr_u *)v34;
                            sub_141622a80(&local_1170, v35);
                            v37 = VCALL(v36, 3)(v36, local_1176, local_10d8, &local_1170) /* likely */;
                            v38 = local_1170;
                            v39 = *(uint8_t *)v37;
                            if ((uint8_t)(v38 & 0x1f) >= 10) {
                                if (((uint8_t)(v38 >> 9) & 1) == 0) {
                                    sub_141650390(&local_1170);
                                } else {
                                    sub_141650600(&local_1170);
                                }
                            }
                            v40 = local_10c8;
                            v41 = v40 & 0x1f;
                            if (v39 != 0) {
                                if (v41 >= 10) {
                                    if (((uint8_t)(v40 >> 9) & 1) == 0) {
                                        sub_141650390(&local_10c8);
                                    } else {
                                        sub_141650600(&local_10c8);
                                    }
                                }
                                v42 = (struct s_14159ddb0_37 *)local_10d0;
                                if (v42 != NULL) {
                                    if (((uint8_t)(uint64_t)v42 & 1) == 0) {
                                        v43 = v42->f0x20_32;
                                        if ((v43 & 0x3fffff) != 0) {
                                            v42->f0x20_32 = v43 - 1;
                                            sub_141543270(v42);
                                        }
                                    } else {
                                        local_10d0 = (uint64_t)v42 - 1;
                                    }
                                }
                                v44 = local_1128;
                                if ((uint8_t)(v44 & 0x1f) < 10) goto continue_b52;
                                if (((uint8_t)(v44 >> 9) & 1) == 0) {
                                    sub_141650390(&local_1128);
                                    goto continue_b52;
                                }
                                sub_141650600(&local_1128);
                                goto continue_b52;
                            }
                            if (v41 >= 10) {
                                if (((uint8_t)(v40 >> 9) & 1) == 0) {
                                    sub_141650390(&local_10c8);
                                } else {
                                    sub_141650600(&local_10c8);
                                }
                            }
                            v29 = (struct s_14159ddb0_39 *)local_10d0;
                            if (v29 != NULL) {
                                if (((uint8_t)(uint64_t)v29 & 1) == 0) goto L_b74;
                                local_10d0 = (uint64_t)v29 - 1;
                            }
                        }
                    L_b76:
                        v45 = local_1128;
                        if ((uint8_t)(v45 & 0x1f) >= 10) {
                            if (((uint8_t)(v45 >> 9) & 1) == 0) {
                                sub_141650390(&local_1128);
                            } else {
                                sub_141650600(&local_1128);
                            }
                        }
                        v46 = (uint64_t)local_1048;
                        v47 = 4;
                        for (;;) {
                            v46 = v46 - 8;
                            v48 = *(ptr_u *)v46;
                            if (v48 == NULL) goto continue_b86;
                            if (((uint8_t)(uint64_t)v48 & 1) == 0) {
                                v49 = v48->f0x20_32;
                                if ((v49 & 0x3fffff) != 0) {
                                    v48->f0x20_32 = v49 - 1;
                                    sub_141543270(v48);
                                }
                            } else {
                                *(ptr_u *)v46 = (void *)v48 - 1;
                            }
                        continue_b86:
                            if (v47 == 1) goto break_b87;
                            v47 = v47 - 1;
                        }
                    continue_b52:
                        v50 = v13 + 1;
                        v14 = local_1150 + 1024;
                        local_1150 = v14;
                        if (v50 >= 4) {
                            v51 = (uint64_t)local_1048;
                            v52 = 4;
                            do {
                                v51 = v51 - 8;
                                v53 = *(ptr_u *)v51;
                                if (v53 == NULL) goto continue_b59;
                                if (((uint8_t)(uint64_t)v53 & 1) == 0) {
                                    v54 = v53->f0x20_32;
                                    if ((v54 & 0x3fffff) != 0) {
                                        v53->f0x20_32 = v54 - 1;
                                        sub_141543270(v53);
                                    }
                                } else {
                                    *(ptr_u *)v51 = (void *)v53 - 1;
                                }
                            continue_b59:
                                v52 = v52 - 1;
                            } while (v52 != 0);
                            break;
                        }
                        v13 = v50;
                        v15 = v15 + 8;
                    }
                break_b87:
                    v10 = local_1148;
                } else {
                    v10 = v9;
                }
            }
        }
        if ((uint8_t)(v10 & 0x1f) >= 10) {
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141650390(&local_1148);
            } else {
                sub_141650600(&local_1148);
            }
        }
        v55 = local_1108;
        if ((uint8_t)(v55 & 0x1f) >= 10) {
            if (((uint8_t)(v55 >> 9) & 1) == 0) {
                sub_141650390(&local_1108);
            } else {
                sub_141650600(&local_1108);
            }
        }
    } else {
        v56 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v56, sub_141613380(&local_10e8, 2015, v56));
        v57 = (struct s_14159ddb0_34 *)local_10e0;
        v58 = v57->f0x18_32;
        v57->f0x18_32 = v58 - 1;
        if (v58 == 1) {
            sub_1413c5580(v57);
        }
    }
    return;
}

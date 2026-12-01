/* sub_1404c0c20 @ 0x1404c0c20
 * 2062 bytes, 97 blocks, 509 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c0c52 sub_1404bd600
 *   0x1404c0c66 sub_140393c60
 *   0x1404c0c8f sub_1403adea0
 *   0x1404c0cc4 sub_140324c10
 *   0x1404c0ce7 memcpy (import)
 *   0x1404c0cf7 sub_1403c4d50
 *   0x1404c0d38 sub_140324c10
 *   0x1404c0d5b memcpy (import)
 *   0x1404c0d8e sub_140324c10
 *   0x1404c0db1 memcpy (import)
 *   0x1404c0dc1 sub_1403c4d50
 *   0x1404c0df6 sub_140396550
 *   0x1404c0e0d sub_140324820
 *   0x1404c0e26 sub_140324820
 *   0x1404c0e69 sub_1404b8660
 *   0x1404c0e8c sub_1404a4fb0
 *   0x1404c0eda sub_1404a4fb0
 *   0x1404c0f53 sub_1404bf390
 *   0x1404c0f66 sub_1404c0710
 *   0x1404c0f8d sub_140398300
 *   0x1404c0f9a sub_1404c0590
 *   0x1404c0fb5 sub_140324820
 *   0x1404c0fc6 sub_1404c0920
 *   0x1404c0fdd sub_1404c0820
 *   0x1404c0ffc sub_1403c4d50
 *   0x1404c1009 sub_1404c0590
 *   0x1404c1024 sub_140324820
 *   0x1404c103e sub_1404c0590
 *   0x1404c105b sub_1404c15c0
 *   0x1404c107d sub_1404c15c0
 *   0x1404c109a sub_1404c0590
 *   0x1404c10b5 sub_140324820
 *   0x1404c1117 sub_1402d8190
 *   0x1404c1124 sub_1404c0590
 *   0x1404c113f sub_140324820
 *   0x1404c1150 sub_1404bd600
 *   0x1404c1176 sub_1404c0c20
 *   0x1404c1185 sub_1404b0ea0
 *   0x1404c11a6 (indirect)
 *   0x1404c11c6 sub_1404c15c0
 *   0x1404c11e3 sub_1404c0590
 *   0x1404c11fe sub_140324820
 *   0x1404c121f sub_1404c0590
 *   0x1404c123a sub_140324820
 *   0x1404c126e sub_140324c10
 *   0x1404c128f memcpy (import)
 *   0x1404c129e sub_1403c4d50
 *   0x1404c12dd sub_140324c10
 *   0x1404c1300 memcpy (import)
 *   0x1404c1333 sub_140324c10
 *   0x1404c1356 memcpy (import)
 *   0x1404c1366 sub_1403c4d50
 *   0x1404c138f sub_1403963c0
 *   0x1404c13a6 sub_140324820
 *   0x1404c13bd sub_140324820
 *   0x1404c13d5 sub_1404c0590
 *   0x1404c13e8 sub_140324820
 *   0x1404c140e sub_1404b0ea0
 * structure: 50 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba9fa8 u"WRITE PROPERTY: %s %s [%d]"
 *   0x141ba9fe0 u"%llu"
 *   0x141ba9ff0 u"FJsonWriter: trying to convert an unsupported propery type. ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_1404c0c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404b0ea0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404c0c20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64; /* struct s_1404c0c20_33 * */
            uint8_t _pad_0x58[24];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[80];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint64_t f0xc8_64; /* struct s_1404c0c20_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0c20_1) == 208, "");

struct s_1404c0c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[55];
    uint64_t f0x50_64; /* struct s_1404c0c20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0c20_0) == 88, "");

struct s_1404c0c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0c20_32) == 10216, "");

struct s_1404c0c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[428];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0c20_33) == 492, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c0c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0c20_34) == 40, "");

struct s_1404c0c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0c20_35) == 88, "");

struct s_1404c0c20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c0c20_37 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0c20_36) == 208, "");

struct s_1404c0c20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0c20_37) == 489, "");

struct s_1404c0c20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0c20_38) == 88, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404c0c20 sub_1404c0c20 (2062 bytes)
// likely: that there is no result (heuristic)
void sub_1404c0c20(struct s_1404c0c20_0 *a1, struct s_1404c0c20_1 *a2, void *a3)
{
    int32_t v1, v2, v4, v7, v12, v14, v46, v48, v55, v60, v62, v66, v67;
    uint64_t v3, v6, v8, v11, v13, v15, v16, v21, v22, v23, v25, v27, v29, v31, v33, v35, v37, v39, v40,
        v41, v43, v49, v50, v52, v54, v56, v59, v61, v63, v64, v65;
    uint32_t v5, v10, v18, v19, v53, v58;
    struct s_1404c0c20_33 *v9, *v57;
    void *v17, *v24, *v26, *v28, *v30, *v32, *v34, *v36, *v38, *v45;
    struct s_1404c0c20_34 *v20;
    struct s_1404c0c20_35 *v42;
    struct s_1404c0c20_36 *v44, *v47;
    struct s_1404c0c20_38 *v51;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint128_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    if ((int32_t)a2->f0x70_32 >= 2) {
        sub_1404bd600(a1);
    }
    v1 = a2->f0x70_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = sub_140393c60();
        v4 = 0;
        do {
            if (*(uint32_u *)v3 != 0) {
                if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) goto L_b23;
            }
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_e8);
                v5 = *(uint32_u *)local_e0;
            } else {
                local_e8 = 0;
                *(uint32_u *)local_e0 = 16;
                *(uint32_u *)&local_e0[4] = 16;
                v6 = sub_140324c10(0, 32, 8) /* likely */;
                local_e8 = v6;
                v7 = *(uint32_u *)local_e0;
                if (v7 == 0) {
                    v5 = v7;
                } else {
                    memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                    v5 = *(uint32_u *)local_e0;
                }
            }
            v8 = v5 != 0 ? local_e8 : (uint64_t)&g_141a682c0;
            v9 = (struct s_1404c0c20_33 *)a2->f0x50_64;
            if (v9 != NULL) {
                if (v9->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v9 + 72, &local_108);
                    v10 = *(uint32_u *)local_100;
                } else {
                    local_108 = 0;
                    *(uint32_u *)local_100 = 16;
                    *(uint32_u *)&local_100[4] = 16;
                    v11 = sub_140324c10(0, 32, 8) /* likely */;
                    local_108 = v11;
                    v12 = *(uint32_u *)local_100;
                    if (v12 == 0) {
                        v10 = v12;
                    } else {
                        memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                        v10 = *(uint32_u *)local_100;
                    }
                }
            } else {
                local_108 = (uint64_t)v9;
                *(uint32_u *)local_100 = 5;
                *(uint32_u *)&local_100[4] = 5;
                v13 = sub_140324c10(v9, 10, 8) /* likely */;
                local_108 = v13;
                v14 = *(uint32_u *)local_100;
                if (v14 == 0) {
                    v10 = v14;
                } else {
                    memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
                    v10 = *(uint32_u *)local_100;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE PROPERTY: %s %s [%d]", v10 != 0 ? local_108 : (uint64_t)&g_141a682c0, v8, v4) /* likely */;
            *(uint64_u *)local_100 = 0;
            v15 = local_108;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_108 = 0;
            }
            *(uint64_u *)local_e0 = 0;
            v16 = local_e8;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_e8 = 0;
            }
        L_b23:
            v17 = a3 + (int32_t)(v4 * a2->f0x74_32);
            v18 = *(uint32_u *)(a2->f0x50_64 + 488);
            if ((v18 >> 17) & 1) {
                v19 = a2->f0xc8_32 & *(uint32_u *)v17;
                sub_1404b8660((void *)a1 + 80);
                v20 = (struct s_1404c0c20_34 *)a1->f0x50_64;
                v21 = v20->f0x18_64;
                v22 = v20->f0x20_64;
                if (v19 == 0) {
                    if (v21 + 5 > v22) {
                        sub_1404a4fb0(v20, 5);
                    }
                    v23 = a1->f0x50_64 + 24;
                    v24 = *(ptr_u *)v23;
                    *(ptr_u *)v23 = v24 + 1;
                    *(uint8_t *)v24 = 102;
                    v25 = a1->f0x50_64 + 24;
                    v26 = *(ptr_u *)v25;
                    *(ptr_u *)v25 = v26 + 1;
                    *(uint8_t *)v26 = 97;
                    v27 = a1->f0x50_64 + 24;
                    v28 = *(ptr_u *)v27;
                    *(ptr_u *)v27 = v28 + 1;
                    *(uint8_t *)v28 = 108;
                    v29 = a1->f0x50_64 + 24;
                    v30 = *(ptr_u *)v29;
                    *(ptr_u *)v29 = v30 + 1;
                    *(uint8_t *)v30 = 115;
                } else {
                    if (v21 + 4 > v22) {
                        sub_1404a4fb0(v20, 4);
                    }
                    v31 = a1->f0x50_64 + 24;
                    v32 = *(ptr_u *)v31;
                    *(ptr_u *)v31 = v32 + 1;
                    *(uint8_t *)v32 = 116;
                    v33 = a1->f0x50_64 + 24;
                    v34 = *(ptr_u *)v33;
                    *(ptr_u *)v33 = v34 + 1;
                    *(uint8_t *)v34 = 114;
                    v35 = a1->f0x50_64 + 24;
                    v36 = *(ptr_u *)v35;
                    *(ptr_u *)v35 = v36 + 1;
                    *(uint8_t *)v36 = 117;
                }
                v37 = a1->f0x50_64 + 24;
                v38 = *(ptr_u *)v37;
                *(ptr_u *)v37 = v38 + 1;
                *(uint8_t *)v38 = 101;
                a3 = (void *)shadow_2;
            } else if (((uint8_t)v18 & 0x40) == 0) {
                if ((int8_t)v18 > -1) {
                    if ((v18 >> 25) & 1) {
                        v39 = *(uint64_u *)v17;
                        if ((a1->f0x18_8 & 1) == 0) {
                            sub_1404c0920(a1, v39);
                        } else {
                            sub_140398300(&local_88, u"%llu", v39) /* likely */;
                            sub_1404c0590(a1, &local_88);
                            local_80 = 0;
                            v40 = local_88;
                            if (v40 != 0) {
                                sub_140324820(v40) /* likely */;
                                local_88 = 0;
                            }
                        }
                    } else if ((v18 >> 8) & 1) {
                        sub_1404c0820(a1, *(uint32_u *)v17);
                    } else if ((v18 >> 13) & 1) {
                        shadow_1 = *(uint64_u *)v17;
                        sub_1403c4d50(&shadow_1, &local_78);
                        sub_1404c0590(a1, &local_78);
                        local_70 = 0;
                        v41 = local_78;
                        if (v41 != 0) {
                            sub_140324820(v41) /* likely */;
                            local_78 = 0;
                        }
                    } else if ((v18 >> 14) & 1) {
                        sub_1404c0590(a1, v17);
                    } else if ((v18 >> 20) & 1) {
                        sub_1404c15c0(a1, a2->f0xc8_64, v17) /* likely */;
                    } else if ((v18 >> 16) & 1) {
                        v42 = *(ptr_u *)v17;
                        if (v42 == NULL) {
                            local_c8 = 0;
                            local_c0 = 0;
                            sub_1404c0590(a1, &local_c8);
                            local_c0 = 0;
                            v43 = local_c8;
                            if (v43 != 0) {
                                sub_140324820(v43) /* likely */;
                                local_c8 = 0;
                            }
                        } else {
                            sub_1404c15c0(a1, v42->f0x50_64, v42) /* likely */;
                        }
                    } else if ((v18 >> 21) & 1 && a2 != NULL) {
                        v44 = (struct s_1404c0c20_36 *)a2->f0xc8_64;
                        if (v44 == NULL || (*(uint8_t *)(v44->f0x50_64 + 488) & 0x40) == 0 || v44->f0xc8_64 != 0) {
                            sub_1404bd600(a1);
                            v45 = v17 + 8;
                            if (*(int32_u *)v45 >= 1) {
                                v46 = 0;
                                do {
                                    v47 = (struct s_1404c0c20_36 *)a2->f0xc8_64;
                                    sub_1404c0c20(a1, v47, (int32_t)(v46 * v47->f0x74_32) + *(uint64_u *)v17) /* likely */;
                                    v48 = v46 + 1;
                                    v46 = v48;
                                } while (v46 < *(int32_u *)v45);
                            }
                            sub_1404b0ea0(a1);
                        } else {
                            *(uint64_u *)local_58 = *(uint64_u *)v17;
                            *(uint32_u *)&local_58[8] = *(uint32_u *)(v17 + 8);
                            local_48 = *(uint128_u *)local_58;
                            sub_1402d8190(&local_68, &local_48);
                            sub_1404c0590(a1, &local_68);
                            local_60 = 0;
                            v49 = local_68;
                            if (v49 != 0) {
                                sub_140324820(v49) /* likely */;
                                local_68 = 0;
                            }
                        }
                    } else if ((v18 >> 12) & 1) {
                        if ((uint32_t)VCALL(a2, 91)(a2, v17, &shadow_3) /* likely */ == 0) {
                            local_a8 = 0;
                            local_a0 = 0;
                            sub_1404c0590(a1, &local_a8);
                            local_a0 = 0;
                            v50 = local_a8;
                            if (v50 != 0) {
                                sub_140324820(v50) /* likely */;
                                local_a8 = 0;
                            }
                        } else {
                            v51 = *(ptr_u *)shadow_3;
                            if (v51 == NULL) {
                                local_b8 = 0;
                                local_b0 = 0;
                                sub_1404c0590(a1, &local_b8);
                                local_b0 = 0;
                                v52 = local_b8;
                                if (v52 != 0) {
                                    sub_140324820(v52) /* likely */;
                                    local_b8 = 0;
                                }
                            } else {
                                sub_1404c15c0(a1, v51->f0x50_64, v51) /* likely */;
                            }
                        }
                    } else {
                        if (a2->f0x38_32 != -1) {
                            sub_1403c4d50((void *)a2 + 72, &local_d8);
                            v53 = *(uint32_u *)local_d0;
                        } else {
                            local_d8 = 0;
                            *(uint32_u *)local_d0 = 16;
                            *(uint32_u *)&local_d0[4] = 16;
                            v54 = sub_140324c10(0, 32, 8) /* likely */;
                            local_d8 = v54;
                            v55 = *(uint32_u *)local_d0;
                            if (v55 == 0) {
                                v53 = v55;
                            } else {
                                memcpy(v54, u"<uninitialized>", (int64_t)v55 << 1) /* likely */;
                                v53 = *(uint32_u *)local_d0;
                            }
                        }
                        v56 = v53 != 0 ? local_d8 : (uint64_t)&g_141a682c0;
                        v57 = (struct s_1404c0c20_33 *)a2->f0x50_64;
                        if (v57 != NULL) {
                            if (v57->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v57 + 72, &local_f8);
                                v58 = *(uint32_u *)local_f0;
                            } else {
                                local_f8 = 0;
                                *(uint32_u *)local_f0 = 16;
                                *(uint32_u *)&local_f0[4] = 16;
                                v59 = sub_140324c10(0, 32, 8) /* likely */;
                                local_f8 = v59;
                                v60 = *(uint32_u *)local_f0;
                                if (v60 == 0) {
                                    v58 = v60;
                                } else {
                                    memcpy(v59, u"<uninitialized>", (int64_t)v60 << 1) /* likely */;
                                    v58 = *(uint32_u *)local_f0;
                                }
                            }
                        } else {
                            local_f8 = (uint64_t)v57;
                            *(uint32_u *)local_f0 = 5;
                            *(uint32_u *)&local_f0[4] = 5;
                            v61 = sub_140324c10(v57, 10, 8) /* likely */;
                            local_f8 = v61;
                            v62 = *(uint32_u *)local_f0;
                            if (v62 == 0) {
                                v58 = v62;
                            } else {
                                memcpy(v61, u"None", (int64_t)v62 << 1) /* likely */;
                                v58 = *(uint32_u *)local_f0;
                            }
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonWriter: trying to convert an unsupported propery type. Class:%s Name:%s", v58 != 0 ? local_f8 : (uint64_t)&g_141a682c0, v56) /* likely */;
                        *(uint64_u *)local_f0 = 0;
                        v63 = local_f8;
                        if (v63 != 0) {
                            sub_140324820(v63) /* likely */;
                            local_f8 = 0;
                        }
                        *(uint64_u *)local_d0 = 0;
                        v64 = local_d8;
                        if (v64 != 0) {
                            sub_140324820(v64) /* likely */;
                            local_d8 = 0;
                        }
                        local_98 = 0;
                        local_90 = 0;
                        sub_1404c0590(a1, &local_98);
                        local_90 = 0;
                        v65 = local_98;
                        if (v65 != 0) {
                            sub_140324820(v65) /* likely */;
                            local_98 = 0;
                        }
                    }
                } else {
                    sub_1404c0710(a1, *(uint32_u *)v17);
                }
            } else {
                sub_1404bf390((void *)a1 + 80, *(uint8_t *)v17);
            }
            v66 = v4 + 1;
            v67 = a2->f0x70_32;
            v4 = v66;
        } while (v4 < v67);
        v2 = v67;
    }
    if (v2 >= 2) {
        sub_1404b0ea0(a1);
    }
    return;
}

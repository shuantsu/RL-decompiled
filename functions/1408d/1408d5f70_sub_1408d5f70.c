/* sub_1408d5f70 @ 0x1408d5f70
 * 2072 bytes, 151 blocks, 561 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d5fbb sub_1405f1e20
 *   0x1408d5fc7 sub_1405f5540
 *   0x1408d6087 sub_140324c10
 *   0x1408d60d6 sub_140324c10
 *   0x1408d6123 sub_140906ef0
 *   0x1408d6165 sub_1402d7bd0
 *   0x1408d6185 sub_140324c10
 *   0x1408d6200 sub_1402d7bd0
 *   0x1408d6220 sub_140324c10
 *   0x1408d6274 sub_1405ceb10
 *   0x1408d6285 sub_1405dd3a0
 *   0x1408d62a8 sub_140324c10
 *   0x1408d62c1 sub_1405f6440
 *   0x1408d62f8 sub_140324c10
 *   0x1408d6333 sub_140906ef0
 *   0x1408d63a1 sub_1402d7bd0
 *   0x1408d63be sub_140324c10
 *   0x1408d6431 sub_1402d7bd0
 *   0x1408d644e sub_140324c10
 *   0x1408d6497 sub_1405ceb10
 *   0x1408d64ba sub_140324c10
 *   0x1408d64d3 sub_1405f6440
 *   0x1408d64f4 sub_1403ed890
 *   0x1408d6598 sub_1402d7bd0
 *   0x1408d65bd sub_140324c10
 *   0x1408d6623 sub_140324c10
 *   0x1408d6636 memcpy (import)
 *   0x1408d665e sub_140324c10
 *   0x1408d669e sub_140324c10
 *   0x1408d66b4 memcpy (import)
 *   0x1408d66f3 sub_140324c10
 *   0x1408d670a memcpy (import)
 *   0x1408d6724 sub_140324820
 *   0x1408d673a sub_140324820
 *   0x1408d674f sub_140324820
 *   0x1408d6762 sub_140324820
 *   0x1408d6772 sub_1403ed890
 * structure: 78 ifs, 0 switches, 11 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f9f60 g_1424f9f60 read|write 8
 * interface:
 *   signature: void sub_1408d5f70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d5f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408d5f70_34 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_1408d5f70_32 * */
    uint8_t _pad_0x2a0[216];
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[4];
    uint64_t f0x380_64;
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d5f70_0) == 912, "");

struct s_1408d5f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408d5f70_33 * */
    uint8_t _pad_0x58[288];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d5f70_32) == 404, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408d5f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d5f70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d5f70_33) == 136, "");

struct s_1408d5f70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d5f70_34) == 212, "");

struct s_1408d5f70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64; /* pointer */
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d5f70_35) == 892, "");

// 0x1408d5f70 sub_1408d5f70 (2072 bytes)
// likely: that there is no result (heuristic)
void sub_1408d5f70(struct s_1408d5f70_0 *a1)
{
    int32_t v1, v7, v9, v13, v15, v16, v17, v18, v19, v22, v23, v24, v25, v27, v28, v30, v31, v33, v34,
        v35, v40, v45, v47, v48, v49, v50, v51, v53, v54, v55, v56, v58, v59, v61, v62, v64, v65, v66,
        v70, v72, v75, v77, v78, v79, v80, v83, v84, v87, v88, v90, v91;
    struct s_1408d5f70_32 *v2;
    void *v3, *v4, *v11, *v14, *v20, *v26, *v32, *v44, *v46, *v57, *v74;
    struct s_1408d5f70_33 *v5;
    uint64_t v6, v8, v10, v12, v21, v36, v37, v38, v39, v41, v42, v43, v52, v63, v67, v69, v71, v73, v81,
        v82, v86, v89, v92, v93, v94, v95, v96;
    uint32_t v29, v60, v85;
    struct s_1408d5f70_35 *v68;
    uint8_t v76;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x378_32;
    v2 = (struct s_1408d5f70_32 *)a1->f0x298_64;
    local_98 = (uint64_t)v2;
    v3 = (void *)a1 + 880;
    if (v2 == NULL) {
        local_98 = 0;
        v2 = NULL;
    } else {
        v4 = *(ptr_u *)&g_1424f9f60;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
            sub_1405f5540();
            v4 = *(ptr_u *)&g_1424f9f60;
        }
        if (v4 != NULL) {
            v5 = (struct s_1408d5f70_33 *)v2->f0x50_64;
            while (v5 != NULL) {
                if (v5 == v4) goto L_b10;
                v5 = (struct s_1408d5f70_33 *)v5->f0x80_64;
            }
            local_98 = 0;
            v2 = NULL;
        }
    }
L_b10:
    if (a1->f0x280_64 == 0 || a1->f0x298_64 == 0 || v2 == NULL) {
        sub_1403ed890((void *)a1 + 896, v3);
        return;
    }
    if (v2->f0x180_32 == 0 && v2->f0x190_32 == 0) {
        sub_1403ed890((void *)a1 + 896, v3);
        return;
    }
    a1->f0x388_32 = 0;
    if (a1->f0x38c_32 != (uint32_t)v1) {
        a1->f0x38c_32 = v1;
        v6 = a1->f0x380_64;
        if (v6 != 0 || v1 >= 1) {
            a1->f0x380_64 = sub_140324c10(v6, (uint32_t)v1, 8) /* likely */;
        }
    }
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    shadow_3 = 0;
    local_60 = 0;
    shadow_2 = 0;
    *(uint64_u *)local_58 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    if (v1 < 1) {
        v7 = 0;
    } else {
        *(uint32_u *)&local_88[4] = v1;
        local_90 = sub_140324c10(0, (uint32_t)v1, 8) /* likely */;
        v7 = *(uint32_u *)&local_88[4];
    }
    *(uint32_u *)shadow_1 = *(uint32_u *)(a1->f0x280_64 + 208);
    if ((int32_t)v2->f0x180_32 >= 1) {
        v2 = (struct s_1408d5f70_32 *)local_98;
        v8 = 0;
        v9 = 0;
        do {
            v10 = sub_140906ef0(a1->f0x280_64, *(uint64_u *)(v8 + v2->f0x178_64));
            v11 = (void *)local_90;
            if ((uint32_t)v10 == -1) {
                v12 = *(uint32_u *)local_88;
            } else {
                v13 = *(uint32_u *)local_88;
                if (v13 >= 1) {
                    v14 = v11;
                    v15 = 0;
                    do {
                        if (*(uint8_t *)v14 == (uint8_t)v10) {
                            v12 = v13;
                            goto L_b33;
                        }
                        v16 = v15 + 1;
                        v14 = v14 + 1;
                        v15 = v16;
                    } while (v15 < v13);
                }
                v17 = v13 + 1;
                *(uint32_u *)local_88 = v17;
                v18 = *(uint32_u *)&local_88[4];
                if (v17 <= v18) {
                    *(uint8_t *)(v11 + v13) = v10;
                    v12 = *(uint32_u *)local_88;
                    v11 = (void *)local_90;
                } else {
                    v19 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 1);
                    *(uint32_u *)&local_88[4] = v19;
                    v20 = (void *)local_90;
                    if (v20 != NULL || v19 >= 1) {
                        v21 = sub_140324c10(v20, (uint32_t)v19, 8) /* likely */;
                        local_90 = v21;
                        *(uint8_t *)(v13 + v21) = v10;
                        v12 = *(uint32_u *)local_88;
                        v11 = (void *)local_90;
                    } else {
                        *(uint8_t *)(v20 + v13) = v10;
                        v12 = *(uint32_u *)local_88;
                        v11 = (void *)local_90;
                    }
                }
            L_b33:
                v22 = (uint32_t)v10 + 1;
                v23 = *(uint32_u *)shadow_1;
                if (v22 >= v23) goto continue_b50;
                v24 = v22;
                v25 = v23;
                for (;;) {
                    if (*(int32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + (int64_t)v24 * 80 + 64) < (int32_t)v10) break;
                    if ((int32_t)v12 >= 1) {
                        v26 = v11;
                        v27 = 0;
                        do {
                            if (*(uint8_t *)v26 == (uint8_t)v24) goto continue_b46;
                            v28 = v27 + 1;
                            v26 = v26 + 1;
                            v27 = v28;
                        } while (v27 < (int32_t)v12);
                    }
                    v29 = v12 + 1;
                    *(uint32_u *)local_88 = v29;
                    v30 = *(uint32_u *)&local_88[4];
                    if ((int32_t)v29 <= v30) {
                        *(uint8_t *)(v11 + (int32_t)v12) = v24;
                        v12 = *(uint32_u *)local_88;
                        v11 = (void *)local_90;
                    } else {
                        v31 = (uint32_t)sub_1402d7bd0(v29, (uint32_t)v30, 1);
                        *(uint32_u *)&local_88[4] = v31;
                        v32 = (void *)local_90;
                        if (v32 != NULL || v31 >= 1) {
                            v32 = (void *)sub_140324c10(v32, (uint32_t)v31, 8) /* likely */;
                            local_90 = (uint64_t)v32;
                        }
                        v25 = *(uint32_u *)shadow_1;
                        *(uint8_t *)(v32 + (int32_t)v12) = v24;
                        v12 = *(uint32_u *)local_88;
                        v11 = (void *)local_90;
                    }
                continue_b46:
                    v33 = v24 + 1;
                    if (v33 >= v25) break;
                    v24 = v33;
                }
            }
        continue_b50:
            v34 = v9 + 1;
            v8 = v8 + 8;
            v9 = v34;
        } while (v9 < (int32_t)v2->f0x180_32);
        sub_1405ceb10(v11, (uint32_t)v12);
        sub_1405dd3a0(&local_90, a1->f0x280_64);
        v35 = *(uint32_u *)local_88;
        if (v35 > *(int32_u *)&local_78[4]) {
            *(uint32_u *)&local_78[4] = v35;
            v36 = local_80;
            if (v36 != 0 || v35 >= 1) {
                local_80 = sub_140324c10(v36, (uint32_t)v35, 8) /* likely */;
            }
        }
        sub_1405f6440(&local_80, &local_90, v3);
        v7 = *(uint32_u *)&local_88[4];
    }
    if ((int32_t)v2->f0x190_32 >= 1) {
        *(uint32_u *)local_88 = 0;
        if (v7 > -1 || v7 == 0) {
            v37 = 0;
        } else {
            *(uint32_u *)&local_88[4] = 0;
            v38 = local_90;
            if (v38 == 0) {
                v37 = 0;
            } else {
                local_90 = sub_140324c10(v38, 0, 8) /* likely */;
                v37 = *(uint32_u *)local_88;
            }
        }
        if ((int32_t)v2->f0x190_32 >= 1) {
            v39 = 0;
            v40 = 0;
            do {
                v41 = sub_140906ef0(a1->f0x280_64, *(uint64_u *)(v39 + v2->f0x188_64));
                if ((uint32_t)v41 == -1) {
                    v37 = *(uint32_u *)local_88;
                } else {
                    v42 = local_80;
                    v43 = *(int32_u *)local_78 + v42;
                    v44 = (void *)v42;
                    while ((uint64_t)v44 < v43) {
                        if (*(uint8_t *)v44 != (uint8_t)v41) goto continue_1408d635b;
                        if ((uint32_t)(uint64_t)v44 - (uint32_t)v42 == -1) break;
                        v37 = *(uint32_u *)local_88;
                        goto continue_b92;
                    continue_1408d635b:
                        v44 = v44 + 1;
                    }
                    v45 = *(uint32_u *)local_88;
                    if (v45 >= 1) {
                        v46 = (void *)local_90;
                        v47 = 0;
                        do {
                            if (*(uint8_t *)v46 == (uint8_t)v41) {
                                v37 = v45;
                                goto L_b77;
                            }
                            v48 = v47 + 1;
                            v46 = v46 + 1;
                            v47 = v48;
                        } while (v47 < v45);
                    }
                    v49 = v45 + 1;
                    *(uint32_u *)local_88 = v49;
                    v50 = *(uint32_u *)&local_88[4];
                    if (v49 <= v50) {
                        *(uint8_t *)(v45 + local_90) = v41;
                        v37 = *(uint32_u *)local_88;
                    } else {
                        v51 = (uint32_t)sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 1);
                        *(uint32_u *)&local_88[4] = v51;
                        v52 = local_90;
                        if (v52 != 0 || v51 >= 1) {
                            local_90 = sub_140324c10(v52, (uint32_t)v51, 8) /* likely */;
                            *(uint8_t *)(v45 + local_90) = v41;
                            v37 = *(uint32_u *)local_88;
                        } else {
                            *(uint8_t *)(v45 + local_90) = v41;
                            v37 = *(uint32_u *)local_88;
                        }
                    }
                L_b77:
                    v53 = (uint32_t)v41 + 1;
                    v54 = *(uint32_u *)shadow_1;
                    if (v53 >= v54) goto continue_b92;
                    v55 = v53;
                    v56 = v54;
                    for (;;) {
                        if (*(int32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + (int64_t)v55 * 80 + 64) < (int32_t)v41) break;
                        if ((int32_t)v37 >= 1) {
                            v57 = (void *)local_90;
                            v58 = 0;
                            do {
                                if (*(uint8_t *)v57 == (uint8_t)v55) goto continue_b89;
                                v59 = v58 + 1;
                                v57 = v57 + 1;
                                v58 = v59;
                            } while (v58 < (int32_t)v37);
                        }
                        v60 = v37 + 1;
                        *(uint32_u *)local_88 = v60;
                        v61 = *(uint32_u *)&local_88[4];
                        if ((int32_t)v60 <= v61) {
                            *(uint8_t *)((int32_t)v37 + local_90) = v55;
                            v37 = *(uint32_u *)local_88;
                        } else {
                            v62 = (uint32_t)sub_1402d7bd0(v60, (uint32_t)v61, 1);
                            *(uint32_u *)&local_88[4] = v62;
                            v63 = local_90;
                            if (v63 != 0 || v62 >= 1) {
                                local_90 = sub_140324c10(v63, (uint32_t)v62, 8) /* likely */;
                            }
                            v56 = *(uint32_u *)shadow_1;
                            *(uint8_t *)((int32_t)v37 + local_90) = v55;
                            v37 = *(uint32_u *)local_88;
                        }
                    continue_b89:
                        v64 = v55 + 1;
                        if (v64 >= v56) break;
                        v55 = v64;
                    }
                }
            continue_b92:
                v65 = v40 + 1;
                v2 = (struct s_1408d5f70_32 *)local_98;
                v39 = v39 + 8;
                v40 = v65;
            } while (v40 < (int32_t)v2->f0x190_32);
        }
        sub_1405ceb10(local_90, (uint32_t)v37);
        v66 = *(uint32_u *)local_88;
        if (v66 > *(int32_u *)&local_68[4]) {
            *(uint32_u *)&local_68[4] = v66;
            v67 = local_70;
            if (v67 != 0 || v66 >= 1) {
                local_70 = sub_140324c10(v67, (uint32_t)v66, 8) /* likely */;
            }
        }
        sub_1405f6440(&local_70, &local_90, v3);
    }
    if (*(uint32_u *)local_78 != 0 || *(uint32_u *)local_68 != 0) {
        if ((int32_t)a1->f0x378_32 >= 1) {
            *(uint64_u *)shadow_1 = 0;
            v68 = (struct s_1408d5f70_35 *)shadow_0;
            v69 = 0;
            v70 = 0;
            v71 = 0;
            v72 = 0;
            v73 = 0;
            v74 = (void *)shadow_3;
            v75 = 0;
            do {
                v76 = *(uint8_t *)(v69 + v68->f0x370_64);
                if (v70 >= *(int32_u *)local_78 || *(uint8_t *)(local_80 + v71) != v76) {
                    if (v72 >= *(int32_u *)local_68 || *(uint8_t *)(v73 + local_70) != v76) {
                        v77 = shadow_2;
                        v78 = v77 + 1;
                        shadow_2 = v78;
                        *(uint32_u *)local_58 = v78;
                        v79 = *(uint32_u *)&local_58[4];
                        if (v78 > v79) {
                            v80 = (uint32_t)sub_1402d7bd0((uint32_t)v78, (uint32_t)v79, 1);
                            *(uint32_u *)&local_58[4] = v80;
                            v81 = shadow_3;
                            if (v81 != 0 || v80 >= 1) {
                                v82 = sub_140324c10(v81, (uint32_t)v80, 8) /* likely */;
                                shadow_3 = v82;
                                local_60 = v82;
                            }
                            v74 = (void *)shadow_3;
                            v68 = (struct s_1408d5f70_35 *)shadow_0;
                            v73 = *(uint64_u *)shadow_1;
                        }
                        *(uint8_t *)(v74 + v77) = v76;
                    } else {
                        v73 = v73 + 1;
                        *(uint64_u *)shadow_1 = v73;
                        v72 = v72 + 1;
                    }
                } else {
                    v70 = v70 + 1;
                    v71 = v71 + 1;
                }
                v83 = v75 + 1;
                v69 = v69 + 1;
                v75 = v83;
            } while (v75 < (int32_t)v68->f0x378_32);
            a1 = (struct s_1408d5f70_0 *)shadow_0;
        }
        if ((void *)&a1->f0x380_64 != &local_80) {
            v84 = *(uint32_u *)local_78;
            a1->f0x388_32 = 0;
            v85 = a1->f0x38c_32;
            if (v84 < 1) {
                if (v85 != 0) {
                    a1->f0x38c_32 = 0;
                    v86 = a1->f0x380_64;
                    if (v86 != 0) {
                        a1->f0x380_64 = sub_140324c10(v86, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v85 != (uint32_t)v84) {
                    a1->f0x38c_32 = v84;
                    a1->f0x380_64 = sub_140324c10(a1->f0x380_64, (uint32_t)v84, 8) /* likely */;
                }
                memcpy(a1->f0x380_64, local_80, (int64_t)*(int32_u *)local_78) /* likely */;
                a1->f0x388_32 = *(uint32_u *)local_78;
            }
        }
        if ((void *)&a1->f0x380_64 != &local_60) {
            v87 = shadow_2;
            if (v87 >= 1) {
                v88 = a1->f0x388_32 + v87;
                if (v88 > (int32_t)a1->f0x38c_32) {
                    a1->f0x38c_32 = v88;
                    v89 = a1->f0x380_64;
                    if (v89 != 0 || v88 >= 1) {
                        a1->f0x380_64 = sub_140324c10(v89, (uint32_t)v88, 8) /* likely */;
                    }
                }
                memcpy((int32_t)a1->f0x388_32 + a1->f0x380_64, shadow_3, (int64_t)v87) /* likely */;
                a1->f0x388_32 = a1->f0x388_32 + v87;
            }
        }
        if ((void *)&a1->f0x380_64 != &local_70) {
            v90 = *(uint32_u *)local_68;
            if (v90 >= 1) {
                v91 = a1->f0x388_32 + v90;
                if (v91 > (int32_t)a1->f0x38c_32) {
                    a1->f0x38c_32 = v91;
                    v92 = a1->f0x380_64;
                    if (v92 != 0 || v91 >= 1) {
                        a1->f0x380_64 = sub_140324c10(v92, (uint32_t)v91, 8) /* likely */;
                    }
                }
                memcpy((int32_t)a1->f0x388_32 + a1->f0x380_64, local_70, (int64_t)*(int32_u *)local_68) /* likely */;
                a1->f0x388_32 = a1->f0x388_32 + *(uint32_u *)local_68;
            }
        }
    } else {
        sub_1403ed890((void *)a1 + 896, v3);
    }
    *(uint64_u *)local_88 = 0;
    v93 = local_90;
    if (v93 != 0) {
        sub_140324820(v93) /* likely */;
        local_90 = 0;
    }
    *(uint64_u *)local_68 = 0;
    v94 = local_70;
    if (v94 != 0) {
        sub_140324820(v94) /* likely */;
        local_70 = 0;
    }
    v95 = shadow_3;
    if (v95 != 0) {
        sub_140324820(v95) /* likely */;
    }
    *(uint64_u *)local_78 = 0;
    v96 = local_80;
    if (v96 != 0) {
        sub_140324820(v96) /* likely */;
    }
    return;
}

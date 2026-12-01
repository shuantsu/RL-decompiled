/* sub_140aafb40 @ 0x140aafb40
 * 1638 bytes, 80 blocks, 414 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aafba5 sub_1402d86e0
 *   0x140aafc5f sub_140a7e1e0
 *   0x140aafc8a memset (import)
 *   0x140aafcdf sub_140390380
 *   0x140aafd2e sub_1402d7bd0
 *   0x140aafd77 sub_140390380
 *   0x140aafdb8 memcpy (import)
 *   0x140aafdd5 memset (import)
 *   0x140aafec6 (indirect)
 *   0x140aaff35 sub_140a7a4d0
 *   0x140ab0083 sub_140a98940
 *   0x140ab00e3 sub_140a98940
 *   0x140ab0109 (indirect)
 *   0x140ab0178 sub_1402d86e0
 * structure: 40 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2a300 g_141d2a300 stored
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: void sub_140aafb40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140aafb40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aafb40_32 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[96];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aafb40_0) == 176, "");

struct s_140aafb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24032];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aafb40_32) == 24036, "");

struct s_140aafb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aafb40_33) == 28, "");

struct s_140aafb40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aafb40_34) == 24, "");

struct s_140aafb40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aafb40_37 * */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140aafb40_36 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[1156];
    uint32_t f0x500_32;
    uint8_t f0x504_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aafb40_35) == 1285, "");

struct s_140aafb40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aafb40_36) == 24, "");

struct s_140a7a4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aafb40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aafb40_37) == 24, "");

struct s_140aafb40_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aafb40_38) == 12, "");

// 0x140aafb40 sub_140aafb40 (1638 bytes)
// likely: that there is no result (heuristic)
void sub_140aafb40(struct s_140aafb40_0 *a1)
{
    struct s_140aafb40_32 *v1;
    int32_t v2, v13, v17, v20, v23, v24, v25, v26, v30, v33, v52, v54, v67, v68;
    uint32_t v3, v11, v14, v42, v45, v46, v47, v57, v59, v66;
    uint64_t v4, v7, v8, v9, v16, v21, v22, v27, v29, v31, v32, v34, v35, v36, v38, v41, v49, v51, v53,
        v55, v60, v62, v64;
    struct s_140aafb40_34 *v5;
    void *v6, *v10, *v12, *v15, *v18, *v19, *v28, *v39, *v40, *v44, *v56;
    struct s_140aafb40_35 *v37;
    struct s_140aafb40_36 *v43, *v50;
    struct s_140a7a4d0_0 *v48;
    uint8_t v58;
    uint128_t v61, v63;
    struct s_140aafb40_38 *v65;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_8c[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];

    local_50 = (uint64_t)a1;
    v1 = (struct s_140aafb40_32 *)a1->f0x0_64;
    local_a8 = (uint64_t)v1 + 0x5db8;
    local_a0 = 0;
    local_9c = 1;
    local_98 = (uint64_t)v1 + 0x5dc8;
    local_90 = 0xffffffff;
    *(uint64_u *)local_8c = 0;
    if (v1->f0x5de0_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_a0);
        v2 = *(uint32_u *)local_8c;
    }
    v3 = local_e4;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_98 + 24)) break;
        v4 = v2;
        local_b8 = v4;
        v5 = (struct s_140aafb40_34 *)(a1->f0xa8_64 + v4 * 48);
        local_b0 = (uint64_t)v5;
        local_e8 = 0;
        v6 = (void *)v5 + 24;
        local_d8 = (uint64_t)v6;
        if ((int32_t)a1->f0xa0_32 < 1) {
            local_d8 = (uint64_t)v6;
        } else {
            v7 = v4 * 216;
            local_c8 = v7;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(a1->f0x98_64 + v8 + 2528) + v7;
                v10 = (void *)(v9 + 168);
                v11 = *(uint32_u *)v6;
                v12 = (void *)(v9 + 192);
                *(uint32_u *)v12 = 0;
                v13 = (int32_t)(v11 + 31) / 32;
                v14 = v13 << 5;
                v15 = (void *)(v9 + 196);
                if (*(uint32_u *)v15 != v14) {
                    *(uint32_u *)v15 = v14;
                    sub_140a7e1e0(v10, 0);
                }
                if (v11 != 0) {
                    *(uint32_u *)v12 = v11;
                    v16 = *(uint64_u *)(v9 + 184);
                    memset((v16 == 0 ? (uint64_t)v10 : 0) | v16, 0, (int64_t)v13 << 2) /* likely */;
                }
                v17 = *(uint32_u *)v6;
                v18 = (void *)(v9 + 208);
                *(uint32_u *)v18 = 0;
                v19 = (void *)(v9 + 212);
                if (*(uint32_u *)v19 != (uint32_t)v17) {
                    *(uint32_u *)v19 = v17;
                    if (v17 >= 1) {
                        v20 = v17 << 2;
                        v21 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                        v22 = v20 + v21;
                        if (v22 > *(uint64_u *)&g_1424f6938) {
                            sub_140390380(&g_1424f6920, (uint32_t)(v20 + 8));
                            v21 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                            v22 = v20 + v21;
                        }
                        *(uint64_u *)&g_1424f6930 = v22;
                        *(uint64_u *)(v9 + 200) = v21;
                    }
                }
                v23 = *(uint32_u *)v6;
                v24 = *(uint32_u *)v18;
                v25 = v24 + v23;
                *(uint32_u *)v18 = v25;
                v26 = *(uint32_u *)v19;
                if (v25 <= v26) goto continue_b24;
                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 4);
                *(uint32_u *)v19 = v27;
                v28 = (void *)(v9 + 200);
                v29 = *(uint64_u *)v28;
                if ((int32_t)v27 >= 1) {
                    v30 = v27 << 2;
                    v31 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v32 = v30 + v31;
                    if (v32 > *(uint64_u *)&g_1424f6938) {
                        sub_140390380(&g_1424f6920, (uint32_t)(v30 + 8));
                        v31 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                        v32 = v31 + v30;
                    }
                    *(uint64_u *)&g_1424f6930 = v32;
                    *(uint64_u *)v28 = v31;
                    if (v29 != 0 && v24 >= 1) {
                        memcpy(v31, v29, (int64_t)(int32_t)(((int32_t)v27 <= v24 ? (uint32_t)v27 : (uint32_t)v24) << 2)) /* likely */;
                    }
                }
                v6 = (void *)local_d8;
            continue_b24:
                memset(*(uint64_u *)(v9 + 200) + ((int64_t)v24 << 2), 0, (int64_t)v23 << 2) /* likely */;
                v33 = local_e8 + 1;
                local_e8 = v33;
                a1 = (struct s_140aafb40_0 *)local_50;
                v8 = v8 + 5248;
                v7 = local_c8;
            } while (v33 < (int32_t)a1->f0xa0_32);
            v5 = (struct s_140aafb40_34 *)local_b0;
            v4 = local_b8;
            v3 = local_e4;
        }
        local_e8 = 0;
        if (*(int32_u *)v6 < 1) goto continue_b77;
        local_e0 = 0;
        local_c8 = 0;
        v34 = 0;
        v35 = 0;
        v36 = 0;
        do {
            v37 = *(ptr_u *)(v34 + v5->f0x10_64);
            v37->f0x78_32 = v35;
            local_d0 = 0;
            if ((int32_t)a1->f0xa0_32 < 1) goto continue_b76;
            local_e4 = rol32(1, (uint8_t)v35 & 0x1f);
            v38 = 0;
            do {
                v39 = (void *)(a1->f0x98_64 + v38);
                v40 = (void *)v37->f0x70_64;
                if (v40 != NULL && v40 != v39) goto continue_b74;
                v41 = v4 * 216 + *(uint64_u *)(v39 + 2528);
                if (*(uint32_u *)v41 == 0) goto continue_b74;
                v42 = v3 & 0xe0000400;
                v43 = (struct s_140aafb40_36 *)v37->f0x60_64;
                if (v43 == NULL) {
                    v3 = v42 | 0x48b;
                } else {
                    v44 = (void *)v43->f0x8_64;
                    if (v44 == NULL) {
                        v3 = v42 | 0x48b;
                    } else {
                        v45 = *(uint32_u *)VCALL(v44, 11)(v44, local_58, v39, v35) /* likely */;
                        v3 = (v45 & 0x180) != 0 ? v45 : v45 | 0x80;
                    }
                }
                *(uint32_u *)(v36 + *(uint64_u *)(v41 + 200)) = v3;
                if (((uint8_t)((v3 >> 1) | v3) & 1) != 0 || ((uint8_t)v3 & 8) != 0) {
                    v46 = 1;
                } else {
                    v46 = 0;
                }
                if ((*(uint8_t *)(v39 + 4840) & 0x10) != 0) {
                    v47 = 0;
                } else {
                    v48 = *(ptr_u *)(v39 + 24);
                    if (v48 == NULL) {
                        v47 = 0;
                    } else {
                        v49 = *(uint64_u *)(v37->f0x0_64 + 16);
                        v50 = (struct s_140aafb40_36 *)v37->f0x60_64;
                        if (v50 == NULL) {
                            v51 = 0;
                        } else {
                            v51 = v50->f0x10_64;
                        }
                        if ((uint32_t)sub_140a7a4d0(v48, v51, v49, v37->f0x500_32) == 0) {
                            v47 = 0;
                        } else {
                            v47 = 1;
                        }
                    }
                }
                if (v46 == 0) {
                    v35 = local_e8;
                    v36 = local_e0;
                } else {
                    v52 = local_e8;
                    if (v47 != 0) {
                        v35 = (uint32_t)v52;
                    } else {
                        v53 = *(uint64_u *)(v41 + 184);
                        if (v52 > -1) {
                            v54 = v52;
                        } else {
                            v54 = v52 + 31;
                        }
                        v55 = ((v53 == 0 ? v41 + 168 : 0) | v53) + ((int64_t)(v54 >> 5) << 2);
                        *(uint32_u *)v55 = *(uint32_u *)v55 | local_e4;
                        v56 = v39 + 4636;
                        v57 = 0;
                        for (;;) {
                            v58 = *(uint8_t *)v56;
                            if (v57 == 0) {
                                *(uint8_t *)v56 = ((uint8_t)(v3 >> 6) & 1) | v58;
                                v56 = v56 + 1;
                                v57 = v57 + 1;
                            } else if (v57 == 1) {
                                *(uint8_t *)v56 = ((uint8_t)(v3 >> 7) & 1) | v58;
                                v56 = v56 + 1;
                                v57 = v57 + 1;
                            } else if (v57 == 2) {
                                *(uint8_t *)v56 = ((uint8_t)(v3 >> 8) & 1) | v58;
                                v56 = v56 + 1;
                                v57 = v57 + 1;
                            } else {
                                if (v57 == 3) {
                                    *(uint8_t *)v56 = ((uint8_t)(v3 >> 9) & 1) | v58;
                                    break;
                                }
                                *(uint8_t *)v56 = v58;
                                v59 = v57 + 1;
                                if (v59 >= 4) break;
                                v56 = v56 + 1;
                                v57 = v59;
                            }
                        }
                        v60 = a1->f0x30_64;
                        if ((v37->f0x504_8 & 0x40) == 0) {
                            *(uint64_u *)local_38 = 0;
                            *(uint64_u *)&local_38[8] = (uint32_t)v60 & 0x40000000;
                            v61 = *(uint128_u *)local_38;
                            if ((uint64_t)(v61 | v_shuffle8x16(v61, v61, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                                v35 = (uint32_t)v52;
                                v36 = local_e0;
                                goto continue_b74;
                            }
                            v62 = a1->f0x98_64 + v38;
                            local_78 = v62;
                            local_80 = (uint64_t)&g_141d2a300;
                            local_70 = v62;
                            *(uint128_u *)local_68 = 0;
                            sub_140a98940(v37, &local_80);
                        } else {
                            *(uint64_u *)local_48 = 0;
                            *(uint64_u *)&local_48[8] = v60 & 0x40000000000;
                            v63 = *(uint128_u *)local_48;
                            if ((uint64_t)(v63 | v_shuffle8x16(v63, v63, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                                v35 = (uint32_t)v52;
                                v36 = local_e0;
                                goto continue_b74;
                            }
                            v64 = a1->f0x98_64 + v38;
                            local_78 = v64;
                            local_80 = (uint64_t)&g_141d2a300;
                            local_70 = v64;
                            *(uint128_u *)local_68 = 0;
                            sub_140a98940(v37, &local_80);
                        }
                        v65 = *(ptr_u *)local_68;
                        if (v65 == NULL) {
                            v35 = local_e8;
                        } else {
                            v66 = v65->f0x8_32;
                            v65->f0x8_32 = v66 - 1;
                            if (v66 != 1) {
                                v35 = local_e8;
                            } else {
                                VCALL(v65, 0)(v65, 1) /* likely */;
                                v35 = local_e8;
                            }
                        }
                    }
                    v36 = local_e0;
                }
            continue_b74:
                v67 = local_d0 + 1;
                local_d0 = v67;
                v38 = v38 + 5248;
                v4 = local_b8;
            } while (v67 < (int32_t)a1->f0xa0_32);
            local_e4 = v3;
            v34 = local_c8;
            v6 = (void *)local_d8;
        continue_b76:
            v68 = (uint32_t)v35 + 1;
            local_e8 = v68;
            v34 = v34 + 16;
            local_c8 = v34;
            v36 = v36 + 4;
            local_e0 = v36;
            v5 = (struct s_140aafb40_34 *)local_b0;
            v35 = (uint32_t)v68;
            v4 = local_b8;
        } while (v68 < *(int32_u *)v6);
    continue_b77:
        local_90 = local_90 & ~local_9c;
        sub_1402d86e0(&local_a0);
        v2 = *(uint32_u *)local_8c;
    }
    return;
}

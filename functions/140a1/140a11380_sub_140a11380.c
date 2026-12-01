/* sub_140a11380 @ 0x140a11380
 * 1344 bytes, 68 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d6d90, unwind sub_1419d6da0, unwind sub_1419d6db0
 * calls:
 *   0x140a113bf sub_140451380
 *   0x140a11559 sub_140a16c30
 *   0x140a11578 (indirect)
 *   0x140a11594 (indirect)
 *   0x140a115af (indirect)
 *   0x140a115c6 sub_140a0cdf0
 *   0x140a115df (indirect)
 *   0x140a115ea sub_1404384d0
 *   0x140a115f9 sub_140324820
 *   0x140a11701 sub_140453810
 *   0x140a11730 sub_1402d7bd0
 *   0x140a11750 sub_140324c10
 *   0x140a11788 sub_14038f5c0
 *   0x140a117fd sub_1402d7bd0
 *   0x140a1181f sub_140324c10
 *   0x140a118a0 sub_140a7a5f0
 * structure: 36 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x141b947b0 g_141b947b0 stored
 *   0x141d22e08 g_141d22e08 stored
 *   0x141d24198 g_141d24198 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a11380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a11380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11380_0) == 100, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

struct s_140a11380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[96];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11380_32) == 140, "");

struct s_140a11380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11380_33) == 20, "");

struct s_140a11380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140a11380_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11380_34) == 32, "");

struct class_141b947b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_140a11380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11380_35) == 344, "");

struct s_140a11380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11380_36) == 12, "");

// 0x140a11380 sub_140a11380 (1344 bytes)
// likely: that there is no result (heuristic)
void sub_140a11380(struct s_140a11380_0 *a1, void *a2, uint64_t a3, struct class_141b90da8 *a4)
{
    int32_t v1, v11, v31, v33, v38, v39, v55, v56, v58, v59, v64, v65, v66, v71;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v10, *v24, *v25, *v27, *v29, *v34, *v35;
    uint64_t v8, v12, v15, v22, v23, v26, v28, v30, v32, v36, v37, v40, v41, v42, v43, v44, v45, v48,
        v49, v50, v51, v52, v53, v57, v60, v67, v68, v69;
    uint32_t v9, v16, v17, v18, v19, v20, v46, v47, v54, v62;
    struct s_140a11380_32 *v13;
    uint8_t v14;
    struct s_140a11380_33 *v21;
    struct s_140a11380_34 *v61;
    struct class_141b947b0 *v63;
    struct s_140a11380_35 *v70;
    struct s_140a11380_36 *v72;
    uint8_t local_e8[8];
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x60_32;
    if (v1 == 0) {
        v2 = (void *)a4 + 8;
        v3 = (void *)a4 + 16;
        v4 = (void *)a4 + 32;
        v5 = (void *)a4 + 48;
        v6 = (void *)a4 + 72;
        v7 = (void *)a4 + 80;
    } else {
        v8 = a1->f0x58_64;
        v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 80 : 0) | v8) + (((int32_t)sub_140451380(a4) & ((int64_t)v1 - 1)) << 2));
        if (v9 == -1) {
            v2 = (void *)a4 + 8;
            v3 = (void *)a4 + 16;
            v4 = (void *)a4 + 32;
            v5 = (void *)a4 + 48;
            v6 = (void *)a4 + 72;
            v7 = (void *)a4 + 80;
        } else {
            v10 = (void *)a1->f0x18_64;
            v11 = v9;
            v12 = a4->f0x8_64;
            do {
                v13 = v10 + (int64_t)v11 * 160;
                if (*(uint64_u *)((void *)v13 + 48) != v12 || *(uint64_u *)((void *)v13 + 56) != a4->f0x10_64) goto continue_b11;
                v14 = a4->f0x20_32 ^ *(uint32_u *)((void *)v13 + 72);
                if ((v14 & 1) == 0 && (v14 & 2) == 0 && *(uint32_u *)((void *)v13 + 88) == a4->f0x30_32 && *(uint64_u *)((void *)v13 + 112) == a4->f0x48_64 && *(uint64_u *)((void *)v13 + 120) == a4->f0x50_64) {
                    if (v11 == -1) {
                        v2 = (void *)a4 + 8;
                        v3 = (void *)a4 + 16;
                        v4 = (void *)a4 + 32;
                        v5 = (void *)a4 + 48;
                        v6 = (void *)a4 + 72;
                        v7 = (void *)a4 + 80;
                        v13 = NULL;
                        v15 = 0;
                        goto L_b14;
                    }
                    v15 = 0;
                    v2 = (void *)a4 + 8;
                    v3 = (void *)a4 + 16;
                    v4 = (void *)a4 + 32;
                    v5 = (void *)a4 + 48;
                    v6 = (void *)a4 + 72;
                    v7 = (void *)a4 + 80;
                    goto L_b14;
                }
                v12 = a4->f0x8_64;
            continue_b11:
                v16 = *(uint32_u *)((void *)v13 + 152);
                v11 = v16;
            } while (v11 != -1);
            v2 = (void *)a4 + 8;
            v3 = (void *)a4 + 16;
            v4 = (void *)a4 + 32;
            v5 = (void *)a4 + 48;
            v6 = (void *)a4 + 72;
            v7 = (void *)a4 + 80;
        }
    }
    v13 = NULL;
    v15 = 0;
L_b14:
    if (v13 == NULL) {
        local_d0 = (uint64_t)&g_141d22e08;
        local_c8 = v15;
        local_c0 = (uint64_t)v13;
        local_b8 = v15;
        local_b0 = (uint64_t)v13;
        local_a0 = *(uint64_u *)v2;
        local_98 = *(uint64_u *)v3;
        local_90 = a4->f0x18_64;
        v17 = *(uint32_u *)v4;
        v18 = ((local_88 ^ v17) & 1) ^ local_88;
        v19 = ((v18 ^ v17) & 2) ^ v18;
        v20 = ((v19 ^ v17) & 4) ^ v19;
        local_88 = ((v20 ^ v17) & 8) ^ v20;
        local_84 = a4->f0x24_32;
        local_80 = a4->f0x28_32;
        local_a8 = (uint64_t)&g_141b90da8;
        local_78 = *(uint32_u *)v5;
        local_70 = a4->f0x38_64;
        local_68 = a4->f0x40_64;
        local_60 = *(uint64_u *)v6;
        local_58 = *(uint64_u *)v7;
        local_50 = v15;
        local_48 = 0xffffffff;
        v21 = (struct s_140a11380_33 *)shadow_0;
        local_40 = (uint64_t)v21;
        v22 = *(uint64_u *)sub_140a16c30(&local_a8, local_e8, 0);
        v23 = local_50;
        if (v22 != 0) {
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 204)(v24, v22) /* likely */;
        }
        local_50 = v22;
        if (v23 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 230)(v25, v23) /* likely */;
        }
        v26 = *(uint64_u *)local_e8;
        if (v26 != 0) {
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 230)(v27, v26) /* likely */;
        }
        sub_140a0cdf0((void *)a1 + 24, local_e8, &local_d0, 0);
        v28 = local_50;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 230)(v29, v28) /* likely */;
        }
        sub_1404384d0(&local_b8);
        v30 = local_c8;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        v31 = *(uint32_u *)local_e8;
        v13 = (struct s_140a11380_32 *)((int64_t)v31 * 160 + a1->f0x18_64);
        v13->f0x88_32 = v31;
        *(uint64_u *)&g_142501900 = (uint64_t)(v13->f0x24_32 << 5) + 152 + ((v13->f0x14_32 << 3) + *(uint64_u *)&g_142501900);
        v32 = (uint32_t)v15;
        v33 = v21->f0x10_32 - 1;
        if (v33 < 1) {
            sub_140453810((void *)v21 + 8, local_e8, (uint32_t)v32);
        } else {
            v34 = (void *)a1->f0x18_64;
            v35 = (void *)v21->f0x8_64;
            v36 = *(uint64_u *)((void *)v13 + 112);
            v37 = (uint32_t)v33;
            do {
                v38 = v37 + v32;
                v39 = (v38 - (v38 >> 31)) >> 1;
                v40 = (int64_t)*(int32_u *)(v35 + ((int64_t)v39 << 2)) * 160 + (uint64_t)v34;
                v41 = *(uint64_u *)(v40 + 112);
                if (v41 < v36) {
                    v32 = (uint32_t)(v39 + 1);
                } else {
                    if (v41 <= v36) {
                        v42 = *(uint64_u *)((void *)v13 + 96);
                        v43 = *(uint64_u *)(v40 + 96);
                        if (v43 < v42) {
                            v32 = (uint32_t)(v39 + 1);
                            continue;
                        }
                        if (v43 <= v42) {
                            v44 = *(uint64_u *)((void *)v13 + 104);
                            v45 = *(uint64_u *)(v40 + 104);
                            if (v45 < v44) {
                                v32 = (uint32_t)(v39 + 1);
                                continue;
                            }
                            if (v45 <= v44) {
                                v46 = *(uint32_u *)((void *)v13 + 88);
                                v47 = *(uint32_u *)(v40 + 88);
                                if (v47 < v46) {
                                    v32 = (uint32_t)(v39 + 1);
                                    continue;
                                }
                                if (v47 <= v46) {
                                    v48 = *(uint64_u *)((void *)v13 + 120);
                                    v49 = *(uint64_u *)(v40 + 120);
                                    if (v49 < v48) {
                                        v32 = (uint32_t)(v39 + 1);
                                        continue;
                                    }
                                    if (v49 <= v48) {
                                        v50 = *(uint64_u *)((void *)v13 + 48);
                                        v51 = *(uint64_u *)(v40 + 48);
                                        if (v51 < v50) {
                                            v32 = (uint32_t)(v39 + 1);
                                            continue;
                                        }
                                        if (v51 <= v50) {
                                            v52 = *(uint64_u *)((void *)v13 + 56);
                                            v53 = *(uint64_u *)(v40 + 56);
                                            if (v53 < v52) {
                                                v32 = (uint32_t)(v39 + 1);
                                                continue;
                                            }
                                            if (v53 <= v52) {
                                                v54 = v39;
                                                sub_140453810((void *)v21 + 8, local_e8, v54);
                                                goto L_b49;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v37 = (uint32_t)v39;
                }
            } while ((int32_t)v32 < (int32_t)v37);
            sub_140453810((void *)v21 + 8, local_e8, (uint32_t)v32);
        }
    }
L_b49:
    v55 = v13->f0x20_32;
    v56 = v13->f0x24_32;
    v57 = v13->f0x14_32 << 3;
    *(uint64_u *)local_e8 = v57;
    v58 = v55 + 1;
    v13->f0x20_32 = v58;
    if (v58 > v56) {
        v59 = (uint32_t)sub_1402d7bd0((uint32_t)v58, (uint32_t)v56, 32);
        v13->f0x24_32 = v59;
        v60 = v13->f0x18_64;
        if (v60 != 0 || v59 >= 1) {
            v13->f0x18_64 = sub_140324c10(v60, (uint32_t)(v59 << 5), 8) /* likely */;
        }
    }
    v61 = (struct s_140a11380_34 *)(((int64_t)v55 << 5) + v13->f0x18_64);
    if (v61 != NULL) {
        v62 = v13->f0x88_32;
        *(uint64_u *)((void *)v61 + 8) = shadow_1;
        *(ptr_u *)local_e0 = (void *)v61 + 16;
        v63 = (struct class_141b947b0 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)local_e0 = v63;
        if (v63 != NULL) {
            *(uint128_u *)v63 = 0;
            v63->f0x8_32 = 1;
            v63->f0xc_32 = 1;
            v63->vt = (void *)&g_141b947b0;
            v63->f0x10_64 = (uint64_t)&g_141d24198;
            v63->f0x18_64 = shadow_0;
            v63->f0x20_32 = v62;
            v63->f0x24_32 = v55;
        }
        v61->f0x10_64 = (uint64_t)&v63->f0x10_64;
        v61->f0x18_64 = (uint64_t)v63;
        v57 = *(uint64_u *)local_e8;
    }
    v64 = v13->f0x10_32;
    v65 = v64 + 1;
    v13->f0x10_32 = v65;
    v66 = v13->f0x14_32;
    if (v65 > v66) {
        v67 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v66, 8);
        v13->f0x14_32 = v67;
        v68 = v13->f0x8_64;
        if (v68 != 0 || (int32_t)v67 >= 1) {
            v13->f0x8_64 = sub_140324c10(v68, (uint32_t)(v67 << 3), 8) /* likely */;
        }
    }
    v69 = v13->f0x8_64 + ((int64_t)v64 << 3);
    v70 = (struct s_140a11380_35 *)shadow_1;
    if (v69 != 0) {
        v71 = v70->f0x154_32;
        *(uint32_u *)v69 = v71 >> 5;
        *(uint32_u *)(v69 + 4) = (uint32_t)1 << ((uint8_t)v71 & 0x1f);
    }
    *(uint64_u *)&g_142501900 = *(uint64_u *)&g_142501900 + ((v13->f0x14_32 << 3) - (uint64_t)(uint32_t)(v56 << 5) + (v13->f0x24_32 << 5) - v57);
    *(uint128_u *)local_e0 = 0;
    v72 = (struct s_140a11380_36 *)v61->f0x18_64;
    if (v72 != NULL) {
        v72->f0x8_32 = v72->f0x8_32 + 1;
    }
    *(uint64_u *)local_e0 = v61->f0x10_64;
    *(uint64_u *)&local_e0[8] = v61->f0x18_64;
    sub_140a7a5f0(v70, local_e0);
    return;
}

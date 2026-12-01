/* sub_140aa2b30 @ 0x140aa2b30
 * 1433 bytes, 71 blocks, 393 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa2b6b sub_140451380
 *   0x140aa2d0f sub_140a73ec0
 *   0x140aa2d2e (indirect)
 *   0x140aa2d4a (indirect)
 *   0x140aa2d65 (indirect)
 *   0x140aa2d7c sub_140aa2860
 *   0x140aa2d95 (indirect)
 *   0x140aa2da0 sub_1404384d0
 *   0x140aa2db5 sub_140324820
 *   0x140aa2eb7 sub_1402d7bd0
 *   0x140aa2eda sub_140324c10
 *   0x140aa2f03 memmove (import)
 *   0x140aa2f39 sub_1402d7bd0
 *   0x140aa2f59 sub_140324c10
 *   0x140aa2f91 sub_14038f5c0
 *   0x140aa3006 sub_1402d7bd0
 *   0x140aa3028 sub_140324c10
 *   0x140aa30a9 sub_140a7a5f0
 * structure: 36 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x141b947b0 g_141b947b0 stored
 *   0x141d2ebf0 g_141d2ebf0 stored
 *   0x141d2f120 g_141d2f120 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140aa2b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa2b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2b30_0) == 100, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_140aa2b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[88];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2b30_32) == 132, "");

struct s_140aa2b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140aa2b30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2b30_33) == 32, "");

struct class_141b947b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_140aa2b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2b30_34) == 344, "");

struct s_140aa2b30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa2b30_35) == 12, "");

// 0x140aa2b30 sub_140aa2b30 (1433 bytes)
// likely: that there is no result (heuristic)
void sub_140aa2b30(struct s_140aa2b30_0 *a1, void *a2, uint64_t a3, struct class_141b90da8 *a4)
{
    int32_t v1, v12, v31, v32, v38, v39, v53, v54, v59, v60, v62, v63, v68, v69, v70, v75;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v13, *v24, *v25, *v27, *v29, *v34, *v35;
    uint64_t v9, v10, v16, v22, v23, v26, v28, v30, v33, v36, v37, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v55, v56, v57, v58, v61, v64, v71, v72, v73;
    uint32_t v11, v17, v18, v19, v20, v21, v52, v66;
    struct s_140aa2b30_32 *v14;
    uint8_t v15;
    struct s_140aa2b30_33 *v65;
    struct class_141b947b0 *v67;
    struct s_140aa2b30_34 *v74;
    struct s_140aa2b30_35 *v76;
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
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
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
        v6 = (void *)a4 + 56;
        v7 = (void *)a4 + 64;
        v8 = (void *)a4 + 72;
    } else {
        v9 = sub_140451380(a4);
        v10 = a1->f0x58_64;
        v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 80 : 0) | v10) + ((((int64_t)v1 - 1) & (int32_t)v9) << 2));
        if (v11 == -1) {
            v2 = (void *)a4 + 8;
            v3 = (void *)a4 + 16;
            v4 = (void *)a4 + 32;
            v5 = (void *)a4 + 48;
            v6 = (void *)a4 + 56;
            v7 = (void *)a4 + 64;
            v8 = (void *)a4 + 72;
        } else {
            v12 = v11;
            v13 = (void *)a1->f0x18_64;
            do {
                v14 = v13 + (int64_t)v12 * 152;
                if (*(uint64_u *)((void *)v14 + 48) != a4->f0x8_64 || *(uint64_u *)((void *)v14 + 56) != a4->f0x10_64) goto continue_b12;
                v15 = a4->f0x20_32 ^ *(uint32_u *)((void *)v14 + 72);
                if ((v15 & 1) == 0 && (v15 & 2) == 0 && *(uint64_u *)((void *)v14 + 104) == a4->f0x40_64 && *(uint64_u *)((void *)v14 + 112) == a4->f0x48_64 && *(uint64_u *)((void *)v14 + 88) == a4->f0x30_64 && *(uint64_u *)((void *)v14 + 96) == a4->f0x38_64) {
                    if (v12 == -1) {
                        v2 = (void *)a4 + 8;
                        v3 = (void *)a4 + 16;
                        v4 = (void *)a4 + 32;
                        v5 = (void *)a4 + 48;
                        v6 = (void *)a4 + 56;
                        v7 = (void *)a4 + 64;
                        v8 = (void *)a4 + 72;
                        v14 = NULL;
                        v16 = 0;
                        goto L_b15;
                    }
                    v16 = 0;
                    v2 = (void *)a4 + 8;
                    v3 = (void *)a4 + 16;
                    v4 = (void *)a4 + 32;
                    v5 = (void *)a4 + 48;
                    v6 = (void *)a4 + 56;
                    v7 = (void *)a4 + 64;
                    v8 = (void *)a4 + 72;
                    goto L_b15;
                }
                v13 = (void *)a1->f0x18_64;
            continue_b12:
                v17 = *(uint32_u *)((void *)v14 + 144);
                v12 = v17;
            } while (v12 != -1);
            v2 = (void *)a4 + 8;
            v3 = (void *)a4 + 16;
            v4 = (void *)a4 + 32;
            v5 = (void *)a4 + 48;
            v6 = (void *)a4 + 56;
            v7 = (void *)a4 + 64;
            v8 = (void *)a4 + 72;
        }
    }
    v14 = NULL;
    v16 = 0;
L_b15:
    if (v14 == NULL) {
        local_d0 = (uint64_t)&g_141d2ebf0;
        local_c8 = v16;
        local_c0 = (uint64_t)v14;
        local_b8 = v16;
        local_b0 = (uint64_t)v14;
        local_a0 = *(uint64_u *)v2;
        local_98 = *(uint64_u *)v3;
        local_90 = a4->f0x18_64;
        v18 = *(uint32_u *)v4;
        v19 = ((local_88 ^ v18) & 1) ^ local_88;
        v20 = ((v19 ^ v18) & 2) ^ v19;
        v21 = ((v20 ^ v18) & 4) ^ v20;
        local_88 = ((v21 ^ v18) & 8) ^ v21;
        local_84 = a4->f0x24_32;
        local_80 = a4->f0x28_32;
        local_a8 = (uint64_t)&g_141b90da8;
        local_78 = *(uint64_u *)v5;
        local_70 = *(uint64_u *)v6;
        local_68 = *(uint64_u *)v7;
        local_60 = *(uint64_u *)v8;
        local_58 = v16;
        local_50 = 0xffffffff;
        local_48 = (uint64_t)a1;
        v22 = *(uint64_u *)sub_140a73ec0(&local_a8, local_e8, 0);
        v23 = local_58;
        if (v22 != 0) {
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 204)(v24, v22) /* likely */;
        }
        local_58 = v22;
        if (v23 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 230)(v25, v23) /* likely */;
        }
        v26 = *(uint64_u *)local_e8;
        if (v26 != 0) {
            v27 = *(ptr_u *)&g_1424f43b0;
            VCALL(v27, 230)(v27, v26) /* likely */;
        }
        sub_140aa2860((void *)a1 + 24, local_e8, &local_d0, 0);
        v28 = local_58;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 230)(v29, v28) /* likely */;
        }
        sub_1404384d0(&local_b8);
        local_c0 = 0;
        v30 = local_c8;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        v31 = *(uint32_u *)local_e8;
        v14 = (struct s_140aa2b30_32 *)((int64_t)v31 * 152 + a1->f0x18_64);
        v14->f0x80_32 = v31;
        *(uint64_u *)&g_142501900 = (uint64_t)(v14->f0x24_32 << 5) + 144 + ((v14->f0x14_32 << 3) + *(uint64_u *)&g_142501900);
        v32 = a1->f0x10_32 - 1;
        if (v32 < 1) {
            v33 = 0;
        } else {
            v34 = (void *)a1->f0x18_64;
            v35 = (void *)a1->f0x8_64;
            v36 = *(uint64_u *)((void *)v14 + 88);
            v37 = (uint32_t)v32;
            v33 = 0;
            do {
                v38 = v37 + v33;
                v39 = (v38 - (v38 >> 31)) >> 1;
                v40 = (int64_t)*(int32_u *)(v35 + ((int64_t)v39 << 2)) * 152 + (uint64_t)v34;
                v41 = *(uint64_u *)(v40 + 88);
                if (v41 < v36) {
                    v33 = (uint32_t)(v39 + 1);
                } else {
                    if (v41 <= v36) {
                        v42 = *(uint64_u *)((void *)v14 + 96);
                        v43 = *(uint64_u *)(v40 + 96);
                        if (v43 < v42) {
                            v33 = (uint32_t)(v39 + 1);
                            continue;
                        }
                        if (v43 <= v42) {
                            v44 = *(uint64_u *)((void *)v14 + 104);
                            v45 = *(uint64_u *)(v40 + 104);
                            if (v45 < v44) {
                                v33 = (uint32_t)(v39 + 1);
                                continue;
                            }
                            if (v45 <= v44) {
                                v46 = *(uint64_u *)((void *)v14 + 112);
                                v47 = *(uint64_u *)(v40 + 112);
                                if (v47 < v46) {
                                    v33 = (uint32_t)(v39 + 1);
                                    continue;
                                }
                                if (v47 <= v46) {
                                    v48 = *(uint64_u *)((void *)v14 + 48);
                                    v49 = *(uint64_u *)(v40 + 48);
                                    if (v49 < v48) {
                                        v33 = (uint32_t)(v39 + 1);
                                        continue;
                                    }
                                    if (v49 <= v48) {
                                        v50 = *(uint64_u *)((void *)v14 + 56);
                                        v51 = *(uint64_u *)(v40 + 56);
                                        if (v51 < v50) {
                                            v33 = (uint32_t)(v39 + 1);
                                            continue;
                                        }
                                        if (v51 <= v50) {
                                            v33 = (uint32_t)v39;
                                            goto L_b47;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v37 = (uint32_t)v39;
                }
            } while ((int32_t)v33 < (int32_t)v37);
        }
    L_b47:
        v52 = a1->f0x10_32;
        v53 = v52 + 1;
        a1->f0x10_32 = v53;
        v54 = a1->f0x14_32;
        if (v53 > v54) {
            v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 4);
            a1->f0x14_32 = v55;
            v56 = a1->f0x8_64;
            if (v56 != 0 || (int32_t)v55 >= 1) {
                a1->f0x8_64 = sub_140324c10(v56, (uint32_t)(v55 << 2), 8) /* likely */;
            }
        }
        v57 = a1->f0x8_64;
        v58 = (int64_t)(int32_t)v33 << 2;
        memmove(v57 + ((int64_t)(int32_t)(v33 + 1) << 2), v57 + v58, (int64_t)(int32_t)(v52 - (uint32_t)v33) << 2, v57) /* likely */;
        *(uint32_u *)(a1->f0x8_64 + v58) = v31;
    }
    v59 = v14->f0x20_32;
    v60 = v14->f0x24_32;
    v61 = v14->f0x14_32 << 3;
    *(uint64_u *)local_e8 = v61;
    v62 = v59 + 1;
    v14->f0x20_32 = v62;
    if (v62 > v60) {
        v63 = (uint32_t)sub_1402d7bd0((uint32_t)v62, (uint32_t)v60, 32);
        v14->f0x24_32 = v63;
        v64 = v14->f0x18_64;
        if (v64 != 0 || v63 >= 1) {
            v14->f0x18_64 = sub_140324c10(v64, (uint32_t)(v63 << 5), 8) /* likely */;
        }
    }
    v65 = (struct s_140aa2b30_33 *)(((int64_t)v59 << 5) + v14->f0x18_64);
    if (v65 != NULL) {
        v66 = v14->f0x80_32;
        *(uint64_u *)((void *)v65 + 8) = shadow_1;
        *(ptr_u *)local_e0 = (void *)v65 + 16;
        v67 = (struct class_141b947b0 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)local_e0 = v67;
        if (v67 != NULL) {
            *(uint128_u *)v67 = 0;
            v67->f0x8_32 = 1;
            v67->f0xc_32 = 1;
            v67->vt = (void *)&g_141b947b0;
            v67->f0x10_64 = (uint64_t)&g_141d2f120;
            v67->f0x18_64 = shadow_0;
            v67->f0x20_32 = v66;
            v67->f0x24_32 = v59;
        }
        v65->f0x10_64 = (uint64_t)&v67->f0x10_64;
        v65->f0x18_64 = (uint64_t)v67;
        v61 = *(uint64_u *)local_e8;
    }
    v68 = v14->f0x10_32;
    v69 = v68 + 1;
    v14->f0x10_32 = v69;
    v70 = v14->f0x14_32;
    if (v69 > v70) {
        v71 = sub_1402d7bd0((uint32_t)v69, (uint32_t)v70, 8);
        v14->f0x14_32 = v71;
        v72 = v14->f0x8_64;
        if (v72 != 0 || (int32_t)v71 >= 1) {
            v14->f0x8_64 = sub_140324c10(v72, (uint32_t)(v71 << 3), 8) /* likely */;
        }
    }
    v73 = v14->f0x8_64 + ((int64_t)v68 << 3);
    v74 = (struct s_140aa2b30_34 *)shadow_1;
    if (v73 != 0) {
        v75 = v74->f0x154_32;
        *(uint32_u *)v73 = v75 >> 5;
        *(uint32_u *)(v73 + 4) = (uint32_t)1 << ((uint8_t)v75 & 0x1f);
    }
    *(uint64_u *)&g_142501900 = *(uint64_u *)&g_142501900 + ((v14->f0x24_32 << 5) - (uint64_t)(uint32_t)(v60 << 5) + (v14->f0x14_32 << 3) - v61);
    *(uint128_u *)local_e0 = 0;
    v76 = (struct s_140aa2b30_35 *)v65->f0x18_64;
    if (v76 != NULL) {
        v76->f0x8_32 = v76->f0x8_32 + 1;
    }
    *(uint64_u *)local_e0 = v65->f0x10_64;
    *(uint64_u *)&local_e0[8] = v65->f0x18_64;
    sub_140a7a5f0(v74, local_e0);
    return;
}

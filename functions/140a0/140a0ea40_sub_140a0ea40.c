/* sub_140a0ea40 @ 0x140a0ea40
 * 1273 bytes, 71 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0ea81 sub_140451380
 *   0x140a0eb8d class_141d22ec8::class_141d22ec8 (2)
 *   0x140a0eba2 sub_140a0bff0
 *   0x140a0ebbf (indirect)
 *   0x140a0ebcb sub_140a096c0
 *   0x140a0ebdf sub_140324820
 *   0x140a0ed28 sub_140a13a20
 *   0x140a0ed52 sub_140453810
 *   0x140a0ed7c sub_1402d7bd0
 *   0x140a0ed9d sub_140324c10
 *   0x140a0edf5 sub_14038f5c0
 *   0x140a0ee70 sub_1402d7bd0
 *   0x140a0ee92 sub_140324c10
 *   0x140a0ef19 sub_140a7a5f0
 * structure: 41 ifs, 0 switches, 2 loops, 12 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b947b0 g_141b947b0 stored
 *   0x141d24c88 g_141d24c88 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a0ea40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a0ea40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ea40_0) == 100, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x64_32 */

struct s_140a0ea40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[112];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ea40_32) == 156, "");

struct class_141d22ec8; /* likely: a class, its layout is in types.h */

struct s_140a0ea40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140a0ea40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ea40_33) == 48, "");

struct s_140a0ea40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ea40_34) == 24, "");

struct class_141b947b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_140a0ea40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ea40_35) == 344, "");

struct s_140a0ea40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ea40_36) == 12, "");

// 0x140a0ea40 sub_140a0ea40 (1273 bytes)
// likely: that there is no result (heuristic)
void sub_140a0ea40(struct s_140a0ea40_0 *a1, uint64_t a2, uint64_t a3, struct class_141b90da8 *a4)
{
    int32_t v1, v7, v14, v15, v22, v23, v47, v48, v50, v57, v58, v59, v64;
    struct s_140a0ea40_32 *v2;
    uint64_t v3, v6, v11, v13, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v45, v49, v51, v52, v60, v61, v62;
    uint32_t v4, v10, v16, v37, v38, v39, v40, v41, v42, v43, v44, v46, v54;
    void *v5, *v12, *v17, *v18;
    uint8_t v8, v9;
    struct s_140a0ea40_33 *v53;
    struct s_140a0ea40_34 *v55;
    struct class_141b947b0 *v56;
    struct s_140a0ea40_35 *v63;
    struct s_140a0ea40_36 *v65;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[120];
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x60_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = a1->f0x58_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 80 : 0) | v3) + (((int32_t)sub_140451380(a4) & ((int64_t)v1 - 1)) << 2));
        if (v4 == -1) {
            v2 = NULL;
        } else {
            v5 = (void *)a1->f0x18_64;
            v6 = a4->f0x8_64;
            v7 = v4;
            do {
                v2 = v5 + (int64_t)v7 * 176;
                if (*(uint64_u *)((void *)v2 + 48) != v6) goto continue_b16;
                if (*(uint64_u *)((void *)v2 + 56) != a4->f0x10_64) goto continue_b16;
                v8 = a4->f0x20_32 ^ *(uint32_u *)((void *)v2 + 72);
                if ((v8 & 1) != 0 || (v8 & 2) != 0 || *(uint64_u *)((void *)v2 + 88) != a4->f0x30_64 || *(uint64_u *)((void *)v2 + 112) != a4->f0x48_64 || *(uint64_u *)((void *)v2 + 96) != a4->f0x38_64 || *(uint64_u *)((void *)v2 + 104) != a4->f0x40_64) goto continue_b16;
                v9 = a4->f0x64_32 ^ *(uint32_u *)((void *)v2 + 140);
                if ((v9 & 2) != 0 || (v9 & 4) != 0 || (v9 & 8) != 0 || *(uint64_u *)((void *)v2 + 120) != a4->f0x50_64 || ((uint8_t)(*(uint32_u *)((void *)v2 + 128) ^ a4->f0x58_32) & 1) != 0) goto continue_b16;
                if (v7 != -1) goto L_b20;
                v2 = NULL;
                goto L_b20;
            continue_b16:
                v10 = *(uint32_u *)((void *)v2 + 168);
                v7 = v10;
            } while (v7 != -1);
            v2 = NULL;
        }
    }
L_b20:
    if (v2 == NULL) {
        sub_140a0bff0((void *)a1 + 24, local_f8, class_141d22ec8__ctor_2((struct class_141d22ec8 *)local_e8, a1, a4), 0);
        v11 = local_58;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 230)(v12, v11) /* likely */;
        }
        sub_140a096c0(local_d0);
        local_d8 = 0;
        v13 = local_e0;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        v14 = *(uint32_u *)local_f8;
        v2 = (struct s_140a0ea40_32 *)((int64_t)v14 * 176 + a1->f0x18_64);
        v2->f0x98_32 = v14;
        *(uint64_u *)&g_142501900 = (uint64_t)(v2->f0x24_32 * 48) + 168 + ((v2->f0x14_32 << 3) + *(uint64_u *)&g_142501900);
        v15 = a1->f0x10_32 - 1;
        if (v15 < 1) {
            v16 = 0;
            sub_140453810((void *)a1 + 8, local_f8, v16);
        } else {
            v17 = (void *)a1->f0x18_64;
            v18 = (void *)a1->f0x8_64;
            v19 = *(uint64_u *)((void *)v2 + 88);
            v20 = (uint32_t)v15;
            v21 = 0;
            do {
                v22 = v20 + v21;
                v23 = (v22 - (v22 >> 31)) >> 1;
                v24 = (int64_t)*(int32_u *)(v18 + ((int64_t)v23 << 2)) * 176;
                v25 = v24 + (uint64_t)v17;
                v26 = *(uint64_u *)(v25 + 88);
                if (v26 >= v19) {
                    if (v26 <= v19) {
                        v27 = *(uint64_u *)((void *)v2 + 112);
                        v28 = *(uint64_u *)(v25 + 112);
                        if (v28 < v27) goto L_140a0ed37;
                        if (v28 <= v27) {
                            v29 = *(uint64_u *)((void *)v2 + 96);
                            v30 = *(uint64_u *)(v25 + 96);
                            if (v30 < v29) goto L_140a0ed37;
                            if (v30 <= v29) {
                                v31 = *(uint64_u *)((void *)v2 + 104);
                                v32 = *(uint64_u *)(v25 + 104);
                                if (v32 < v31) goto L_140a0ed37;
                                if (v32 <= v31) {
                                    v33 = *(uint64_u *)((void *)v2 + 48);
                                    v34 = *(uint64_u *)(v25 + 48);
                                    if (v34 < v33) goto L_140a0ed37;
                                    if (v34 <= v33) {
                                        v35 = *(uint64_u *)((void *)v2 + 56);
                                        v36 = *(uint64_u *)(v25 + 56);
                                        if (v36 < v35) goto L_140a0ed37;
                                        if (v36 <= v35) {
                                            v37 = *(uint32_u *)((void *)v2 + 140);
                                            v38 = (v37 >> 1) & 1;
                                            v39 = *(uint32_u *)(v25 + 140);
                                            v40 = (v39 >> 1) & 1;
                                            if (v40 < v38) goto L_140a0ed37;
                                            if (v40 <= v38) {
                                                v41 = (v37 >> 2) & 1;
                                                v42 = (v39 >> 2) & 1;
                                                if (v42 < v41) goto L_140a0ed37;
                                                if (v42 <= v41) {
                                                    v43 = (v37 >> 3) & 1;
                                                    v44 = (v39 >> 3) & 1;
                                                    if (v44 < v43) goto L_140a0ed37;
                                                    if (v44 <= v43) {
                                                        v45 = sub_140a13a20(v17 + (v24 + 120), (void *)v2 + 120);
                                                        if ((int32_t)v45 < 0) goto L_140a0ed37;
                                                        if (((uint32_t)v45 == 0) | ((v45 >> 31) & 1)) {
                                                            v46 = v23;
                                                            sub_140453810((void *)a1 + 8, local_f8, v46);
                                                            goto L_b53;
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
                    v20 = (uint32_t)v23;
                    continue;
                }
            L_140a0ed37:
                v21 = (uint32_t)(v23 + 1);
            } while ((int32_t)v21 < (int32_t)v20);
            sub_140453810((void *)a1 + 8, local_f8, (uint32_t)v21);
        }
    }
L_b53:
    v47 = v2->f0x20_32;
    v48 = v2->f0x24_32;
    v49 = v2->f0x14_32 << 3;
    v50 = v47 + 1;
    v2->f0x20_32 = v50;
    if (v50 > v48) {
        v51 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v48, 48);
        v2->f0x24_32 = v51;
        v52 = v2->f0x18_64;
        if (v52 != 0 || (int32_t)v51 >= 1) {
            v2->f0x18_64 = sub_140324c10(v52, (uint32_t)(v51 * 3) << 4, 8) /* likely */;
        }
    }
    v53 = (struct s_140a0ea40_33 *)((int64_t)v47 * 48 + v2->f0x18_64);
    if (v53 != NULL) {
        v54 = v2->f0x98_32;
        v55 = (struct s_140a0ea40_34 *)shadow_2;
        *(uint128_u *)v53 = *(uint128_u *)v55;
        *(uint64_u *)((void *)v53 + 16) = v55->f0x10_64;
        *(uint64_u *)((void *)v53 + 24) = shadow_1;
        *(ptr_u *)local_f8 = (void *)v53 + 32;
        v56 = (struct class_141b947b0 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)local_f8 = v56;
        if (v56 == NULL) {
            v53->f0x20_64 = 16;
            v53->f0x28_64 = 0;
        } else {
            *(uint128_u *)v56 = 0;
            v56->f0x8_32 = 1;
            v56->f0xc_32 = 1;
            v56->vt = (void *)&g_141b947b0;
            v56->f0x10_64 = (uint64_t)&g_141d24c88;
            v56->f0x18_64 = shadow_0;
            v56->f0x20_32 = v54;
            v56->f0x24_32 = v47;
            v53->f0x20_64 = (uint64_t)&v56->f0x10_64;
            v53->f0x28_64 = (uint64_t)v56;
        }
    }
    v57 = v2->f0x10_32;
    v58 = v57 + 1;
    v2->f0x10_32 = v58;
    v59 = v2->f0x14_32;
    if (v58 > v59) {
        v60 = sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 8);
        v2->f0x14_32 = v60;
        v61 = v2->f0x8_64;
        if (v61 != 0 || (int32_t)v60 >= 1) {
            v2->f0x8_64 = sub_140324c10(v61, (uint32_t)(v60 << 3), 8) /* likely */;
        }
    }
    v62 = v2->f0x8_64 + ((int64_t)v57 << 3);
    v63 = (struct s_140a0ea40_35 *)shadow_1;
    if (v62 != 0) {
        v64 = v63->f0x154_32;
        *(uint32_u *)v62 = v64 >> 5;
        *(uint32_u *)(v62 + 4) = (uint32_t)1 << ((uint8_t)v64 & 0x1f);
    }
    *(uint64_u *)&g_142501900 = *(uint64_u *)&g_142501900 + ((v2->f0x14_32 << 3) - (uint64_t)(uint32_t)(v48 * 48) + v2->f0x24_32 * 48 - v49);
    *(uint128_u *)local_f8 = 0;
    v65 = (struct s_140a0ea40_36 *)v53->f0x28_64;
    if (v65 != NULL) {
        v65->f0x8_32 = v65->f0x8_32 + 1;
    }
    *(uint64_u *)local_f8 = v53->f0x20_64;
    *(uint64_u *)&local_f8[8] = v53->f0x28_64;
    sub_140a7a5f0(v63, local_f8);
    return;
}

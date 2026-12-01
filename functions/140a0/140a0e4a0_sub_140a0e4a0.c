/* sub_140a0e4a0 @ 0x140a0e4a0
 * 1432 bytes, 73 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0e4e5 sub_140451380
 *   0x140a0e5ed class_141d22f28::class_141d22f28 (2)
 *   0x140a0e602 sub_140a0be30
 *   0x140a0e61f (indirect)
 *   0x140a0e62b sub_140a095c0
 *   0x140a0e63f sub_140324820
 *   0x140a0e7cd sub_140453810
 *   0x140a0e7ff sub_1402d7bd0
 *   0x140a0e820 sub_140324c10
 *   0x140a0e8ed sub_14038f5c0
 *   0x140a0e968 sub_1402d7bd0
 *   0x140a0e98a sub_140324c10
 *   0x140a0ea18 sub_140a7a5f0
 * structure: 43 ifs, 0 switches, 2 loops, 13 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b947b0 g_141b947b0 stored
 *   0x141d24cc8 g_141d24cc8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a0e4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a0e4a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0e4a0_0) == 100, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x64_32 */

struct s_140a0e4a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a0e4a0_32) == 156, "");

struct class_141d22f28; /* likely: a class, its layout is in types.h */

struct s_140a0e4a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64; /* struct s_140a0e4a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0e4a0_33) == 232, "");

struct class_141b947b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_140a0e4a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0e4a0_34) == 344, "");

struct s_140a0e4a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0e4a0_35) == 12, "");

// 0x140a0e4a0 sub_140a0e4a0 (1432 bytes)
// likely: that there is no result (heuristic)
void sub_140a0e4a0(struct s_140a0e4a0_0 *a1, uint64_t a2, void *a3, struct class_141b90da8 *a4)
{
    int32_t v1, v7, v14, v15, v22, v23, v49, v50, v52, v53, v58, v59, v60, v65;
    struct s_140a0e4a0_32 *v2;
    uint64_t v3, v6, v11, v13, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v44, v45, v51, v54, v61, v62, v63;
    uint32_t v4, v10, v16, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v56;
    void *v5, *v12, *v17, *v18;
    uint8_t v8, v9;
    struct s_140a0e4a0_33 *v55;
    struct class_141b947b0 *v57;
    struct s_140a0e4a0_34 *v64;
    struct s_140a0e4a0_35 *v66;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[120];
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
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
        sub_140a0be30((void *)a1 + 24, local_f8, class_141d22f28__ctor_2((struct class_141d22f28 *)local_e8, a1, a4), 0);
        v11 = local_58;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 230)(v12, v11) /* likely */;
        }
        sub_140a095c0(local_d0);
        local_d8 = 0;
        v13 = local_e0;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        v14 = *(uint32_u *)local_f8;
        v2 = (struct s_140a0e4a0_32 *)((int64_t)v14 * 176 + a1->f0x18_64);
        v2->f0x98_32 = v14;
        *(uint64_u *)&g_142501900 = (uint64_t)(v2->f0x24_32 * 240) + 168 + ((v2->f0x14_32 << 3) + *(uint64_u *)&g_142501900);
        v15 = a1->f0x10_32 - 1;
        if (v15 < 1) {
            v16 = 0;
            sub_140453810((void *)a1 + 8, local_f8, v16);
            a3 = (void *)shadow_2;
        } else {
            v17 = (void *)a1->f0x18_64;
            v18 = (void *)a1->f0x8_64;
            v19 = *(uint64_u *)((void *)v2 + 88);
            v20 = (uint32_t)v15;
            v21 = 0;
            do {
                v22 = v20 + v21;
                v23 = (v22 - (v22 >> 31)) >> 1;
                v24 = (int64_t)*(int32_u *)(v18 + ((int64_t)v23 << 2)) * 176 + (uint64_t)v17;
                v25 = *(uint64_u *)(v24 + 88);
                if (v25 >= v19) {
                    if (v25 <= v19) {
                        v26 = *(uint64_u *)((void *)v2 + 112);
                        v27 = *(uint64_u *)(v24 + 112);
                        if (v27 < v26) goto L_140a0e7b0;
                        if (v27 <= v26) {
                            v28 = *(uint64_u *)((void *)v2 + 96);
                            v29 = *(uint64_u *)(v24 + 96);
                            if (v29 < v28) goto L_140a0e7b0;
                            if (v29 <= v28) {
                                v30 = *(uint64_u *)((void *)v2 + 104);
                                v31 = *(uint64_u *)(v24 + 104);
                                if (v31 < v30) goto L_140a0e7b0;
                                if (v31 <= v30) {
                                    v32 = *(uint64_u *)((void *)v2 + 48);
                                    v33 = *(uint64_u *)(v24 + 48);
                                    if (v33 < v32) goto L_140a0e7b0;
                                    if (v33 <= v32) {
                                        v34 = *(uint64_u *)((void *)v2 + 56);
                                        v35 = *(uint64_u *)(v24 + 56);
                                        if (v35 < v34) goto L_140a0e7b0;
                                        if (v35 <= v34) {
                                            v36 = *(uint32_u *)((void *)v2 + 140);
                                            v37 = (v36 >> 1) & 1;
                                            v38 = *(uint32_u *)(v24 + 140);
                                            v39 = (v38 >> 1) & 1;
                                            if (v39 < v37) goto L_140a0e7b0;
                                            if (v39 <= v37) {
                                                v40 = (v36 >> 2) & 1;
                                                v41 = (v38 >> 2) & 1;
                                                if (v41 < v40) goto L_140a0e7b0;
                                                if (v41 <= v40) {
                                                    v42 = (v36 >> 3) & 1;
                                                    v43 = (v38 >> 3) & 1;
                                                    if (v43 < v42) goto L_140a0e7b0;
                                                    if (v43 <= v42) {
                                                        v44 = *(uint64_u *)((void *)v2 + 120);
                                                        v45 = *(uint64_u *)(v24 + 120);
                                                        if (v45 < v44) goto L_140a0e7b0;
                                                        if (v45 <= v44) {
                                                            v46 = *(uint32_u *)((void *)v2 + 128) & 1;
                                                            v47 = *(uint32_u *)(v24 + 128) & 1;
                                                            if (v47 < v46) goto L_140a0e7b0;
                                                            if (v47 <= v46) {
                                                                v48 = v23;
                                                                sub_140453810((void *)a1 + 8, local_f8, v48);
                                                                a3 = (void *)shadow_2;
                                                                goto L_b55;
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
                    }
                    v20 = (uint32_t)v23;
                    continue;
                }
            L_140a0e7b0:
                v21 = (uint32_t)(v23 + 1);
            } while ((int32_t)v21 < (int32_t)v20);
            sub_140453810((void *)a1 + 8, local_f8, (uint32_t)v21);
            a3 = (void *)shadow_2;
        }
    }
L_b55:
    v49 = v2->f0x20_32;
    v50 = v2->f0x24_32;
    v51 = v2->f0x14_32 << 3;
    v52 = v49 + 1;
    v2->f0x20_32 = v52;
    if (v52 > v50) {
        v53 = (uint32_t)sub_1402d7bd0((uint32_t)v52, (uint32_t)v50, 240);
        v2->f0x24_32 = v53;
        v54 = v2->f0x18_64;
        if (v54 != 0 || v53 >= 1) {
            v2->f0x18_64 = sub_140324c10(v54, (uint32_t)(v53 * 240), 8) /* likely */;
        }
    }
    v55 = (struct s_140a0e4a0_33 *)((int64_t)v49 * 240 + v2->f0x18_64);
    if (v55 != NULL) {
        v56 = v2->f0x98_32;
        *(uint128_u *)v55 = *(uint128_u *)a3;
        *(uint128_u *)((void *)v55 + 16) = *(uint128_u *)(a3 + 16);
        *(uint128_u *)((void *)v55 + 32) = *(uint128_u *)(a3 + 32);
        *(uint128_u *)((void *)v55 + 48) = *(uint128_u *)(a3 + 48);
        *(uint128_u *)((void *)v55 + 64) = *(uint128_u *)(a3 + 64);
        *(uint128_u *)((void *)v55 + 80) = *(uint128_u *)(a3 + 80);
        *(uint128_u *)((void *)v55 + 96) = *(uint128_u *)(a3 + 96);
        *(uint128_u *)((void *)v55 + 112) = *(uint128_u *)(a3 + 112);
        *(uint128_u *)((void *)v55 + 128) = *(uint128_u *)(a3 + 128);
        *(uint128_u *)((void *)v55 + 144) = *(uint128_u *)(a3 + 144);
        *(uint128_u *)((void *)v55 + 160) = *(uint128_u *)(a3 + 160);
        *(uint128_u *)((void *)v55 + 176) = *(uint128_u *)(a3 + 176);
        *(uint128_u *)((void *)v55 + 192) = *(uint128_u *)(a3 + 192);
        *(uint64_u *)((void *)v55 + 208) = shadow_1;
        *(ptr_u *)local_f8 = (void *)v55 + 216;
        v57 = (struct class_141b947b0 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)local_f8 = v57;
        if (v57 == NULL) {
            v55->f0xd8_64 = 16;
            v55->f0xe0_64 = 0;
        } else {
            *(uint128_u *)v57 = 0;
            v57->f0x8_32 = 1;
            v57->f0xc_32 = 1;
            v57->vt = (void *)&g_141b947b0;
            v57->f0x10_64 = (uint64_t)&g_141d24cc8;
            v57->f0x18_64 = shadow_0;
            v57->f0x20_32 = v56;
            v57->f0x24_32 = v49;
            v55->f0xd8_64 = (uint64_t)&v57->f0x10_64;
            v55->f0xe0_64 = (uint64_t)v57;
        }
    }
    v58 = v2->f0x10_32;
    v59 = v58 + 1;
    v2->f0x10_32 = v59;
    v60 = v2->f0x14_32;
    if (v59 > v60) {
        v61 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 8);
        v2->f0x14_32 = v61;
        v62 = v2->f0x8_64;
        if (v62 != 0 || (int32_t)v61 >= 1) {
            v2->f0x8_64 = sub_140324c10(v62, (uint32_t)(v61 << 3), 8) /* likely */;
        }
    }
    v63 = v2->f0x8_64 + ((int64_t)v58 << 3);
    v64 = (struct s_140a0e4a0_34 *)shadow_1;
    if (v63 != 0) {
        v65 = v64->f0x154_32;
        *(uint32_u *)v63 = v65 >> 5;
        *(uint32_u *)(v63 + 4) = (uint32_t)1 << ((uint8_t)v65 & 0x1f);
    }
    *(uint64_u *)&g_142501900 = *(uint64_u *)&g_142501900 + ((v2->f0x14_32 << 3) - (uint64_t)(uint32_t)(v50 * 240) + v2->f0x24_32 * 240 - v51);
    *(uint128_u *)local_f8 = 0;
    v66 = (struct s_140a0e4a0_35 *)v55->f0xe0_64;
    if (v66 != NULL) {
        v66->f0x8_32 = v66->f0x8_32 + 1;
    }
    *(uint64_u *)local_f8 = v55->f0xd8_64;
    *(uint64_u *)&local_f8[8] = v55->f0xe0_64;
    sub_140a7a5f0(v64, local_f8);
    return;
}

/* sub_140a103c0 @ 0x140a103c0
 * 1463 bytes, 81 blocks, 373 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a10402 sub_140451380
 *   0x140a10524 class_141d22ef8::class_141d22ef8 (2)
 *   0x140a10539 sub_140a0c8b0
 *   0x140a10556 (indirect)
 *   0x140a10562 sub_140a098b0
 *   0x140a10576 sub_140324820
 *   0x140a1074b sub_140453810
 *   0x140a10774 sub_1402d7bd0
 *   0x140a10795 sub_140324c10
 *   0x140a10829 sub_14038f5c0
 *   0x140a108a5 sub_1402d7bd0
 *   0x140a108c7 sub_140324c10
 *   0x140a10957 sub_140a7a5f0
 * structure: 46 ifs, 0 switches, 2 loops, 13 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b947b0 g_141b947b0 stored
 *   0x141d24ca8 g_141d24ca8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a103c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a103c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a103c0_0) == 100, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_64, f0x6c_32 */

struct s_140a103c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[120];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a103c0_32) == 164, "");

struct class_141d22ef8; /* likely: a class, its layout is in types.h */

struct s_140a103c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64; /* struct s_140a103c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a103c0_33) == 168, "");

struct class_141b947b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_140a103c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a103c0_34) == 344, "");

struct s_140a103c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a103c0_35) == 12, "");

// 0x140a103c0 sub_140a103c0 (1463 bytes)
// likely: that there is no result (heuristic)
void sub_140a103c0(struct s_140a103c0_0 *a1, uint64_t a2, uint64_t a3, struct class_141b90da8 *a4)
{
    int32_t v1, v7, v14, v15, v22, v23, v52, v53, v55, v56, v62, v63, v64, v69;
    struct s_140a103c0_32 *v2;
    uint64_t v3, v6, v11, v13, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v44, v45, v46, v47, v54, v57, v65, v66, v67;
    uint32_t v4, v10, v16, v36, v37, v38, v39, v40, v41, v42, v43, v48, v49, v50, v51, v59;
    void *v5, *v12, *v17, *v18, *v60;
    uint8_t v8, v9;
    struct s_140a103c0_33 *v58;
    struct class_141b947b0 *v61;
    struct s_140a103c0_34 *v68;
    struct s_140a103c0_35 *v70;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[128];
    uint64_t local_50;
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
                v2 = v5 + (int64_t)v7 * 184;
                if (*(uint64_u *)((void *)v2 + 48) != v6) goto continue_b17;
                if (*(uint64_u *)((void *)v2 + 56) != a4->f0x10_64) goto continue_b17;
                v8 = a4->f0x20_32 ^ *(uint32_u *)((void *)v2 + 72);
                if ((v8 & 1) != 0 || (v8 & 2) != 0 || *(uint64_u *)((void *)v2 + 88) != a4->f0x30_64 || *(uint64_u *)((void *)v2 + 112) != a4->f0x48_64 || *(uint64_u *)((void *)v2 + 96) != a4->f0x38_64 || *(uint64_u *)((void *)v2 + 104) != a4->f0x40_64) goto continue_b17;
                v9 = a4->f0x6c_32 ^ *(uint32_u *)((void *)v2 + 148);
                if ((v9 & 2) != 0 || (v9 & 4) != 0 || (v9 & 8) != 0 || *(uint64_u *)((void *)v2 + 136) != a4->f0x60_64 || *(uint64_u *)((void *)v2 + 120) != a4->f0x50_64 || ((uint8_t)(a4->f0x58_32 ^ *(uint32_u *)((void *)v2 + 128)) & 1) != 0) goto continue_b17;
                if (v7 != -1) goto L_b21;
                v2 = NULL;
                goto L_b21;
            continue_b17:
                v10 = *(uint32_u *)((void *)v2 + 176);
                v7 = v10;
            } while (v7 != -1);
            v2 = NULL;
        }
    }
L_b21:
    if (v2 == NULL) {
        sub_140a0c8b0((void *)a1 + 24, local_f8, class_141d22ef8__ctor_2((struct class_141d22ef8 *)local_e8, a1, a4), 0);
        v11 = local_50;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 230)(v12, v11) /* likely */;
        }
        sub_140a098b0(local_d0);
        local_d8 = 0;
        v13 = local_e0;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        v14 = *(uint32_u *)local_f8;
        v2 = (struct s_140a103c0_32 *)((int64_t)v14 * 184 + a1->f0x18_64);
        v2->f0xa0_32 = v14;
        *(uint64_u *)&g_142501900 = (uint64_t)(v2->f0x24_32 * 176) + 176 + ((v2->f0x14_32 << 3) + *(uint64_u *)&g_142501900);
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
                v24 = (int64_t)*(int32_u *)(v18 + ((int64_t)v23 << 2)) * 184 + (uint64_t)v17;
                v25 = *(uint64_u *)(v24 + 88);
                if (v25 >= v19) {
                    if (v25 <= v19) {
                        v26 = *(uint64_u *)((void *)v2 + 112);
                        v27 = *(uint64_u *)(v24 + 112);
                        if (v27 < v26) goto L_140a1072e;
                        if (v27 <= v26) {
                            v28 = *(uint64_u *)((void *)v2 + 96);
                            v29 = *(uint64_u *)(v24 + 96);
                            if (v29 < v28) goto L_140a1072e;
                            if (v29 <= v28) {
                                v30 = *(uint64_u *)((void *)v2 + 104);
                                v31 = *(uint64_u *)(v24 + 104);
                                if (v31 < v30) goto L_140a1072e;
                                if (v31 <= v30) {
                                    v32 = *(uint64_u *)((void *)v2 + 48);
                                    v33 = *(uint64_u *)(v24 + 48);
                                    if (v33 < v32) goto L_140a1072e;
                                    if (v33 <= v32) {
                                        v34 = *(uint64_u *)((void *)v2 + 56);
                                        v35 = *(uint64_u *)(v24 + 56);
                                        if (v35 < v34) goto L_140a1072e;
                                        if (v35 <= v34) {
                                            v36 = *(uint32_u *)((void *)v2 + 148);
                                            v37 = (v36 >> 1) & 1;
                                            v38 = *(uint32_u *)(v24 + 148);
                                            v39 = (v38 >> 1) & 1;
                                            if (v39 < v37) goto L_140a1072e;
                                            if (v39 <= v37) {
                                                v40 = (v36 >> 2) & 1;
                                                v41 = (v38 >> 2) & 1;
                                                if (v41 < v40) goto L_140a1072e;
                                                if (v41 <= v40) {
                                                    v42 = (v36 >> 3) & 1;
                                                    v43 = (v38 >> 3) & 1;
                                                    if (v43 < v42) goto L_140a1072e;
                                                    if (v43 <= v42) {
                                                        v44 = *(uint64_u *)((void *)v2 + 136);
                                                        v45 = *(uint64_u *)(v24 + 136);
                                                        if (v45 < v44) goto L_140a1072e;
                                                        if (v45 <= v44) {
                                                            v46 = *(uint64_u *)((void *)v2 + 120);
                                                            v47 = *(uint64_u *)(v24 + 120);
                                                            if (v47 >= v46) {
                                                                if (v47 <= v46) {
                                                                    v48 = *(uint32_u *)((void *)v2 + 128) & 1;
                                                                    v49 = *(uint32_u *)(v24 + 128) & 1;
                                                                    if (v49 >= v48) {
                                                                        v50 = v49 > v48;
                                                                    } else {
                                                                        v50 = 0xffffffff;
                                                                    }
                                                                } else {
                                                                    v50 = 1;
                                                                }
                                                            } else {
                                                                v50 = 0xffffffff;
                                                            }
                                                            if ((int32_t)v50 < 0) goto L_140a1072e;
                                                            if ((v50 == 0) | ((v50 >> 31) & 1)) {
                                                                v51 = v23;
                                                                sub_140453810((void *)a1 + 8, local_f8, v51);
                                                                goto L_b63;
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
            L_140a1072e:
                v21 = (uint32_t)(v23 + 1);
            } while ((int32_t)v21 < (int32_t)v20);
            sub_140453810((void *)a1 + 8, local_f8, (uint32_t)v21);
        }
    }
L_b63:
    v52 = v2->f0x20_32;
    v53 = v2->f0x24_32;
    v54 = v2->f0x14_32 << 3;
    v55 = v52 + 1;
    v2->f0x20_32 = v55;
    if (v55 > v53) {
        v56 = (uint32_t)sub_1402d7bd0((uint32_t)v55, (uint32_t)v53, 176);
        v2->f0x24_32 = v56;
        v57 = v2->f0x18_64;
        if (v57 != 0 || v56 >= 1) {
            v2->f0x18_64 = sub_140324c10(v57, (uint32_t)(v56 * 176), 8) /* likely */;
        }
    }
    v58 = (struct s_140a103c0_33 *)((int64_t)v52 * 176 + v2->f0x18_64);
    if (v58 != NULL) {
        v59 = v2->f0xa0_32;
        v60 = (void *)shadow_2;
        *(uint128_u *)v58 = *(uint128_u *)v60;
        *(uint128_u *)((void *)v58 + 16) = *(uint128_u *)(v60 + 16);
        *(uint128_u *)((void *)v58 + 32) = *(uint128_u *)(v60 + 32);
        *(uint128_u *)((void *)v58 + 48) = *(uint128_u *)(v60 + 48);
        *(uint128_u *)((void *)v58 + 64) = *(uint128_u *)(v60 + 64);
        *(uint128_u *)((void *)v58 + 80) = *(uint128_u *)(v60 + 80);
        *(uint128_u *)((void *)v58 + 96) = *(uint128_u *)(v60 + 96);
        *(uint128_u *)((void *)v58 + 112) = *(uint128_u *)(v60 + 112);
        *(uint128_u *)((void *)v58 + 128) = *(uint128_u *)(v60 + 128);
        *(uint64_u *)((void *)v58 + 144) = shadow_1;
        *(ptr_u *)local_f8 = (void *)v58 + 152;
        v61 = (struct class_141b947b0 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)local_f8 = v61;
        if (v61 == NULL) {
            v58->f0x98_64 = 16;
            v58->f0xa0_64 = 0;
        } else {
            *(uint128_u *)v61 = 0;
            v61->f0x8_32 = 1;
            v61->f0xc_32 = 1;
            v61->vt = (void *)&g_141b947b0;
            v61->f0x10_64 = (uint64_t)&g_141d24ca8;
            v61->f0x18_64 = shadow_0;
            v61->f0x20_32 = v59;
            v61->f0x24_32 = v52;
            v58->f0x98_64 = (uint64_t)&v61->f0x10_64;
            v58->f0xa0_64 = (uint64_t)v61;
        }
    }
    v62 = v2->f0x10_32;
    v63 = v62 + 1;
    v2->f0x10_32 = v63;
    v64 = v2->f0x14_32;
    if (v63 > v64) {
        v65 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v64, 8);
        v2->f0x14_32 = v65;
        v66 = v2->f0x8_64;
        if (v66 != 0 || (int32_t)v65 >= 1) {
            v2->f0x8_64 = sub_140324c10(v66, (uint32_t)(v65 << 3), 8) /* likely */;
        }
    }
    v67 = v2->f0x8_64 + ((int64_t)v62 << 3);
    v68 = (struct s_140a103c0_34 *)shadow_1;
    if (v67 != 0) {
        v69 = v68->f0x154_32;
        *(uint32_u *)v67 = v69 >> 5;
        *(uint32_u *)(v67 + 4) = (uint32_t)1 << ((uint8_t)v69 & 0x1f);
    }
    *(uint64_u *)&g_142501900 = *(uint64_u *)&g_142501900 + ((v2->f0x14_32 << 3) - (uint64_t)(uint32_t)(v53 * 176) + v2->f0x24_32 * 176 - v54);
    *(uint128_u *)local_f8 = 0;
    v70 = (struct s_140a103c0_35 *)v58->f0xa0_64;
    if (v70 != NULL) {
        v70->f0x8_32 = v70->f0x8_32 + 1;
    }
    *(uint64_u *)local_f8 = v58->f0x98_64;
    *(uint64_u *)&local_f8[8] = v58->f0xa0_64;
    sub_140a7a5f0(v68, local_f8);
    return;
}

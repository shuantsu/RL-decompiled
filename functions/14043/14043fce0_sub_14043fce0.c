/* sub_14043fce0 @ 0x14043fce0
 * 1188 bytes, 68 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043fd22 sub_140451380
 *   0x14043fe1e class_141b93ef8::class_141b93ef8 (2)
 *   0x14043fe33 sub_14043ec00
 *   0x14043fe50 (indirect)
 *   0x14043fe5c sub_1404386b0
 *   0x14043fe70 sub_140324820
 *   0x14043ffa6 sub_140453810
 *   0x14043ffd0 sub_1402d7bd0
 *   0x14043ffee sub_140324c10
 *   0x140440048 sub_14038f5c0
 *   0x1404400c3 sub_1402d7bd0
 *   0x1404400e5 sub_140324c10
 *   0x140440164 sub_140a7a5f0
 * structure: 39 ifs, 0 switches, 2 loops, 11 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b94640 g_141b94640 stored
 *   0x141b947b0 g_141b947b0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_14043fce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14043fce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043fce0_0) == 100, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64 */

struct s_14043fce0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14043fce0_32) == 164, "");

struct class_141b93ef8; /* likely: a class, its layout is in types.h */

struct s_14043fce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14043fce0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043fce0_33) == 56, "");

struct s_14043fce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043fce0_34) == 28, "");

struct class_141b947b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_14043fce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043fce0_35) == 344, "");

struct s_14043fce0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043fce0_36) == 12, "");

// 0x14043fce0 sub_14043fce0 (1188 bytes)
// likely: that there is no result (heuristic)
void sub_14043fce0(struct s_14043fce0_0 *a1, void *a2, uint64_t a3, struct class_141b90da8 *a4)
{
    int32_t v1, v7, v14, v15, v22, v23, v45, v46, v48, v49, v55, v56, v57, v62;
    struct s_14043fce0_32 *v2;
    uint64_t v3, v6, v11, v13, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v42, v43, v47, v50, v58, v59, v60;
    uint32_t v4, v10, v16, v36, v37, v38, v39, v40, v41, v44, v52;
    void *v5, *v12, *v17, *v18;
    uint8_t v8, v9;
    struct s_14043fce0_33 *v51;
    struct s_14043fce0_34 *v53;
    struct class_141b947b0 *v54;
    struct s_14043fce0_35 *v61;
    struct s_14043fce0_36 *v63;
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
    shadow_1 = (uint64_t)a2;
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
                if (*(uint64_u *)((void *)v2 + 48) != v6) goto continue_b15;
                if (*(uint64_u *)((void *)v2 + 56) != a4->f0x10_64) goto continue_b15;
                v8 = a4->f0x20_32 ^ *(uint32_u *)((void *)v2 + 72);
                if ((v8 & 1) != 0 || (v8 & 2) != 0 || *(uint64_u *)((void *)v2 + 104) != a4->f0x40_64 || *(uint64_u *)((void *)v2 + 112) != a4->f0x48_64 || *(uint64_u *)((void *)v2 + 120) != a4->f0x50_64 || *(uint64_u *)((void *)v2 + 128) != a4->f0x58_64 || *(uint64_u *)((void *)v2 + 88) != a4->f0x30_64 || *(uint64_u *)((void *)v2 + 136) != a4->f0x60_64) goto continue_b15;
                v9 = a4->f0x38_32 ^ *(uint32_u *)((void *)v2 + 96);
                if ((v9 & 1) != 0 || (v9 & 4) != 0) goto continue_b15;
                if (v7 != -1) goto L_b19;
                v2 = NULL;
                goto L_b19;
            continue_b15:
                v10 = *(uint32_u *)((void *)v2 + 176);
                v7 = v10;
            } while (v7 != -1);
            v2 = NULL;
        }
    }
L_b19:
    if (v2 == NULL) {
        sub_14043ec00((void *)a1 + 24, local_f8, class_141b93ef8__ctor_2((struct class_141b93ef8 *)local_e8, a1, a4), 0);
        v11 = local_50;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 230)(v12, v11) /* likely */;
        }
        sub_1404386b0(local_d0);
        local_d8 = 0;
        v13 = local_e0;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        v14 = *(uint32_u *)local_f8;
        v2 = (struct s_14043fce0_32 *)((int64_t)v14 * 184 + a1->f0x18_64);
        v2->f0xa0_32 = v14;
        *(uint64_u *)&g_142501900 = (uint64_t)(v2->f0x24_32 * 56) + 176 + ((v2->f0x14_32 << 3) + *(uint64_u *)&g_142501900);
        v15 = a1->f0x10_32 - 1;
        if (v15 < 1) {
            v16 = 0;
            sub_140453810((void *)a1 + 8, local_f8, v16);
        } else {
            v17 = (void *)a1->f0x18_64;
            v18 = (void *)a1->f0x8_64;
            v19 = *(uint64_u *)((void *)v2 + 104);
            v20 = (uint32_t)v15;
            v21 = 0;
            do {
                v22 = v20 + v21;
                v23 = (v22 - (v22 >> 31)) >> 1;
                v24 = (int64_t)*(int32_u *)(v18 + ((int64_t)v23 << 2)) * 184 + (uint64_t)v17;
                v25 = *(uint64_u *)(v24 + 104);
                if (v25 >= v19) {
                    if (v25 <= v19) {
                        v26 = *(uint64_u *)((void *)v2 + 112);
                        v27 = *(uint64_u *)(v24 + 112);
                        if (v27 < v26) goto L_14043ff89;
                        if (v27 <= v26) {
                            v28 = *(uint64_u *)((void *)v2 + 120);
                            v29 = *(uint64_u *)(v24 + 120);
                            if (v29 < v28) goto L_14043ff89;
                            if (v29 <= v28) {
                                v30 = *(uint64_u *)((void *)v2 + 128);
                                v31 = *(uint64_u *)(v24 + 128);
                                if (v31 < v30) goto L_14043ff89;
                                if (v31 <= v30) {
                                    v32 = *(uint64_u *)((void *)v2 + 48);
                                    v33 = *(uint64_u *)(v24 + 48);
                                    if (v33 < v32) goto L_14043ff89;
                                    if (v33 <= v32) {
                                        v34 = *(uint64_u *)((void *)v2 + 56);
                                        v35 = *(uint64_u *)(v24 + 56);
                                        if (v35 < v34) goto L_14043ff89;
                                        if (v35 <= v34) {
                                            v36 = *(uint32_u *)((void *)v2 + 96);
                                            v37 = v36 & 1;
                                            v38 = *(uint32_u *)(v24 + 96);
                                            v39 = v38 & 1;
                                            if (v39 < v37) goto L_14043ff89;
                                            if (v39 <= v37) {
                                                v40 = (v36 >> 2) & 1;
                                                v41 = (v38 >> 2) & 1;
                                                if (v41 < v40) goto L_14043ff89;
                                                if (v41 <= v40) {
                                                    v42 = *(uint64_u *)((void *)v2 + 136);
                                                    v43 = *(uint64_u *)(v24 + 136);
                                                    if (v43 < v42) goto L_14043ff89;
                                                    if (v43 <= v42) {
                                                        v44 = v23;
                                                        sub_140453810((void *)a1 + 8, local_f8, v44);
                                                        goto L_b50;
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
            L_14043ff89:
                v21 = (uint32_t)(v23 + 1);
            } while ((int32_t)v21 < (int32_t)v20);
            sub_140453810((void *)a1 + 8, local_f8, (uint32_t)v21);
        }
    }
L_b50:
    v45 = v2->f0x20_32;
    v46 = v2->f0x24_32;
    v47 = v2->f0x14_32 << 3;
    v48 = v45 + 1;
    v2->f0x20_32 = v48;
    if (v48 > v46) {
        v49 = (uint32_t)sub_1402d7bd0((uint32_t)v48, (uint32_t)v46, 56);
        v2->f0x24_32 = v49;
        v50 = v2->f0x18_64;
        if (v50 != 0 || v49 >= 1) {
            v2->f0x18_64 = sub_140324c10(v50, (uint32_t)(v49 * 56), 8) /* likely */;
        }
    }
    v51 = (struct s_14043fce0_33 *)((int64_t)v45 * 56 + v2->f0x18_64);
    if (v51 != NULL) {
        v52 = v2->f0xa0_32;
        v53 = (struct s_14043fce0_34 *)shadow_2;
        *(uint128_u *)v51 = *(uint128_u *)v53;
        *(uint64_u *)((void *)v51 + 16) = v53->f0x10_64;
        *(uint32_u *)((void *)v51 + 24) = v53->f0x18_32;
        *(uint64_u *)((void *)v51 + 32) = shadow_1;
        *(ptr_u *)local_f8 = (void *)v51 + 40;
        v54 = (struct class_141b947b0 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)local_f8 = v54;
        if (v54 == NULL) {
            v51->f0x28_64 = 16;
            v51->f0x30_64 = 0;
        } else {
            *(uint128_u *)v54 = 0;
            v54->f0x8_32 = 1;
            v54->f0xc_32 = 1;
            v54->vt = (void *)&g_141b947b0;
            v54->f0x10_64 = (uint64_t)&g_141b94640;
            v54->f0x18_64 = shadow_0;
            v54->f0x20_32 = v52;
            v54->f0x24_32 = v45;
            v51->f0x28_64 = (uint64_t)&v54->f0x10_64;
            v51->f0x30_64 = (uint64_t)v54;
        }
    }
    v55 = v2->f0x10_32;
    v56 = v55 + 1;
    v2->f0x10_32 = v56;
    v57 = v2->f0x14_32;
    if (v56 > v57) {
        v58 = sub_1402d7bd0((uint32_t)v56, (uint32_t)v57, 8);
        v2->f0x14_32 = v58;
        v59 = v2->f0x8_64;
        if (v59 != 0 || (int32_t)v58 >= 1) {
            v2->f0x8_64 = sub_140324c10(v59, (uint32_t)(v58 << 3), 8) /* likely */;
        }
    }
    v60 = v2->f0x8_64 + ((int64_t)v55 << 3);
    v61 = (struct s_14043fce0_35 *)shadow_1;
    if (v60 != 0) {
        v62 = v61->f0x154_32;
        *(uint32_u *)v60 = v62 >> 5;
        *(uint32_u *)(v60 + 4) = (uint32_t)1 << ((uint8_t)v62 & 0x1f);
    }
    *(uint64_u *)&g_142501900 = *(uint64_u *)&g_142501900 + (v2->f0x24_32 * 56 - (uint64_t)(uint32_t)(v46 * 56) + (v2->f0x14_32 << 3) - v47);
    *(uint128_u *)local_f8 = 0;
    v63 = (struct s_14043fce0_36 *)v51->f0x30_64;
    if (v63 != NULL) {
        v63->f0x8_32 = v63->f0x8_32 + 1;
    }
    *(uint64_u *)local_f8 = v51->f0x28_64;
    *(uint64_u *)&local_f8[8] = v51->f0x30_64;
    sub_140a7a5f0(v61, local_f8);
    return;
}

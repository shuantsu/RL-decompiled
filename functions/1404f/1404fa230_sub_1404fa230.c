/* sub_1404fa230 @ 0x1404fa230
 * 1613 bytes, 92 blocks, 398 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3530
 * calls:
 *   0x1404fa28b (indirect)
 *   0x1404fa2c6 (indirect)
 *   0x1404fa2db (indirect)
 *   0x1404fa350 (indirect)
 *   0x1404fa368 (indirect)
 *   0x1404fa387 (indirect)
 *   0x1404fa3a3 (indirect)
 *   0x1404fa3b7 sub_1403a2190
 *   0x1404fa3f9 sub_1402ed320
 *   0x1404fa462 (indirect)
 *   0x1404fa478 (indirect)
 *   0x1404fa4c0 (indirect)
 *   0x1404fa4e7 (indirect)
 *   0x1404fa517 (indirect)
 *   0x1404fa574 sub_1402d7bd0
 *   0x1404fa596 sub_140324c10
 *   0x1404fa5d8 sub_140324820
 *   0x1404fa5f1 (indirect)
 *   0x1404fa602 sub_140555620
 *   0x1404fa63c sub_140324c10
 *   0x1404fa65d memcpy (import)
 *   0x1404fa66c sub_1403c4d50
 *   0x1404fa6a5 sub_1403ad960
 *   0x1404fa6da sub_140396550
 *   0x1404fa6ef sub_140324820
 *   0x1404fa713 sub_140324820
 *   0x1404fa75b sub_140396550
 *   0x1404fa7a6 sub_14054aae0
 *   0x1404fa7b5 sub_14054ea00
 *   0x1404fa7c3 Sleep (import)
 *   0x1404fa7d2 sub_14054ea00
 *   0x1404fa7f2 (indirect)
 *   0x1404fa80a sub_14054aae0
 *   0x1404fa81d sub_14054ea00
 *   0x1404fa829 Sleep (import)
 *   0x1404fa83c sub_14054ea00
 *   0x1404fa859 (indirect)
 * structure: 49 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bd2f00 u"bKeepAllMaterialQualityLevelsLoaded"
 *   0x141bd2f48 u"Engine.Engine"
 *   0x141bd2f70 u"Force Recompile or no shader permutation for quality"
 *   0x141bd2fe0 u"Null"
 *   0x141bd2ff0 u"Failed to compile Material Instance %s with Base %s for plat..."
 *   0x141bd30c8 u"\t%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c3ec8 g_1422c3ec8 read 4
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f681c g_1424f681c read 4
 *   0x1424f6820 g_1424f6820 read 4
 *   0x1424f728c g_1424f728c read 4
 * interface:
 *   signature: void sub_1404fa230(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fa230_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[152];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[479];
            uint64_t f0x280_64; /* pointer */
            uint8_t _pad_0x288[32];
            uint8_t f0x2a8_8;
            uint8_t _pad_0x2a9[23];
            uint64_t f0x2c0_64; /* struct s_1404fa230_33 * */
            uint64_t f0x2c8_64; /* struct s_1404fa230_34 * */
            uint8_t _pad_0x2d0[56];
            uint32_t f0x308_32;
            uint32_t f0x30c_32;
            uint32_t f0x310_32;
            uint32_t f0x314_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[680];
            uint32_t f0x2a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa230_0) == 792, "");

struct s_1404fa230_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa230_32) == 16, "");

struct s_1404fa230_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa230_33) == 240, "");

struct s_1404fa230_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa230_34) == 240, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1404fa230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[100];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa230_35) == 168, "");

struct s_1404fa230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa230_36) == 60, "");

struct s_1404fa230_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa230_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404fa230 sub_1404fa230 (1613 bytes)
// likely: that there is no result (heuristic)
void sub_1404fa230(struct s_1404fa230_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v4, *v11, *v13, *v17, *v23, *v25, *v27, *v48, *v54;
    struct s_1404fa230_32 *v2;
    uint32_t v3, v6, v15, v16, v18, v19, v20, v21, v22, v33, v34, v38;
    uint64_t v5, v12, v14, v26, v29, v30, v31, v36, v37, v39, v41, v43, v44, v49, v53, v59, v60;
    struct s_1404fa230_33 *v7, *v8;
    struct s_1404fa230_34 *v9, *v10;
    struct s_1404fa230_35 *v24, *v40, *v46;
    struct s_1404fa230_36 *v28;
    int32_t v32, v42, v45, v47, v50, v51, v52, v55, v56, v57, v58, v61, v62;
    struct s_1404fa230_37 *v35;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    local_84 = 0;
    if (*(uint32_u *)&g_1423b8e04 == 0) {
        v1 = (void *)a1->f0x280_64;
        if (v1 != NULL) {
            v2 = (struct s_1404fa230_32 *)VCALL(v1, 113)(v1) /* likely */;
            v3 = (a1->f0x314_32 ^ v2->f0xc_32) | (a1->f0x310_32 ^ v2->f0x8_32) | (a1->f0x30c_32 ^ v2->f0x4_32) | (v2->f0x0_32 ^ a1->f0x308_32);
            if (v3 != 0) {
                VCALL(a1, 114)(a1, v3) /* likely */;
                v4 = (void *)a1->f0x280_64;
                if (v4 == NULL) {
                    local_60 = 0;
                    *(uint64_u *)local_58 = 0;
                    v5 = (uint64_t)&local_60;
                } else {
                    *(uint128_u *)local_50 = *(uint128_u *)VCALL(v4, 113)(v4) /* likely */;
                    v5 = (uint64_t)local_50;
                }
                *(uint128_u *)&a1->f0x308_32 = *(uint128_u *)v5;
            }
        }
    }
    if (*(uint32_u *)&g_1424f681c != 0) {
        v6 = *(uint32_u *)&g_1423b0ce0;
        if (v6 != 0 && ((uint8_t)v6 & 0x41) == 0 && *(uint32_u *)&g_1424f6820 == 0) {
            return;
        }
    }
    local_78 = (uint64_t)&a1->f0x2c0_64;
    v7 = (struct s_1404fa230_33 *)a1->f0x2c0_64;
    if ((a1->f0x2a8_8 & 1) == 0) {
        if (v7 != NULL) {
            sub_14054aae0((void *)v7 + 216);
            if ((uint32_t)sub_14054ea00(a1->f0x2c0_64 + 216) != 0) {
                do {
                    Sleep(0.0) /* likely */;
                } while ((uint32_t)sub_14054ea00(a1->f0x2c0_64 + 216) != 0);
            }
            v8 = (struct s_1404fa230_33 *)a1->f0x2c0_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1) /* likely */;
            }
            a1->f0x2c0_64 = 0;
        }
        v9 = (struct s_1404fa230_34 *)a1->f0x2c8_64;
        if (v9 == NULL) {
            return;
        }
        sub_14054aae0((void *)v9 + 216);
        if ((uint32_t)sub_14054ea00(a1->f0x2c8_64 + 216) != 0) {
            do {
                Sleep(0.0) /* likely */;
            } while ((uint32_t)sub_14054ea00(a1->f0x2c8_64 + 216) != 0);
        }
        v10 = (struct s_1404fa230_34 *)a1->f0x2c8_64;
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1) /* likely */;
        }
        a1->f0x2c8_64 = 0;
        return;
    }
    if (v7 == NULL) {
        a1->f0x2c0_64 = VCALL(a1, 103)(a1) /* likely */;
    }
    v11 = (void *)a1->f0x280_64;
    if (v11 != NULL) {
        v12 = VCALL(v11, 95)(v11) /* likely */;
        *(uint64_u *)(a1->f0x2c0_64 + 232) = v12;
    }
    if (a1->f0x2c8_64 == 0) {
        a1->f0x2c8_64 = VCALL(a1, 103)(a1) /* likely */;
    }
    v13 = (void *)a1->f0x280_64;
    if (v13 != NULL) {
        v14 = VCALL(v13, 95)(v13) /* likely */;
        *(uint64_u *)(a1->f0x2c8_64 + 232) = v14;
    }
    if ((uint32_t)sub_1403a2190() != 0) {
        return;
    }
    local_88 = 1;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"Engine.Engine", u"bKeepAllMaterialQualityLevelsLoaded", &local_88, &g_1423b9700);
        if (local_88 == 0) goto L_b24;
    }
    if ((a1->f0xa0_8 & 1) != 0) {
        v15 = 1;
    } else {
    L_b24:
        v15 = 0;
    }
    local_88 = v15;
    local_80 = 0;
    v16 = 0;
    v17 = (void *)a1 + 704;
    v18 = a3;
    v19 = a4;
    v20 = a2;
    v21 = 0;
    do {
        if (local_88 == 0) {
            if ((a1->f0xa0_8 & 1) == 0) {
                v22 = 0;
            } else {
                v22 = *(uint32_u *)&g_1423b8e04 != 0 ? *(uint32_u *)&g_1424f728c : (uint32_t)(*(uint32_u *)&g_1422c3ec8 == 0);
            }
            if (v16 != v22) goto continue_b75;
        }
        if (a1->f0x280_64 != 0) {
            v23 = (void *)VCALL(a1, 95)(a1) /* likely */;
            if (VCALL(v23, 104)(v23, v16) /* likely */ == 0) goto continue_b75;
        }
        if ((*(uint32_u *)&g_1423b8e00 != 0 && (v24 = *(uint64_u *)v17, (v24->f0xa4_32 | v24->f0xa0_32 | v24->f0x9c_32 | v24->f0x98_32) == 0)) || v18 != 0) {
            VCALL(a1, 58)(a1, 1, u"Force Recompile or no shader permutation for quality") /* likely */;
        }
        v25 = (void *)a1->f0x280_64;
        v26 = VCALL(v25, 106)(v25, *(uint64_u *)(v17 - 16), *(uint64_u *)v17, v20, v16, v18, v19) /* likely */;
        v27 = (void *)a1->f0x0_64;
        if ((uint32_t)v26 == 0) {
            v28 = (struct s_1404fa230_36 *)VTCALL(v27, 95)(a1) /* likely */;
            v29 = sub_140555620(v20, 0, 0);
            if (v28 == NULL) {
                v30 = (uint64_t)u"Null";
            } else {
                if (v28->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v28 + 72, &local_70);
                } else {
                    local_70 = 0;
                    *(uint32_u *)local_68 = 16;
                    *(uint32_u *)&local_68[4] = 16;
                    v31 = sub_140324c10(0, 32, 8) /* likely */;
                    local_70 = v31;
                    v32 = *(uint32_u *)local_68;
                    if (v32 == 0) {
                        v33 = v32;
                        goto L_b58;
                    }
                    memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                }
                v33 = *(uint32_u *)local_68;
            L_b58:
                v34 = v21 | 7;
                local_84 = v34;
                v30 = v33 != 0 ? local_70 : (uint64_t)&g_141a682c0;
                v21 = v34;
            }
            v35 = (struct s_1404fa230_37 *)sub_1403ad960(a1, local_50, 0);
            if (v35->f0x8_32 == 0) {
                v36 = (uint64_t)&g_141a682c0;
            } else {
                v36 = v35->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Failed to compile Material Instance %s with Base %s for platform %s, Default Material will be used in game.", v36, v30, v29) /* likely */;
            *(uint64_u *)&local_50[8] = 0;
            v37 = *(uint64_u *)local_50;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                *(uint64_u *)local_50 = 0;
            }
            if (((uint8_t)v21 & 1) != 0) {
                v38 = v21 & 0xfffffffe;
                local_84 = v38;
                *(uint64_u *)local_68 = 0;
                v39 = local_70;
                if (v39 == 0) {
                    v21 = v38;
                } else {
                    sub_140324820(v39) /* likely */;
                    local_70 = 0;
                    v21 = v38;
                }
            }
            v40 = *(ptr_u *)v17;
            if ((int32_t)v40->f0x30_32 >= 1) {
                v41 = 0;
                v42 = 0;
                do {
                    v43 = v41 + v40->f0x28_64;
                    if (*(uint32_u *)(v43 + 8) == 0) {
                        v44 = (uint64_t)&g_141a682c0;
                    } else {
                        v44 = *(uint64_u *)v43;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 1118, u"\t%s", v44) /* likely */;
                    v45 = v42 + 1;
                    v41 = v41 + 16;
                    v42 = v45;
                } while (v42 < (int32_t)v40->f0x30_32);
            }
        } else {
            local_60 = 0;
            *(uint64_u *)local_58 = 0;
            VTCALL(v27, 99)(a1, &local_60, v16, 0, 1) /* likely */;
            v46 = *(ptr_u *)v17;
            v47 = *(uint32_u *)local_58;
            v48 = (void *)local_60;
            if (v47 >= 1) {
                v49 = 0;
                v50 = 0;
                v51 = v47;
                do {
                    v52 = v46->f0x10_32;
                    if (v52 >= 1) {
                        v53 = *(uint64_u *)(v48 + v49);
                        v54 = (void *)v46->f0x8_64;
                        v55 = 0;
                        do {
                            if (*(uint64_u *)v54 == v53) goto continue_b48;
                            v56 = v55 + 1;
                            v54 = v54 + 8;
                            v55 = v56;
                        } while (v55 < v52);
                    }
                    v57 = v52 + 1;
                    v46->f0x10_32 = v57;
                    v58 = v46->f0x14_32;
                    if (v57 > v58) {
                        v59 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 8);
                        v46->f0x14_32 = v59;
                        v60 = v46->f0x8_64;
                        if (v60 != 0 || (int32_t)v59 >= 1) {
                            v46->f0x8_64 = sub_140324c10(v60, (uint32_t)(v59 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v46->f0x8_64 + ((int64_t)v52 << 3)) = *(uint64_u *)(v48 + v49);
                    v51 = *(uint32_u *)local_58;
                    v48 = (void *)local_60;
                continue_b48:
                    v61 = v50 + 1;
                    v49 = v49 + 8;
                    v50 = v61;
                } while (v50 < v51);
            }
            *(uint64_u *)local_58 = 0;
            if (v48 != NULL) {
                sub_140324820(v48) /* likely */;
                local_60 = 0;
            }
            v16 = local_80;
            v17 = (void *)local_78;
        }
        a1->f0x2a8_32 = a1->f0x2a8_32 & 0xfffffffd;
        v18 = shadow_2;
        v19 = shadow_3;
        v20 = shadow_1;
    continue_b75:
        v62 = v16 + 1;
        local_80 = v62;
        v17 = v17 + 8;
        local_78 = (uint64_t)v17;
        v16 = v62;
    } while ((int32_t)v16 < 2);
    return;
}

/* sub_14026e320 @ 0x14026e320
 * 1184 bytes, 54 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026e3b8 sub_1402c4250
 *   0x14026e3fc sub_1402c4290
 *   0x14026e4ed sub_1402c4250
 *   0x14026e532 sub_1402c4290
 *   0x14026e75d (indirect)
 * structure: 28 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14026e320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14026e320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_14026e320_32 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026e320_0) == 57, "");

struct s_14026e320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026e320_32) == 16, "");

struct s_14026e320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026e320_33) == 256, "");

// 0x14026e320 sub_14026e320 (1184 bytes)
// likely: that there is no result (heuristic)
void sub_14026e320(struct s_14026e320_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v4, v13, v17, v20, v21, v22, v24;
    bool v2;
    struct s_14026e320_32 *v3, *v10, *v15, *v23, *v37, *v43;
    uint64_t v5, v6, v7, v16, v18, v25, v26, v27, v28, v29, v30, v32, v36, v39, v40, v41, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint128_t v8, v11, v19, v31, v38, v44;
    int64_t v9;
    uint32_t v12;
    void *v14, *v33, *v34, *v35, *v42, *v45;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == 0) {
        return;
    }
    shadow_3 = a4;
    shadow_2 = a3;
    *(uint64_u *)shadow_1 = a2;
    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    local_a0 = (uint64_t)&a1->f0x24_32;
    if (v1 <= 128) {
        v2 = v1 > 127;
        if (!v2) {
            if ((int32_t)a1->f0x28_32 <= 127) {
                v3 = (struct s_14026e320_32 *)sub_1402c4250(2048, 16) /* likely */;
                v4 = a1->f0x24_32;
                if (v4 >= 1) {
                    v5 = 0;
                    v6 = v4;
                    do {
                        v5 = v5 + 16;
                        *(uint128_u *)((void *)v3 + v5 - 16) = *(uint128_u *)(v5 + a1->f0x30_64 - 16);
                        v6 = v6 - 1;
                    } while (v6 != 0);
                }
                v7 = a1->f0x30_64;
                if (v7 != 0) {
                    if (a1->f0x38_8 != 0) {
                        sub_1402c4290(v7);
                    }
                    a1->f0x30_64 = 0;
                }
                a3 = shadow_2;
                a2 = *(uint64_u *)shadow_1;
                a1->f0x30_64 = (uint64_t)v3;
                a1->f0x38_8 = 1;
                a1->f0x28_32 = 128;
            }
        }
        local_a0 = (uint64_t)&a1->f0x24_32;
        if (!v2) {
            v8 = *(uint128_u *)local_68;
            v9 = (int64_t)v1 << 4;
            do {
                *(uint128_u *)(v9 + a1->f0x30_64) = v8;
                v9 = v9 + 16;
            } while (v9 < 2048);
            local_a0 = (uint64_t)&a1->f0x24_32;
        }
    }
    a1->f0x24_32 = 128;
    v10 = (struct s_14026e320_32 *)a1->f0x30_64;
    v10->f0x0_64 = a2;
    v10->f0x8_64 = a3;
    v11 = *(uint128_u *)local_68;
    v12 = 1;
    v13 = 124;
    v14 = (void *)a1 + 36;
    do {
        v15 = (struct s_14026e320_32 *)a1->f0x30_64;
        v16 = v12;
        local_a8 = v12;
        *(uint32_u *)shadow_1 = v12;
        v17 = v12 - 1;
        v18 = ((int64_t)(int32_t)v12 - 1) << 4;
        v19 = *(uint128_u *)((void *)v15 + v18);
        if (v17 <= v13) {
            v20 = v16;
        } else {
            v21 = *(uint32_u *)v14;
            v22 = v21 << 1;
            if (v22 < v21) {
                v20 = v16;
            } else {
                if (!((v21 == 0) | ((v21 < 0) ^ sub_overflow_s32((uint32_t)v22, (uint32_t)v21)))) {
                    if ((int32_t)a1->f0x28_32 < v22) {
                        if (v22 == 0) {
                            v23 = NULL;
                        } else {
                            v23 = (struct s_14026e320_32 *)sub_1402c4250((int64_t)v22 << 4, 16) /* likely */;
                        }
                        v24 = *(uint32_u *)v14;
                        if (v24 >= 1) {
                            v25 = 0;
                            v26 = v24;
                            do {
                                v25 = v25 + 16;
                                *(uint128_u *)((void *)v23 + v25 - 16) = *(uint128_u *)(a1->f0x30_64 + v25 - 16);
                                v26 = v26 - 1;
                            } while (v26 != 0);
                        }
                        v27 = a1->f0x30_64;
                        if (v27 != 0 && a1->f0x38_8 != 0) {
                            sub_1402c4290(v27);
                        }
                        v16 = local_a8;
                        a1->f0x38_8 = 1;
                        v14 = (void *)local_a0;
                        a1->f0x30_64 = (uint64_t)v23;
                        a1->f0x28_32 = v22;
                    }
                }
                if (v21 < v22) {
                    v28 = (int64_t)v21 << 4;
                    v29 = v22 - (int64_t)v21;
                    do {
                        v28 = v28 + 16;
                        *(uint128_u *)(a1->f0x30_64 + v28 - 16) = v11;
                        v29 = v29 - 1;
                    } while (v29 != 0);
                }
                v20 = *(uint32_u *)shadow_1;
            }
            *(uint32_u *)v14 = v22;
            v13 = v22 - 4;
        }
        v30 = v_shuffle8x16(v19, v19, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if ((uint64_t)v19 != v30) {
            v31 = v_fcmp_olt32x4(*(uint128_u *)((uint64_t)v19 + 16), *(uint128_u *)v30) | v_fcmp_olt32x4(*(uint128_u *)(v30 + 16), *(uint128_u *)(uint64_t)v19);
            if (((uint32_t)v31 | (uint32_t)v_shuffle8x16(v31, v31, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) | (uint32_t)v_shuffle8x16(v31, v31, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                v12 = v17;
                continue;
            }
            v32 = (uint64_t)v19 + 48;
            if (*(uint64_u *)v32 == 0) {
                v33 = (void *)(v30 + 48);
                if (*(uint64_u *)v33 == 0) {
                    v34 = (void *)shadow_3;
                    v35 = *(ptr_u *)(*(uint64_u *)v34 + 224);
                    VCALL(v35, 1)(v35, *(uint64_u *)((uint64_t)v19 + 40), *(uint64_u *)(v30 + 40), v16) /* likely */;
                    v36 = *(uint64_u *)v34 + 252;
                    *(uint32_u *)v36 = *(uint32_u *)v36 + 1;
                    v12 = v17;
                } else {
                    *(uint64_u *)&local_78[8] = *(uint64_u *)(v30 + 40);
                    v37 = (struct s_14026e320_32 *)a1->f0x30_64;
                    *(uint64_u *)local_78 = v19;
                    v38 = *(uint128_u *)local_78;
                    *(uint64_u *)local_68 = v19;
                    *(uint128_u *)((void *)v37 + v18) = v38;
                    *(uint64_u *)&local_68[8] = *(uint64_u *)v33;
                    *(uint128_u *)(a1->f0x30_64 + ((int64_t)(int32_t)v16 << 4)) = *(uint128_u *)local_68;
                    v12 = v16 + 1;
                }
            } else {
                v39 = (uint64_t)v19 + 40;
                v40 = *(uint64_u *)v39;
                v41 = v20;
                v42 = (void *)(v30 + 48);
                if (*(uint64_u *)v42 == 0) {
                    *(uint64_u *)local_98 = v40;
                    v43 = (struct s_14026e320_32 *)a1->f0x30_64;
                    *(uint64_u *)&local_98[8] = v30;
                    v44 = *(uint128_u *)local_98;
                    *(uint64_u *)&local_88[8] = v30;
                    *(uint128_u *)((void *)v43 + v18) = v44;
                    *(uint64_u *)local_88 = *(uint64_u *)v32;
                    *(uint128_u *)(a1->f0x30_64 + (v41 << 4)) = *(uint128_u *)local_88;
                    v12 = v16 + 1;
                } else {
                    v45 = (void *)(v30 + 40);
                    v46 = *(uint64_u *)v45;
                    v47 = a1->f0x30_64 + v18;
                    *(uint64_u *)v47 = v40;
                    *(uint64_u *)(v47 + 8) = v46;
                    v48 = *(uint64_u *)v45;
                    v49 = a1->f0x30_64 + (v41 << 4);
                    *(uint64_u *)v49 = *(uint64_u *)v32;
                    *(uint64_u *)(v49 + 8) = v48;
                    v50 = *(uint64_u *)v42;
                    v51 = ((int64_t)(int32_t)((uint32_t)v16 + 1) << 4) + a1->f0x30_64;
                    *(uint64_u *)v51 = *(uint64_u *)v39;
                    *(uint64_u *)(v51 + 8) = v50;
                    v52 = *(uint64_u *)v42;
                    v53 = ((int64_t)(int32_t)((uint32_t)v16 + 2) << 4) + a1->f0x30_64;
                    *(uint64_u *)v53 = *(uint64_u *)v32;
                    *(uint64_u *)(v53 + 8) = v52;
                    v12 = (uint32_t)v16 + 3;
                }
            }
        } else {
            v54 = (uint64_t)v19 + 48;
            if (*(uint64_u *)v54 == 0) {
                v12 = v17;
            } else {
                v55 = (uint64_t)v19 + 40;
                v56 = *(uint64_u *)v55;
                v57 = a1->f0x30_64 + v18;
                *(uint64_u *)v57 = v56;
                *(uint64_u *)(v57 + 8) = v56;
                v58 = *(uint64_u *)v54;
                v59 = a1->f0x30_64 + ((int64_t)(int32_t)v16 << 4);
                *(uint64_u *)v59 = v58;
                *(uint64_u *)(v59 + 8) = v58;
                v60 = *(uint64_u *)v54;
                v61 = ((int64_t)(int32_t)((uint32_t)v16 + 1) << 4) + a1->f0x30_64;
                *(uint64_u *)v61 = *(uint64_u *)v55;
                *(uint64_u *)(v61 + 8) = v60;
                v12 = (uint32_t)v16 + 2;
            }
        }
    } while (v12 != 0);
    return;
}

/* sub_1408e0620 @ 0x1408e0620
 * 2606 bytes, 55 blocks, 605 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e06ee sub_140324c10
 *   0x1408e070b memcpy (import)
 *   0x1408e07ca sub_14036c520
 *   0x1408e08f6 sub_140434480
 *   0x1408e092c sub_140324c10
 *   0x1408e094b (indirect)
 *   0x1408e09b9 sub_140324c10
 *   0x1408e09d6 memcpy (import)
 *   0x1408e0a07 sub_140324c10
 *   0x1408e0a20 sub_1402d5420
 *   0x1408e0a4e sub_140906ef0
 *   0x1408e0afb sub_140324820
 *   0x1408e0b08 sub_1405ff2f0
 *   0x1408e0b1e sub_140375a70
 *   0x1408e0d04 sub_14036c520
 *   0x1408e0f2f sub_1408e4480
 *   0x1408e0f37 sub_1408e3d80
 *   0x1408e0f46 sub_140438e40
 *   0x1408e0f82 sub_140906ef0
 *   0x1408e0fc0 sub_1408dcec0
 *   0x1408e0fc8 sub_1408dccd0
 *   0x1408e0fe0 (indirect)
 *   0x1408e0fef sub_140324820
 * structure: 28 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423e7980 g_1423e7980 addr|arg
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_1408e0620(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e0620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0620_1) == 212, "");

struct s_1408e0620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408e0620_1 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* pointer */
    uint8_t _pad_0x2a0[136];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint32_t f0x334_32;
    uint8_t _pad_0x338[388];
    uint32_t f0x4bc_32;
    uint8_t _pad_0x4c0[24];
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[12];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0620_0) == 1260, "");

struct s_1408e0620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0620_32) == 456, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x1408e0620 sub_1408e0620 (2606 bytes)
// likely: that there is no result (heuristic)
void sub_1408e0620(struct s_1408e0620_0 *a1, struct s_1408e0620_1 *a2, uint32_t a3)
{
    struct s_1408e0620_1 *v1, *v6, *v29, *v60;
    bool v2;
    int32_t v3, v26, v32, v46, v85, v86, v88;
    uint32_t v4, v10, v11, v12, v36, v37, v38, v61, v62, v63;
    uint64_t v5, v23, v28, v30, v31, v33, v35, v44, v83, v87;
    uint128_t v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v40, v41, v42, v43, v47, v49,
        v51, v53, v55, v56, v57, v58, v59, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81;
    void *v24, *v27, *v34, *v39, *v45, *v48, *v50, *v52, *v54, *v82, *v84;
    struct s_1408e0620_32 *v25;
    struct class_141c4b790 *v89;
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[96];

    v1 = (struct s_1408e0620_1 *)a1->f0x280_64;
    if (a2 == v1) {
        return;
    }
    local_1e0 = 0;
    local_1c8 = 0;
    local_1e8 = 0;
    local_1c0 = 0;
    local_1bc = 0;
    v2 = a3 == 0;
    if (!v2 && v1 != NULL) {
        if ((void *)&local_1c8 != &a1->f0x328_64) {
            v3 = a1->f0x330_32;
            if (v3 < 1) {
                v4 = 0;
            } else {
                local_1c0 = 0;
                local_1bc = v3;
                v5 = sub_140324c10(0, (uint32_t)(v3 << 5), 8) /* likely */;
                local_1e0 = v5;
                local_1c8 = v5;
                memcpy(v5, a1->f0x328_64, (int64_t)(int32_t)a1->f0x330_32 << 5) /* likely */;
                v4 = a1->f0x330_32;
            }
            local_1c0 = v4;
            local_1e8 = v4;
        }
    }
    v6 = (struct s_1408e0620_1 *)a1->f0x280_64;
    if (v6 == NULL) {
        v7 = *(uint128_u *)&g_1422b4c00;
        v8 = *(uint128_u *)&g_1422b4c10;
        v9 = *(uint128_u *)&g_1422b4c20;
    } else {
        if (a1->f0x4bc_32 == 0) {
            v10 = v6->f0xb0_32;
            v11 = v6->f0xb4_32;
            v12 = v6->f0xb8_32;
            *(uint32_u *)&local_168[12] = 0x3f800000;
            v13 = insert128(*(uint128_u *)local_168, v10, 0, 32);
            v14 = insert128(v_shuffle32x4(v13, v13, 1, 0, 6, 7), v11, 0, 32);
            v15 = insert128(v_shuffle32x4(v14, v14, 2, 1, 4, 7), v12, 0, 32);
            v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            *(uint128_u *)local_168 = v16;
            v17 = 0x3f80000000000000;
            v18 = u128(0x3f800000, 0x0);
        } else {
            local_198 = *(uint128_u *)&g_1422b4bf0;
            v17 = *(uint128_u *)&g_1422b4c00;
            v18 = *(uint128_u *)&g_1422b4c10;
            v16 = *(uint128_u *)&g_1422b4c20;
        }
        sub_14036c520(&local_198, (void *)v6 + 188, &g_1423e7980);
        v19 = local_198;
        v20 = local_188;
        v21 = local_178;
        v22 = *(uint128_u *)local_168;
        v7 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v22));
        v8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v22));
        v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v20), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v21)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v22));
    }
    a1->f0x4e8_32 = a1->f0x4e8_32 & 0xfff7ffff;
    sub_140434480(local_128, a1);
    a1->f0x280_64 = (uint64_t)a2;
    a1->f0x330_32 = 0;
    if (a1->f0x334_32 != 0) {
        a1->f0x334_32 = 0;
        v23 = a1->f0x328_64;
        if (v23 != 0) {
            a1->f0x328_64 = sub_140324c10(v23, 0, 8) /* likely */;
        }
    }
    v24 = (void *)a1->f0x298_64;
    if (v24 != NULL) {
        v25 = (struct s_1408e0620_32 *)VCALL(v24, 104)(v24) /* likely */;
        if (v25 != NULL) {
            if (v2) {
                sub_1405ff2f0(v25, 0);
            } else {
                v26 = v25->f0x1c0_32;
                if ((uint32_t)v26 != v1->f0xd0_32) {
                    sub_1405ff2f0(v25, 0);
                } else if (a1->f0x280_64 == 0) {
                    sub_1405ff2f0(v25, 0);
                } else {
                    local_1b8 = 0;
                    *(uint64_u *)local_1b0 = 0;
                    if ((void *)&local_1b8 == &v25->f0x1b8_64) {
                        v27 = NULL;
                    } else {
                        *(uint32_u *)local_1b0 = 0;
                        if (v26 < 1) {
                            v27 = NULL;
                        } else {
                            *(uint32_u *)&local_1b0[4] = v26;
                            v27 = (void *)sub_140324c10(0, (uint32_t)(v26 << 5), 8) /* likely */;
                            local_1b8 = (uint64_t)v27;
                            memcpy(v27, v25->f0x1b8_64, (int64_t)(int32_t)v25->f0x1c0_32 << 5) /* likely */;
                            *(uint32_u *)local_1b0 = v25->f0x1c0_32;
                        }
                    }
                    v25->f0x1c0_32 = 0;
                    if (v25->f0x1c4_32 != 0) {
                        v25->f0x1c4_32 = 0;
                        v28 = v25->f0x1b8_64;
                        if (v28 != 0) {
                            v25->f0x1b8_64 = sub_140324c10(v28, 0, 8) /* likely */;
                        }
                    }
                    sub_1402d5420((void *)v25 + 440, *(uint32_u *)(a1->f0x280_64 + 208));
                    v29 = (struct s_1408e0620_1 *)a1->f0x280_64;
                    if ((int32_t)v29->f0xd0_32 >= 1) {
                        v30 = 0;
                        v31 = 0;
                        v32 = 0;
                        do {
                            v33 = sub_140906ef0(v1, *(uint64_u *)(v30 + v29->f0xc8_64));
                            v34 = (void *)v25->f0x1b8_64;
                            if ((uint32_t)v33 == -1) {
                                v35 = *(uint64_u *)(a1->f0x280_64 + 200) + v30;
                                v36 = *(uint32_u *)(v35 + 32);
                                v37 = *(uint32_u *)(v35 + 36);
                                v38 = *(uint32_u *)(v35 + 40);
                                *(uint32_u *)&local_1d8[12] = 0x3f800000;
                                v39 = v34 + v31;
                                *(uint128_u *)v39 = *(uint128_u *)(v35 + 16);
                                v40 = insert128(*(uint128_u *)local_1d8, v36, 0, 32);
                                v41 = insert128(v_shuffle32x4(v40, v40, 1, 0, 6, 7), v37, 0, 32);
                                v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), v38, 0, 32);
                                v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                                *(uint128_u *)local_1d8 = v43;
                                *(uint128_u *)(v39 + 16) = v43;
                            } else {
                                v44 = ((int64_t)(int32_t)v33 << 5) + (uint64_t)v27;
                                v45 = v34 + v31;
                                *(uint128_u *)v45 = *(uint128_u *)v44;
                                *(uint128_u *)(v45 + 16) = *(uint128_u *)(v44 + 16);
                            }
                            v46 = v32 + 1;
                            v29 = (struct s_1408e0620_1 *)a1->f0x280_64;
                            v30 = v30 + 80;
                            v31 = v31 + 32;
                            v32 = v46;
                        } while (v32 < (int32_t)v29->f0xd0_32);
                    }
                    if (v27 != NULL) {
                        sub_140324820(v27) /* likely */;
                    }
                }
            }
        }
    }
    v47 = sub_140375a70(0, v7, v8, v9);
    v48 = (void *)a1 + 224;
    v49 = *(uint128_u *)v48;
    v50 = (void *)a1 + 240;
    v51 = *(uint128_u *)v50;
    v52 = (void *)a1 + 256;
    v53 = *(uint128_u *)v52;
    v54 = (void *)a1 + 208;
    v55 = *(uint128_u *)v54;
    v56 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v55, v_shuffle32x4(v47, v47, 0, 0, 4, 4)), v_fmul32x4(v49, v_shuffle32x4(v47, v47, 1, 1, 5, 5))), v_fmul32x4(v51, v_shuffle32x4(v47, v47, 2, 2, 6, 6))), v_fmul32x4(v53, v_shuffle32x4(v47, v47, 3, 3, 7, 7)));
    v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v55, v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 0, 0, 4, 4)), v_fmul32x4(v49, v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5))), v_fmul32x4(v51, v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6))), v_fmul32x4(v53, v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7)));
    v58 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v55, v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 0, 0, 4, 4)), v_fmul32x4(v49, v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5))), v_fmul32x4(v51, v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6))), v_fmul32x4(v53, v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7)));
    v59 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v55, v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 0, 0, 4, 4)), v_fmul32x4(v49, v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))), v_fmul32x4(v51, v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6))), v_fmul32x4(v53, v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7)));
    v60 = (struct s_1408e0620_1 *)a1->f0x280_64;
    if (v60 != NULL) {
        if (a1->f0x4bc_32 == 0) {
            *(uint64_u *)local_1d8 = 0;
            *(uint64_u *)&local_1d8[8] = 0x3f800000;
            v61 = v60->f0xb0_32;
            v62 = v60->f0xb4_32;
            v63 = v60->f0xb8_32;
            *(uint32_u *)&local_168[12] = 0x3f800000;
            v64 = insert128(*(uint128_u *)local_168, v61, 0, 32);
            v65 = insert128(v_shuffle32x4(v64, v64, 1, 0, 6, 7), v62, 0, 32);
            v66 = insert128(v_shuffle32x4(v65, v65, 2, 1, 4, 7), v63, 0, 32);
            v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
            *(uint128_u *)local_168 = v67;
            v68 = 0x3f800000;
            v69 = 0x3f80000000000000;
        } else {
            v68 = *(uint128_u *)&g_1422b4bf0;
            v69 = *(uint128_u *)&g_1422b4c00;
            *(uint128_u *)local_1d8 = *(uint128_u *)&g_1422b4c10;
            v67 = *(uint128_u *)&g_1422b4c20;
        }
        sub_14036c520(&local_198, (void *)v60 + 188, &g_1423e7980);
        v70 = local_198;
        v71 = local_188;
        v72 = local_178;
        v73 = *(uint128_u *)local_168;
        v74 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v70, v_shuffle32x4(v68, v68, 0, 0, 4, 4)), v_fmul32x4(v71, v_shuffle32x4(v68, v68, 1, 1, 5, 5))), v_fmul32x4(v72, v_shuffle32x4(v68, v68, 2, 2, 6, 6))), v_fmul32x4(v73, v_shuffle32x4(v68, v68, 3, 3, 7, 7)));
        v75 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v71), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 4, 4), v70)), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v72)), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v73));
        v76 = *(uint128_u *)local_1d8;
        v77 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v71), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 4, 4), v70)), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v72)), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v73));
        v78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v71), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 4, 4), v70)), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v72)), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v73));
        local_138 = v_shuffle32x4(v74, v74, 1, 1, 5, 5);
        local_148 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
        local_158 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
        *(uint128_u *)local_1d8 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
        v79 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_138, v57), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 4, 4), v56)), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v58)), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v59));
        v80 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_148, v57), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 4, 4), v56)), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v58)), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v59));
        v81 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_158, v57), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 4, 4), v56)), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), v58)), v_fmul32x4(v_shuffle32x4(v77, v77, 3, 3, 7, 7), v59));
        v59 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)local_1d8, v57), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 4, 4), v56)), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v58)), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v59));
        v56 = v79;
        v57 = v80;
        v58 = v81;
    }
    *(uint128_u *)v54 = v56;
    *(uint128_u *)v48 = v57;
    *(uint128_u *)v50 = v58;
    *(uint128_u *)v52 = v59;
    sub_1408e4480(a1);
    sub_1408e3d80(a1);
    a1->f0x4d8_32 = 0;
    sub_140438e40(local_128);
    v82 = (void *)local_1e0;
    if ((int32_t)local_1e8 >= 1 && (int32_t)a1->f0x330_32 >= 1) {
        if ((int32_t)v1->f0xd0_32 >= 1) {
            v83 = 0;
            v84 = v82;
            v85 = 0;
            do {
                v86 = (uint32_t)sub_140906ef0(a1->f0x280_64, *(uint64_u *)(v83 + v1->f0xc8_64));
                if (v86 != -1) {
                    v87 = ((int64_t)v86 << 5) + a1->f0x328_64;
                    *(uint128_u *)v87 = *(uint128_u *)v84;
                    *(uint128_u *)(v87 + 16) = *(uint128_u *)(v84 + 16);
                }
                v88 = v85 + 1;
                v83 = v83 + 80;
                v84 = v84 + 32;
                v85 = v88;
            } while (v85 < (int32_t)v1->f0xd0_32);
        }
    }
    sub_1408dcec0(a1);
    sub_1408dccd0(a1);
    v89 = *(ptr_u *)&g_1424fb470;
    v89->vt->vf17_DumpTempAllocsToFile(v89, a1, 1) /* likely */;
    if (v82 != NULL) {
        sub_140324820(v82) /* likely */;
    }
    return;
}

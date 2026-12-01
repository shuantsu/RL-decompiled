/* sub_1408d6790 @ 0x1408d6790
 * 1671 bytes, 48 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d680a sub_1408d6790
 *   0x1408d687e sub_1403ad960
 *   0x1408d68c4 sub_140906ef0
 *   0x1408d6945 sub_140531010
 *   0x1408d6be8 sub_140324c10
 *   0x1408d6c0b memcpy (import)
 *   0x1408d6c1d sub_1403ad960
 *   0x1408d6c43 sub_1403ad960
 *   0x1408d6c61 sub_1403c4d50
 *   0x1408d6c89 sub_1403963c0
 *   0x1408d6ca2 sub_140324820
 *   0x1408d6cbf sub_140324820
 *   0x1408d6d06 sub_140324c10
 *   0x1408d6d29 memcpy (import)
 *   0x1408d6d3b sub_1403ad960
 *   0x1408d6d60 sub_1403963c0
 *   0x1408d6d75 sub_140324820
 *   0x1408d6d8e sub_140324820
 * structure: 24 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141cdf340 u"ERROR: Component '%s' not found as attachment of '%s'"
 *   0x141cdf3b0 u"CalcAttachedSkelCompMatrix: Bone '%s' not found in '%s' for ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ff830 g_1424ff830 read 16
 *   0x1424ff840 g_1424ff840 read 16
 * interface:
 *   signature: i64@rax sub_1408d6790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d6790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
    uint64_t f0x288_64;
    uint8_t _pad_0x290[152];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[280];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6790_0) == 1108, "");

struct s_1408d6790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6790_32) == 12, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_140531010_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d6790_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6790_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d6790 sub_1408d6790 (1671 bytes)
// likely: the result (heuristic)
void *sub_1408d6790(struct s_1408d6790_0 *a1, void *a2, struct s_1403ad810_0 *a3)
{
    uint64_t v1, v6, v10, v11, v13, v18, v23, v47, v49, v50, v52, v53, v54, v55, v58, v60, v62;
    uint128_t v2, v3, v4, v5, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45;
    uint32_t v7, v9, v19, v46, v56, v59;
    void *v8, *v12, *v16;
    struct s_140906ef0_0 *v14;
    int32_t v15, v48, v61;
    float v17, v20, v21;
    struct s_140531010_0 *v22;
    struct s_1408d6790_33 *v51;
    struct s_1408d6790_32 *v57;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[64];

    v1 = a1->f0x288_64;
    if (v1 == 0) {
        v2 = *(uint128_u *)((void *)a1 + 224);
        v3 = *(uint128_u *)((void *)a1 + 208);
        v4 = *(uint128_u *)((void *)a1 + 240);
        v5 = *(uint128_u *)((void *)a1 + 256);
    } else {
        v6 = sub_1408d6790(v1, local_f8, a1) /* likely */;
        v2 = *(uint128_u *)(v6 + 16);
        v3 = *(uint128_u *)v6;
        v4 = *(uint128_u *)(v6 + 32);
        v5 = *(uint128_u *)(v6 + 48);
    }
    v7 = a1->f0x450_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x448_64;
        v9 = 0;
        do {
            v10 = (int64_t)(int32_t)v9 * 56;
            v11 = v10 + (uint64_t)v8;
            if (*(uint64_u *)v11 != (uint64_t)a3) goto continue_1408d686d;
            if (v9 == -1) break;
            v12 = (void *)(v11 + 8);
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                v14 = (struct s_140906ef0_0 *)a1->f0x280_64;
                if (v14 != NULL) {
                    v15 = (uint32_t)sub_140906ef0(v14, v13);
                    if (v15 != -1) {
                        v16 = (void *)(v11 + 40);
                        v17 = *(float_u *)v16;
                        if (f32_unordered(v17, 0.0f)) {
                            v18 = *(uint64_u *)v16;
                            v19 = *(uint32_u *)(v11 + 48);
                        } else if (f32_lessgreater(v17, 0.0f)) {
                            v18 = *(uint64_u *)v16;
                            v19 = *(uint32_u *)(v11 + 48);
                        } else {
                            v20 = *(float_u *)(v11 + 44);
                            if (f32_unordered(v20, 0.0f)) {
                                v18 = *(uint64_u *)v16;
                                v19 = *(uint32_u *)(v11 + 48);
                            } else if (f32_lessgreater(v20, 0.0f)) {
                                v18 = *(uint64_u *)v16;
                                v19 = *(uint32_u *)(v11 + 48);
                            } else {
                                v21 = *(float_u *)(v11 + 48);
                                if (f32_unordered(v21, 0.0f)) {
                                    v18 = *(uint64_u *)v16;
                                    v19 = *(uint32_u *)(v11 + 48);
                                } else if (f32_lessgreater(v21, 0.0f)) {
                                    v18 = *(uint64_u *)v16;
                                    v19 = *(uint32_u *)(v11 + 48);
                                } else {
                                    v18 = 0x3f8000003f800000;
                                    v19 = 0x3f800000;
                                }
                            }
                        }
                        local_128 = v18;
                        *(uint32_u *)local_120 = v19;
                        v22 = (struct s_140531010_0 *)sub_140531010(local_f8, &local_128, v8 + 28 + v10, v8 + 16 + v10);
                        v23 = ((int64_t)v15 << 5) + a1->f0x328_64;
                        v24 = *(uint128_u *)(v23 + 16);
                        v25 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
                        v26 = *(uint128_u *)v23;
                        v27 = v_fmul32x4(v_fadd32x4(v26, v26), v25);
                        v28 = v_fmul32x4(v27, v26);
                        v29 = v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 6, 4), v_shuffle32x4(v26, v26, 0, 1, 4, 4));
                        v30 = v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 4), v_shuffle32x4(v26, v26, 3, 3, 7, 7));
                        v31 = v_fadd32x4(v30, v29);
                        v32 = v_fsub32x4(v29, v30);
                        v33 = v_fsub32x4(v25, v_fadd32x4(v_shuffle32x4(v28, v28, 2, 2, 5, 4), v_shuffle32x4(v28, v28, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff840;
                        v34 = v_shuffle32x4(v_shuffle32x4(v31, v33, 0, 0, 4, 4), v_shuffle32x4(v32, v33, 2, 0, 7, 4), 2, 0, 4, 6);
                        v35 = v_shuffle32x4(v_shuffle32x4(v32, v33, 0, 0, 5, 4), v_shuffle32x4(v31, v33, 1, 0, 7, 4), 0, 2, 4, 6);
                        v36 = v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 0, 5, 4), v33, 0, 2, 6, 7);
                        v37 = ((v24 ^ *(uint128_u *)&g_1424ff830) & *(uint128_u *)&g_1424ff840) ^ *(uint128_u *)&g_1424ff830;
                        v38 = *(uint128_u *)v22;
                        v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v35), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v37));
                        v40 = *(uint128_u *)((void *)v22 + 16);
                        v41 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v35), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v37));
                        v42 = *(uint128_u *)((void *)v22 + 32);
                        v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v35), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v37));
                        v44 = *(uint128_u *)((void *)v22 + 48);
                        v45 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v35), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 4, 4), v34)), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v37));
                        *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v2), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v3)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v4)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v5));
                        *(uint128_u *)(a2 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v2), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 4, 4), v3)), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v4)), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v5));
                        *(uint128_u *)(a2 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v2), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 4, 4), v3)), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v4)), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v5));
                        *(uint128_u *)(a2 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v2), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 4, 4), v3)), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v4)), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v5));
                        return a2;
                    }
                }
            }
            if (a3 != NULL) {
                sub_1403ad960(a3, &local_128, 0);
                v46 = *(uint32_u *)local_120;
            } else {
                local_128 = 0;
                *(uint32_u *)local_120 = 5;
                *(uint32_u *)&local_120[4] = 5;
                v47 = sub_140324c10(0, 10, 8) /* likely */;
                local_128 = v47;
                v48 = *(uint32_u *)local_120;
                if (v48 == 0) {
                    v46 = v48;
                } else {
                    memcpy(v47, u"None", (int64_t)v48 << 1) /* likely */;
                    v46 = *(uint32_u *)local_120;
                }
            }
            v49 = v46 != 0 ? local_128 : (uint64_t)&g_141a682c0;
            sub_1403ad960(a1, &local_118, 0);
            v50 = *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0;
            v51 = (struct s_1408d6790_33 *)sub_1403c4d50(v12, &local_108);
            if (v51->f0x8_32 == 0) {
                v52 = (uint64_t)&g_141a682c0;
            } else {
                v52 = v51->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"CalcAttachedSkelCompMatrix: Bone '%s' not found in '%s' for attached component '%s'", v52, v50, v49) /* likely */;
            local_100 = 0;
            v53 = local_108;
            if (v53 != 0) {
                sub_140324820(v53) /* likely */;
                local_108 = 0;
            }
            *(uint64_u *)local_110 = 0;
            v54 = local_118;
            if (v54 != 0) {
                sub_140324820(v54) /* likely */;
                local_118 = 0;
            }
            *(uint64_u *)local_120 = 0;
            v55 = local_128;
            goto L_b44;
        continue_1408d686d:
            v56 = v9 + 1;
            v9 = v56;
        } while (v9 < v7);
    }
    v57 = (struct s_1408d6790_32 *)sub_1403ad960(a1, &local_108, 0);
    if (v57->f0x8_32 == 0) {
        v58 = (uint64_t)&g_141a682c0;
    } else {
        v58 = v57->f0x0_64;
    }
    if (a3 != NULL) {
        sub_1403ad960(a3, &local_128, 0);
        v59 = *(uint32_u *)local_120;
    } else {
        local_128 = 0;
        *(uint32_u *)local_120 = 5;
        *(uint32_u *)&local_120[4] = 5;
        v60 = sub_140324c10(0, 10, 8) /* likely */;
        local_128 = v60;
        v61 = *(uint32_u *)local_120;
        if (v61 == 0) {
            v59 = v61;
        } else {
            memcpy(v60, u"None", (int64_t)v61 << 1) /* likely */;
            v59 = *(uint32_u *)local_120;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ERROR: Component '%s' not found as attachment of '%s'", v59 != 0 ? local_128 : (uint64_t)&g_141a682c0, v58) /* likely */;
    *(uint64_u *)local_120 = 0;
    v62 = local_128;
    if (v62 == 0) {
        local_100 = 0;
        v55 = local_108;
    } else {
        sub_140324820(v62) /* likely */;
        local_128 = 0;
        local_100 = 0;
        v55 = local_108;
    }
L_b44:
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
    }
    *(uint128_u *)a2 = *(uint128_u *)((void *)a3 + 208);
    *(uint128_u *)(a2 + 16) = *(uint128_u *)((void *)a3 + 224);
    *(uint128_u *)(a2 + 32) = *(uint128_u *)((void *)a3 + 240);
    *(uint128_u *)(a2 + 48) = *(uint128_u *)((void *)a3 + 256);
    return a2;
}

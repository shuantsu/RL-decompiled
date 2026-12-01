/* sub_1403fa930 @ 0x1403fa930
 * 1195 bytes, 58 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403fa9cd sqrt (import)
 * structure: 25 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: v128@xmm0 sub_1403fa930(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fa930_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fa930_3) == 12, "");

struct s_1403fa930_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fa930_2) == 160, "");

// 0x1403fa930 sub_1403fa930 (1195 bytes)
// likely: the result (heuristic)
uint128_t sub_1403fa930(uint64_t a1, void *a2, struct s_1403fa930_2 *a3, struct s_1403fa930_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v12, v39, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61;
    uint32_t v2, v21, v27, v28, v29, v32;
    int32_t v3, v4, v5, v8, v9, v11, v13, v14, v15, v16, v18, v22, v25, v26, v30, v33, v36, v37, v38;
    uint64_t v6, v17, v19, v24, v35;
    bool v7;
    struct s_1403fa930_3 *v10;
    int64_t v20, v23, v31, v34;
    uint128_t v40, v41, v42, v62;
    uint8_t local_88[16];

    v1 = as_f32(a7);
    v2 = a8;
    v3 = a5;
    if (v3 != 1) {
        v4 = v3 - 1;
        v5 = a3->f0x9c_32;
        v6 = ((int64_t)(v3 << 4) + 3 + (uint64_t)a4) & 0xfffffffffffffffc;
        v7 = v2 == 0;
        v8 = v7 ? v4 : 0;
        v9 = v7 ? v5 - 1 : v5;
        if (v3 < 2 || 0.0f >= v1) {
            v10 = a4;
        } else {
            if (!(v1 >= 1.0f)) {
                v11 = v9 - 1;
                v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)) * v1;
                v13 = f32_to_i32_trunc(v12);
                if (v13 > -1) {
                    v14 = v13 < v11 ? v13 : v11;
                } else {
                    v14 = 0;
                }
                v15 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) * v1);
                if (v15 > -1) {
                    v16 = v15 < v4 ? v15 : v4;
                } else {
                    v16 = 0;
                }
                v17 = v16;
                if (v5 < 256) {
                    if (*(uint8_t *)(v17 + v6) > v14) {
                        v18 = v16 - 1;
                        if (v18 < 1) {
                            v19 = 0;
                        } else {
                            v20 = v18;
                            v21 = v18;
                            while (*(uint8_t *)(v6 + v20) > v14) {
                                v20 = v20 - 1;
                                if (v20 <= 0) {
                                    v19 = 0;
                                    goto L_b42;
                                }
                                v21 = v21 - 1;
                            }
                            v19 = v21;
                        }
                    } else {
                        v22 = v16 + 1;
                        if (v22 > v4) {
                            v19 = (uint32_t)v4;
                        } else {
                            v23 = v22;
                            v24 = (uint32_t)v22;
                            while (*(uint8_t *)(v6 + v23) <= v14) {
                                v23 = v23 + 1;
                                if (v23 > v4) {
                                    v19 = (uint32_t)v4;
                                    goto L_b42;
                                }
                                v24 = (uint32_t)v24 + 1;
                            }
                            v19 = (uint32_t)(v24 - 1);
                        }
                    }
                L_b42:
                    v25 = v19 + 1;
                    v26 = v25 > v4 ? v8 : v25;
                    v27 = *(uint8_t *)(v26 + v6);
                    v28 = *(uint8_t *)((int32_t)v19 + v6);
                    v29 = v26;
                } else {
                    if (*(uint16_u *)(v6 + (v17 << 1)) > v14) {
                        v30 = v16 - 1;
                        if (v30 < 1) {
                            v19 = 0;
                        } else {
                            v31 = v30;
                            v32 = v30;
                            while (*(uint16_u *)(v6 + (v31 << 1)) > v14) {
                                v31 = v31 - 1;
                                if (v31 <= 0) {
                                    v19 = 0;
                                    goto L_b29;
                                }
                                v32 = v32 - 1;
                            }
                            v19 = v32;
                        }
                    } else {
                        v33 = v16 + 1;
                        if (v33 > v4) {
                            v19 = (uint32_t)v4;
                        } else {
                            v34 = v33;
                            v35 = (uint32_t)v33;
                            while (*(uint16_u *)(v6 + (v34 << 1)) <= v14) {
                                v34 = v34 + 1;
                                if (v34 > v4) {
                                    v19 = (uint32_t)v4;
                                    goto L_b29;
                                }
                                v35 = (uint32_t)v35 + 1;
                            }
                            v19 = (uint32_t)(v35 - 1);
                        }
                    }
                L_b29:
                    v36 = v19 + 1;
                    v37 = v36 > v4 ? v8 : v36;
                    v27 = *(uint16_u *)(v6 + ((int64_t)v37 << 1));
                    v28 = *(uint16_u *)(v6 + ((int64_t)(int32_t)v19 << 1));
                    v29 = v37;
                }
                v38 = v27 - v28;
                v10 = (void *)a4 + (int32_t)((uint32_t)v19 << 4);
                v39 = (v12 - as_f32((uint32_t)v_sitof32x4((uint128_t)v28))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v38 > 0 ? v38 : 1)));
                if ((uint32_t)v19 == v29) {
                    v40 = *(uint128_u *)v10;
                    *(uint128_u *)a2 = v40;
                    return v40;
                }
                v41 = *(uint128_u *)v10;
                v42 = *(uint128_u *)((void *)a4 + (int32_t)(v29 << 4));
                v43 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 5, 5));
                v44 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 5, 5));
                v45 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 2, 2, 6, 6));
                v46 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 2, 2, 6, 6));
                v47 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 3, 3, 7, 7));
                v48 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 3, 3, 7, 7));
                if (!(v44 * v43 + as_f32((uint32_t)v42) * as_f32((uint32_t)v41) + v46 * v45 + v48 * v47 >= 0.0f)) {
                    v49 = -1.0f;
                } else {
                    v49 = 1.0f;
                }
                v50 = 1.0f - v39;
                v51 = v39 * v49;
                v52 = as_f32((uint32_t)v42) * v51 + v50 * as_f32((uint32_t)v41);
                v53 = v44 * v51 + v50 * v43;
                v54 = v46 * v51 + v50 * v45;
                v55 = v48 * v51 + v50 * v47;
                v56 = v53 * v53 + v52 * v52 + v54 * v54 + v55 * v55;
                if (!(v56 > 1e-8f)) {
                    *(uint128_u *)local_88 = *(uint128_u *)&g_1422b4be0;
                } else {
                    v57 = 1.0f / f32_sqrt(v56);
                    *(float_u *)local_88 = v57 * v52;
                    *(float_u *)&local_88[8] = v57 * v54;
                    *(float_u *)&local_88[4] = v57 * v53;
                    *(float_u *)&local_88[12] = v57 * v55;
                }
                v40 = *(uint128_u *)local_88;
                *(uint128_u *)a2 = v40;
                return v40;
            }
            v10 = (void *)a4 + (v8 << 4);
        }
        v40 = *(uint128_u *)v10;
        *(uint128_u *)a2 = v40;
        return v40;
    }
    v58 = a4->f0x0_f32;
    v59 = a4->f0x4_f32;
    v60 = a4->f0x8_f32;
    *(float_u *)local_88 = v58;
    *(float_u *)&local_88[4] = v59;
    *(float_u *)&local_88[8] = v60;
    v61 = 1.0f - v58 * v58 - v59 * v59 - v60 * v60;
    if (!(v61 > 0.0f)) {
        *(uint32_u *)&local_88[12] = 0;
        v40 = *(uint128_u *)local_88;
    } else {
        v62 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v61), 0, 32));
        if (0.0 > as_f64((uint64_t)v62)) {
            *(float_u *)&local_88[12] = (float)as_f64((uint64_t)sqrt(v62, v62, v58, v59) /* likely */);
            v40 = *(uint128_u *)local_88;
        } else {
            *(float_u *)&local_88[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v62));
            v40 = *(uint128_u *)local_88;
        }
    }
    *(uint128_u *)a2 = v40;
    return v40;
}

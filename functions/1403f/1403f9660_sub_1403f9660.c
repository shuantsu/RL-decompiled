/* sub_1403f9660 @ 0x1403f9660
 * 1214 bytes, 57 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f96fe sqrt (import)
 *   0x1403f9966 sub_14040e500
 *   0x1403f9987 sub_14040e500
 *   0x1403f9ad6 sub_14040e500
 * structure: 26 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: v128@xmm0 sub_1403f9660(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f9660_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f9660_3) == 12, "");

struct s_1403f9660_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f9660_2) == 160, "");

struct s_14040e500_3; /* likely: accessed elsewhere (types.h) */

// 0x1403f9660 sub_1403f9660 (1214 bytes)
// likely: the result (heuristic)
uint128_t sub_1403f9660(uint64_t a1, void *a2, struct s_1403f9660_2 *a3, struct s_1403f9660_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    int32_t v1, v2, v3, v6, v7, v13, v15, v16, v17, v18, v20, v22, v23, v29, v30, v31, v32, v33, v34,
        v35, v38, v39, v40, v41, v42, v45, v48, v49, v50;
    uint64_t v4, v19, v21, v26, v37, v47;
    bool v5;
    void *v8, *v12, *v52;
    struct s_14040e500_3 *v9, *v51, *v67;
    uint128_t v10, v72;
    float v11, v14, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70,
        v71;
    uint32_t v24, v25, v28, v44;
    int64_t v27, v36, v43, v46;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a5;
    if (v1 != 1) {
        v2 = v1 - 1;
        v3 = a3->f0x9c_32;
        v4 = ((int64_t)(v1 << 2) + 27 + (uint64_t)a4) & 0xfffffffffffffffc;
        v5 = a8 == 0;
        v6 = v5 ? v2 : 0;
        v7 = v5 ? v3 - 1 : v3;
        if (v1 < 2) {
            v8 = (void *)a4 + 24;
            v9 = (void *)a4 + 12;
            sub_14040e500(v8, local_58, a4, v9);
            v10 = *(uint128_u *)local_58;
        } else {
            v11 = as_f32(a7);
            if (0.0f >= v11) {
                v12 = (void *)a4 + 24;
            } else {
                if (!(v11 >= 1.0f)) {
                    v13 = v7 - 1;
                    v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)) * v11;
                    v15 = f32_to_i32_trunc(v14);
                    if (v15 > -1) {
                        v16 = v15 < v13 ? v15 : v13;
                    } else {
                        v16 = 0;
                    }
                    v17 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2)) * v11);
                    if (v17 > -1) {
                        v18 = v17 < v2 ? v17 : v2;
                    } else {
                        v18 = 0;
                    }
                    v19 = v18;
                    if (v3 < 256) {
                        if (*(uint8_t *)(v19 + v4) > v16) {
                            v20 = v18 - 1;
                            if (v20 < 1) {
                                v21 = 0;
                                v22 = v21 + 1;
                                v23 = v22 > v2 ? v6 : v22;
                                v24 = *(uint8_t *)(v23 + v4);
                                v25 = *(uint8_t *)((int32_t)v21 + v4);
                                v26 = (uint32_t)v23;
                            } else {
                                v27 = v20;
                                v28 = v20;
                                while (*(uint8_t *)(v4 + v27) > v16) {
                                    v27 = v27 - 1;
                                    if (v27 <= 0) {
                                        v21 = 0;
                                        v29 = v21 + 1;
                                        v30 = v29 > v2 ? v6 : v29;
                                        v24 = *(uint8_t *)(v30 + v4);
                                        v25 = *(uint8_t *)((int32_t)v21 + v4);
                                        v26 = (uint32_t)v30;
                                        goto L_b43;
                                    }
                                    v28 = v28 - 1;
                                }
                                v21 = v28;
                                v31 = v21 + 1;
                                v32 = v31 > v2 ? v6 : v31;
                                v24 = *(uint8_t *)(v32 + v4);
                                v25 = *(uint8_t *)((int32_t)v21 + v4);
                                v26 = (uint32_t)v32;
                            }
                        } else {
                            v33 = v18 + 1;
                            if (v33 > v2) {
                                v21 = (uint32_t)v2;
                                v34 = v21 + 1;
                                v35 = v34 > v2 ? v6 : v34;
                                v24 = *(uint8_t *)(v35 + v4);
                                v25 = *(uint8_t *)((int32_t)v21 + v4);
                                v26 = (uint32_t)v35;
                            } else {
                                v36 = v33;
                                v37 = (uint32_t)v33;
                                while (*(uint8_t *)(v4 + v36) <= v16) {
                                    v36 = v36 + 1;
                                    if (v36 > v2) {
                                        v21 = (uint32_t)v2;
                                        v38 = v21 + 1;
                                        v39 = v38 > v2 ? v6 : v38;
                                        v24 = *(uint8_t *)(v39 + v4);
                                        v25 = *(uint8_t *)((int32_t)v21 + v4);
                                        v26 = (uint32_t)v39;
                                        goto L_b43;
                                    }
                                    v37 = (uint32_t)v37 + 1;
                                }
                                v21 = (uint32_t)(v37 - 1);
                                v40 = v21 + 1;
                                v41 = v40 > v2 ? v6 : v40;
                                v24 = *(uint8_t *)(v41 + v4);
                                v25 = *(uint8_t *)((int32_t)v21 + v4);
                                v26 = (uint32_t)v41;
                            }
                        }
                    } else {
                        if (*(uint16_u *)(v4 + (v19 << 1)) > v16) {
                            v42 = v18 - 1;
                            if (v42 < 1) {
                                v21 = 0;
                            } else {
                                v43 = v42;
                                v44 = v42;
                                while (*(uint16_u *)(v4 + (v43 << 1)) > v16) {
                                    v43 = v43 - 1;
                                    if (v43 <= 0) {
                                        v21 = 0;
                                        goto L_b29;
                                    }
                                    v44 = v44 - 1;
                                }
                                v21 = v44;
                            }
                        } else {
                            v45 = v18 + 1;
                            if (v45 > v2) {
                                v21 = (uint32_t)v2;
                            } else {
                                v46 = v45;
                                v47 = (uint32_t)v45;
                                while (*(uint16_u *)(v4 + (v46 << 1)) <= v16) {
                                    v46 = v46 + 1;
                                    if (v46 > v2) {
                                        v21 = (uint32_t)v2;
                                        goto L_b29;
                                    }
                                    v47 = (uint32_t)v47 + 1;
                                }
                                v21 = (uint32_t)(v47 - 1);
                            }
                        }
                    L_b29:
                        v48 = v21 + 1;
                        v49 = v48 > v2 ? v6 : v48;
                        v24 = *(uint16_u *)(v4 + ((int64_t)v49 << 1));
                        v25 = *(uint16_u *)(v4 + ((int64_t)(int32_t)v21 << 1));
                        v26 = (uint32_t)v49;
                    }
                L_b43:
                    v50 = v24 - v25;
                    v51 = (void *)a4 + 12;
                    v52 = (void *)a4 + ((int64_t)(int32_t)(v21 << 2) + 24);
                    v53 = (v14 - as_f32((uint32_t)v_sitof32x4((uint128_t)v25))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v50 > 0 ? v50 : 1)));
                    if ((uint32_t)v21 == (uint32_t)v26) {
                        sub_14040e500(v52, local_58, a4, v51);
                        v10 = *(uint128_u *)local_58;
                        *(uint128_u *)a2 = v10;
                        return v10;
                    }
                    sub_14040e500(v52, local_58, a4, v51);
                    sub_14040e500((void *)a4 + ((int64_t)(int32_t)(v26 << 2) + 24), local_68, a4, v51);
                    v54 = *(float_u *)&local_58[4];
                    v55 = *(float_u *)local_58;
                    v56 = *(float_u *)&local_58[8];
                    v57 = *(float_u *)&local_58[12];
                    if (!(*(float_u *)&local_68[4] * v54 + *(float_u *)local_68 * v55 + *(float_u *)&local_68[8] * v56 + *(float_u *)&local_68[12] * v57 >= 0.0f)) {
                        v58 = -1.0f;
                    } else {
                        v58 = 1.0f;
                    }
                    v59 = 1.0f - v53;
                    v60 = v53 * v58;
                    v61 = v54 * v59 + v60 * *(float_u *)&local_68[4];
                    v62 = v60 * *(float_u *)local_68 + v55 * v59;
                    v63 = v56 * v59 + v60 * *(float_u *)&local_68[8];
                    v64 = v57 * v59 + v60 * *(float_u *)&local_68[12];
                    v65 = v61 * v61 + v62 * v62 + v63 * v63 + v64 * v64;
                    if (!(v65 > 1e-8f)) {
                        v10 = *(uint128_u *)&g_1422b4be0;
                        *(uint128_u *)local_68 = v10;
                        *(uint128_u *)a2 = v10;
                        return v10;
                    }
                    v66 = 1.0f / f32_sqrt(v65);
                    *(float_u *)local_68 = v62 * v66;
                    *(float_u *)&local_68[4] = v61 * v66;
                    *(float_u *)&local_68[8] = v63 * v66;
                    *(float_u *)&local_68[12] = v64 * v66;
                    v10 = *(uint128_u *)local_68;
                    *(uint128_u *)a2 = v10;
                    return v10;
                }
                v12 = (void *)a4 + ((int64_t)(v6 << 2) + 24);
            }
            v67 = (void *)a4 + 12;
            sub_14040e500(v12, local_58, a4, v67);
            v10 = *(uint128_u *)local_58;
        }
    } else {
        v68 = a4->f0x0_f32;
        v69 = a4->f0x4_f32;
        v70 = a4->f0x8_f32;
        *(float_u *)local_68 = v68;
        *(float_u *)&local_68[4] = v69;
        *(float_u *)&local_68[8] = v70;
        v71 = 1.0f - v68 * v68 - v69 * v69 - v70 * v70;
        if (!(v71 > 0.0f)) {
            *(uint32_u *)&local_68[12] = 0;
            v10 = *(uint128_u *)local_68;
        } else {
            v72 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v71), 0, 32));
            if (0.0 > as_f64((uint64_t)v72)) {
                *(float_u *)&local_68[12] = (float)as_f64((uint64_t)sqrt(v72, v72, v68, v69) /* likely */);
                v10 = *(uint128_u *)local_68;
            } else {
                *(float_u *)&local_68[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v72));
                v10 = *(uint128_u *)local_68;
            }
        }
    }
    *(uint128_u *)a2 = v10;
    return v10;
}

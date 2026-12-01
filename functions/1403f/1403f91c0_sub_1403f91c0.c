/* sub_1403f91c0 @ 0x1403f91c0
 * 1177 bytes, 54 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f9266 sqrt (import)
 *   0x1403f94c7 sub_14040e2c0
 *   0x1403f94dc sub_14040e2c0
 *   0x1403f961d sub_14040e2c0
 * structure: 26 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: v128@xmm0 sub_1403f91c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f91c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f91c0_3) == 12, "");

struct s_1403f91c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f91c0_2) == 160, "");

// 0x1403f91c0 sub_1403f91c0 (1177 bytes)
// likely: the result (heuristic)
uint128_t sub_1403f91c0(uint64_t a1, void *a2, struct s_1403f91c0_2 *a3, struct s_1403f91c0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    int32_t v1, v10, v11, v14, v15, v18, v20, v21, v22, v23, v25, v27, v28, v34, v35, v36, v37, v38, v39,
        v40, v43, v44, v45, v46, v47, v50, v53, v54, v55;
    float v2, v3, v4, v5, v17, v19, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint128_t v6, v7, v8, v9, v16;
    uint64_t v12, v24, v26, v31, v42, v52;
    bool v13;
    uint32_t v29, v30, v33, v49;
    int64_t v32, v41, v48, v51;
    struct s_1403f91c0_3 *v56;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = a5;
    if (v1 == 1) {
        v2 = a4->f0x0_f32;
        v3 = a4->f0x4_f32;
        v4 = a4->f0x8_f32;
        *(float_u *)local_58 = v2;
        *(float_u *)&local_58[4] = v3;
        *(float_u *)&local_58[8] = v4;
        v5 = 1.0f - v2 * v2 - v3 * v3 - v4 * v4;
        if (!(v5 > 0.0f)) {
            *(uint32_u *)&local_58[12] = 0;
            v6 = *(uint128_u *)local_58;
            *(uint128_u *)a2 = v6;
            return v6;
        }
        v7 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v5), 0, 32));
        if (0.0 > as_f64((uint64_t)v7)) {
            *(float_u *)&local_58[12] = (float)as_f64((uint64_t)sqrt(v7, v7, v2, v3) /* likely */);
            v8 = *(uint128_u *)local_58;
            *(uint128_u *)a2 = v8;
            return v8;
        }
        *(float_u *)&local_58[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v7));
        v9 = *(uint128_u *)local_58;
        *(uint128_u *)a2 = v9;
        return v9;
    }
    v10 = v1 - 1;
    v11 = a3->f0x9c_32;
    v12 = ((int64_t)(v1 * 6) + 3 + (uint64_t)a4) & 0xfffffffffffffffc;
    v13 = a8 == 0;
    v14 = v13 ? v10 : 0;
    v15 = v13 ? v11 - 1 : v11;
    if (v1 < 2) {
        sub_14040e2c0(a4, local_48);
        v16 = *(uint128_u *)local_48;
    } else {
        v17 = as_f32(a7);
        if (!(0.0f >= v17)) {
            if (!(v17 >= 1.0f)) {
                v18 = v15 - 1;
                v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v15)) * v17;
                v20 = f32_to_i32_trunc(v19);
                if (v20 > -1) {
                    v21 = v20 < v18 ? v20 : v18;
                } else {
                    v21 = 0;
                }
                v22 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10)) * v17);
                if (v22 > -1) {
                    v23 = v22 < v10 ? v22 : v10;
                } else {
                    v23 = 0;
                }
                v24 = v23;
                if (v11 < 256) {
                    if (*(uint8_t *)(v24 + v12) > v21) {
                        v25 = v23 - 1;
                        if (v25 < 1) {
                            v26 = 0;
                            v27 = v26 + 1;
                            v28 = v27 > v10 ? v14 : v27;
                            v29 = *(uint8_t *)(v28 + v12);
                            v30 = *(uint8_t *)((int32_t)v26 + v12);
                            v31 = (uint32_t)v28;
                        } else {
                            v32 = v25;
                            v33 = v25;
                            while (*(uint8_t *)(v12 + v32) > v21) {
                                v32 = v32 - 1;
                                if (v32 <= 0) {
                                    v26 = 0;
                                    v34 = v26 + 1;
                                    v35 = v34 > v10 ? v14 : v34;
                                    v29 = *(uint8_t *)(v35 + v12);
                                    v30 = *(uint8_t *)((int32_t)v26 + v12);
                                    v31 = (uint32_t)v35;
                                    goto L_b43;
                                }
                                v33 = v33 - 1;
                            }
                            v26 = v33;
                            v36 = v26 + 1;
                            v37 = v36 > v10 ? v14 : v36;
                            v29 = *(uint8_t *)(v37 + v12);
                            v30 = *(uint8_t *)((int32_t)v26 + v12);
                            v31 = (uint32_t)v37;
                        }
                    } else {
                        v38 = v23 + 1;
                        if (v38 > v10) {
                            v26 = (uint32_t)v10;
                            v39 = v26 + 1;
                            v40 = v39 > v10 ? v14 : v39;
                            v29 = *(uint8_t *)(v40 + v12);
                            v30 = *(uint8_t *)((int32_t)v26 + v12);
                            v31 = (uint32_t)v40;
                        } else {
                            v41 = v38;
                            v42 = (uint32_t)v38;
                            while (*(uint8_t *)(v12 + v41) <= v21) {
                                v41 = v41 + 1;
                                if (v41 > v10) {
                                    v26 = (uint32_t)v10;
                                    v43 = v26 + 1;
                                    v44 = v43 > v10 ? v14 : v43;
                                    v29 = *(uint8_t *)(v44 + v12);
                                    v30 = *(uint8_t *)((int32_t)v26 + v12);
                                    v31 = (uint32_t)v44;
                                    goto L_b43;
                                }
                                v42 = (uint32_t)v42 + 1;
                            }
                            v26 = (uint32_t)(v42 - 1);
                            v45 = v26 + 1;
                            v46 = v45 > v10 ? v14 : v45;
                            v29 = *(uint8_t *)(v46 + v12);
                            v30 = *(uint8_t *)((int32_t)v26 + v12);
                            v31 = (uint32_t)v46;
                        }
                    }
                } else {
                    if (*(uint16_u *)(v12 + (v24 << 1)) > v21) {
                        v47 = v23 - 1;
                        if (v47 < 1) {
                            v26 = 0;
                        } else {
                            v48 = v47;
                            v49 = v47;
                            while (*(uint16_u *)(v12 + (v48 << 1)) > v21) {
                                v48 = v48 - 1;
                                if (v48 <= 0) {
                                    v26 = 0;
                                    goto L_b29;
                                }
                                v49 = v49 - 1;
                            }
                            v26 = v49;
                        }
                    } else {
                        v50 = v23 + 1;
                        if (v50 > v10) {
                            v26 = (uint32_t)v10;
                        } else {
                            v51 = v50;
                            v52 = (uint32_t)v50;
                            while (*(uint16_u *)(v12 + (v51 << 1)) <= v21) {
                                v51 = v51 + 1;
                                if (v51 > v10) {
                                    v26 = (uint32_t)v10;
                                    goto L_b29;
                                }
                                v52 = (uint32_t)v52 + 1;
                            }
                            v26 = (uint32_t)(v52 - 1);
                        }
                    }
                L_b29:
                    v53 = v26 + 1;
                    v54 = v53 > v10 ? v14 : v53;
                    v29 = *(uint16_u *)(v12 + ((int64_t)v54 << 1));
                    v30 = *(uint16_u *)(v12 + ((int64_t)(int32_t)v26 << 1));
                    v31 = (uint32_t)v54;
                }
            L_b43:
                v55 = v29 - v30;
                v56 = (void *)a4 + (int32_t)((uint32_t)(v26 * 3) << 1);
                v57 = (v19 - as_f32((uint32_t)v_sitof32x4((uint128_t)v30))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v55 > 0 ? v55 : 1)));
                if ((uint32_t)v26 == (uint32_t)v31) {
                    sub_14040e2c0(v56, local_48);
                    v16 = *(uint128_u *)local_48;
                    *(uint128_u *)a2 = v16;
                    return v16;
                }
                sub_14040e2c0(v56, local_58);
                sub_14040e2c0((void *)a4 + (int32_t)((uint32_t)(v31 * 3) << 1), local_48);
                v58 = *(float_u *)&local_48[4];
                v59 = *(float_u *)&local_48[8];
                v60 = *(float_u *)&local_48[12];
                if (!(v58 * *(float_u *)&local_58[4] + *(float_u *)local_48 * *(float_u *)local_58 + v59 * *(float_u *)&local_58[8] + v60 * *(float_u *)&local_58[12] >= 0.0f)) {
                    v61 = -1.0f;
                } else {
                    v61 = 1.0f;
                }
                v62 = 1.0f - v57;
                v63 = v57 * v61;
                v64 = v63 * *(float_u *)local_48 + v62 * *(float_u *)local_58;
                v65 = v58 * v63 + v62 * *(float_u *)&local_58[4];
                v66 = v59 * v63 + v62 * *(float_u *)&local_58[8];
                v67 = v60 * v63 + v62 * *(float_u *)&local_58[12];
                v68 = v65 * v65 + v64 * v64 + v66 * v66 + v67 * v67;
                if (!(v68 > 1e-8f)) {
                    v16 = *(uint128_u *)&g_1422b4be0;
                    *(uint128_u *)local_58 = v16;
                    *(uint128_u *)a2 = v16;
                    return v16;
                }
                v69 = 1.0f / f32_sqrt(v68);
                *(float_u *)local_58 = v69 * v64;
                *(float_u *)&local_58[8] = v69 * v66;
                *(float_u *)&local_58[4] = v69 * v65;
                *(float_u *)&local_58[12] = v69 * v67;
                v16 = *(uint128_u *)local_58;
                *(uint128_u *)a2 = v16;
                return v16;
            }
            a4 = (void *)a4 + v14 * 6;
        }
        sub_14040e2c0(a4, local_48);
        v16 = *(uint128_u *)local_48;
    }
    *(uint128_u *)a2 = v16;
    return v16;
}

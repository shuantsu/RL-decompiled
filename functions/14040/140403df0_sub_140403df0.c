/* sub_140403df0 @ 0x140403df0
 * 1491 bytes, 57 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140403f8c sqrt (import)
 * structure: 27 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424f3430 g_1424f3430 read 16
 * interface:
 *   signature: i64@rax sub_140403df0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140403df0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140403df0_2) == 2052, "");

struct s_140403df0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140403df0_3) == 288, "");

// 0x140403df0 sub_140403df0 (1491 bytes)
// likely: the result (heuristic)
void *sub_140403df0(uint64_t a1, void *a2, struct s_140403df0_2 *a3, struct s_140403df0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v29, v35, v36, v37, v40;
    int32_t v2, v11, v12, v13, v16, v17, v19, v21, v22, v23, v24, v26, v30, v33, v34, v38, v41, v44, v45,
        v46;
    float v3, v20, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66,
        v67, v68, v69;
    int64_t v4, v27, v28, v31, v39, v42;
    void *v5, *v6, *v10, *v71;
    uint64_t v7, v8, v9, v14, v18, v25, v32, v43;
    bool v15;
    uint128_t v48, v49, v64;
    double v70;
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = a6;
    v2 = a3->f0x800_32;
    v3 = as_f32(a5) / a4->f0x98_f32;
    if (v2 < 1) {
        return a2;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)a2;
        v6 = (void *)a3 + (v4 << 3);
        v7 = (int32_t)(*(uint32_u *)(v6 + 4) << 2);
        v8 = (int64_t)*(int32_u *)v6 << 5;
        v9 = a4->f0x108_64 + (v7 << 2);
        v10 = (void *)(*(int32_u *)(v9 + 8) + a4->f0x118_64);
        v11 = *(uint32_u *)(v9 + 12);
        if (v11 != 1) {
            v12 = a4->f0x9c_32;
            v13 = v11 - 1;
            v14 = ((int64_t)(v11 << 4) + 3 + (uint64_t)v10) & 0xfffffffffffffffc;
            v15 = v1 == 0;
            v16 = v15 ? v13 : 0;
            v17 = v15 ? v12 - 1 : v12;
            if (v11 < 2 || 0.0f >= v3) {
                v18 = (uint64_t)v10;
            } else if (!(v3 >= 1.0f)) {
                v19 = v17 - 1;
                v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v17)) * v3;
                v21 = f32_to_i32_trunc(v20);
                if (v21 > -1) {
                    v22 = v21 < v19 ? v21 : v19;
                } else {
                    v22 = 0;
                }
                v23 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13)) * v3);
                if (v23 > -1) {
                    v24 = v23 < v13 ? v23 : v13;
                } else {
                    v24 = 0;
                }
                v25 = v24;
                if (v12 < 256) {
                    if (*(uint8_t *)(v25 + v14) > v22) {
                        v26 = v24 - 1;
                        if (v26 < 1) {
                            v27 = 0;
                        } else {
                            v28 = v26;
                            v29 = v26;
                            while (*(uint8_t *)(v14 + v28) > v22) {
                                v28 = v28 - 1;
                                if (v28 <= 0) {
                                    v27 = 0;
                                    goto L_b38;
                                }
                                v29 = v29 - 1;
                            }
                            v27 = v29;
                        }
                    } else {
                        v30 = v24 + 1;
                        if (v30 > v13) {
                            v27 = v13;
                        } else {
                            v31 = v30;
                            v32 = (uint32_t)v30;
                            for (;;) {
                                if (*(uint8_t *)(v14 + v31) > v22) {
                                    v27 = (uint32_t)(v32 - 1);
                                    break;
                                }
                                v31 = v31 + 1;
                                if (v31 > v13) {
                                    v27 = v13;
                                    break;
                                }
                                v32 = (uint32_t)v32 + 1;
                            }
                        }
                    }
                L_b38:
                    v33 = v27 + 1;
                    v34 = v33 > v13 ? v16 : v33;
                    v35 = *(uint8_t *)(v34 + v14);
                    v36 = *(uint8_t *)((int32_t)v27 + v14);
                    v37 = v34;
                } else {
                    if (*(uint16_u *)(v14 + (v25 << 1)) > v22) {
                        v38 = v24 - 1;
                        if (v38 < 1) {
                            v27 = 0;
                        } else {
                            v39 = v38;
                            v40 = v38;
                            while (*(uint16_u *)(v14 + (v39 << 1)) > v22) {
                                v39 = v39 - 1;
                                if (v39 <= 0) {
                                    v27 = 0;
                                    goto L_b24;
                                }
                                v40 = v40 - 1;
                            }
                            v27 = v40;
                        }
                    } else {
                        v41 = v24 + 1;
                        if (v41 > v13) {
                            v27 = (uint32_t)v13;
                        } else {
                            v42 = v41;
                            v43 = (uint32_t)v41;
                            for (;;) {
                                if (*(uint16_u *)(v14 + (v42 << 1)) > v22) {
                                    v27 = (uint32_t)(v43 - 1);
                                    break;
                                }
                                v42 = v42 + 1;
                                if (v42 > v13) {
                                    v27 = (uint32_t)v13;
                                    break;
                                }
                                v43 = (uint32_t)v43 + 1;
                            }
                        }
                    }
                L_b24:
                    v44 = v27 + 1;
                    v45 = v44 > v13 ? v16 : v44;
                    v35 = *(uint16_u *)(v14 + ((int64_t)v45 << 1));
                    v36 = *(uint16_u *)(v14 + ((int64_t)(int32_t)v27 << 1));
                    v37 = v45;
                }
                v46 = v35 - v36;
                v18 = (int32_t)((uint32_t)v27 << 4) + (uint64_t)v10;
                v47 = (v20 - as_f32((uint32_t)v_sitof32x4((uint128_t)v36))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v46 > 0 ? v46 : 1)));
                if ((uint32_t)v27 != v37) {
                    v48 = *(uint128_u *)v18;
                    v49 = *(uint128_u *)(v10 + (int32_t)(v37 << 4));
                    v50 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 5, 5));
                    v51 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 5, 5));
                    v52 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 2, 2, 6, 6));
                    v53 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 2, 2, 6, 6));
                    v54 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 3, 3, 7, 7));
                    v55 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 3, 3, 7, 7));
                    if (!(as_f32((uint32_t)v49) * as_f32((uint32_t)v48) + v51 * v50 + v53 * v52 + v55 * v54 >= 0.0f)) {
                        v56 = -1.0f;
                    } else {
                        v56 = 1.0f;
                    }
                    v57 = 1.0f - v47;
                    v58 = v47 * v56;
                    v59 = as_f32((uint32_t)v49) * v58 + v57 * as_f32((uint32_t)v48);
                    v60 = v51 * v58 + v50 * v57;
                    v61 = v53 * v58 + v52 * v57;
                    v62 = v55 * v58 + v54 * v57;
                    v63 = v60 * v60 + v59 * v59 + v61 * v61 + v62 * v62;
                    if (!(v63 > 1e-8f)) {
                        v64 = *(uint128_u *)&g_1422b4be0;
                        *(uint128_u *)local_f8 = v64;
                        goto continue_b54;
                    }
                    v65 = 1.0f / f32_sqrt(v63);
                    *(float_u *)local_f8 = v59 * v65;
                    *(float_u *)&local_f8[4] = v60 * v65;
                    *(float_u *)&local_f8[8] = v61 * v65;
                    *(float_u *)&local_f8[12] = v62 * v65;
                    v64 = *(uint128_u *)local_f8;
                    goto continue_b54;
                }
            } else {
                v18 = (v16 << 4) + (uint64_t)v10;
            }
            v64 = *(uint128_u *)v18;
        } else {
            v66 = *(float_u *)v10;
            v67 = *(float_u *)(v10 + 4);
            v68 = *(float_u *)(v10 + 8);
            *(float_u *)local_e8 = v66;
            *(float_u *)&local_e8[4] = v67;
            *(float_u *)&local_e8[8] = v68;
            v69 = 1.0f - v66 * v66 - v67 * v67 - v68 * v68;
            if (!(v69 > 0.0f)) {
                *(uint32_u *)&local_e8[12] = 0;
                v64 = *(uint128_u *)local_e8;
            } else {
                v70 = (double)v69;
                if (0.0 > v70) {
                    *(float_u *)&local_e8[12] = (float)as_f64((uint64_t)sqrt(v7, (uint32_t)v11, v66, v67) /* likely */);
                    v64 = *(uint128_u *)local_e8;
                } else {
                    *(float_u *)&local_e8[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v70)));
                    v64 = *(uint128_u *)local_e8;
                }
            }
        }
    continue_b54:
        v4 = v4 + 1;
        v71 = v5 + v8;
        *(uint128_u *)v71 = v64;
        *(uint128_u *)v71 = v_fmul32x4(v64, *(uint128_u *)&g_1424f3430);
    } while (v4 < v2);
    return a2;
}

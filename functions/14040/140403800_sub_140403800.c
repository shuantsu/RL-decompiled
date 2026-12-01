/* sub_140403800 @ 0x140403800
 * 1514 bytes, 56 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140403981 sqrt (import)
 * structure: 27 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1424f3430 g_1424f3430 read 16
 * interface:
 *   signature: i64@rax sub_140403800(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140403800_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140403800_2) == 2052, "");

struct s_140403800_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140403800_3) == 288, "");

// 0x140403800 sub_140403800 (1514 bytes)
// likely: the result (heuristic)
void *sub_140403800(uint64_t a1, void *a2, struct s_140403800_2 *a3, struct s_140403800_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v29, v35, v36, v37, v40;
    int32_t v2, v10, v13, v14, v17, v18, v19, v21, v22, v23, v24, v26, v30, v33, v34, v38, v41, v44, v45,
        v46;
    float v3, v20, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v66, v67, v68,
        v69;
    int64_t v4, v27, v28, v31, v39, v42;
    void *v5, *v6, *v12;
    uint64_t v7, v8, v9, v11, v15, v25, v32, v43, v65, v71;
    bool v16;
    uint128_t v60, v62, v63, v64;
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
        v10 = *(uint32_u *)(v9 + 12);
        v11 = *(int32_u *)(v9 + 8);
        v12 = (void *)a4->f0x118_64;
        if (v10 != 1) {
            v13 = a4->f0x9c_32;
            v14 = v10 - 1;
            v15 = (v11 + 3 + (uint64_t)v12) & 0xfffffffffffffffc;
            v16 = v1 == 0;
            v17 = v16 ? v14 : 0;
            v18 = v16 ? v13 - 1 : v13;
            if (v10 >= 2 && !(0.0f >= v3)) {
                if (!(v3 >= 1.0f)) {
                    v19 = v18 - 1;
                    v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) * v3;
                    v21 = f32_to_i32_trunc(v20);
                    if (v21 > -1) {
                        v22 = v21 < v19 ? v21 : v19;
                    } else {
                        v22 = 0;
                    }
                    v23 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)) * v3);
                    if (v23 > -1) {
                        v24 = v23 < v14 ? v23 : v14;
                    } else {
                        v24 = 0;
                    }
                    v25 = v24;
                    if (v13 < 256) {
                        if (*(uint8_t *)(v25 + v15) > v22) {
                            v26 = v24 - 1;
                            if (v26 < 1) {
                                v27 = 0;
                            } else {
                                v28 = v26;
                                v29 = v26;
                                while (*(uint8_t *)(v28 + v15) > v22) {
                                    v28 = v28 - 1;
                                    if (v28 <= 0) {
                                        v27 = 0;
                                        goto L_b37;
                                    }
                                    v29 = v29 - 1;
                                }
                                v27 = v29;
                            }
                        } else {
                            v30 = v24 + 1;
                            if (v30 > v14) {
                                v27 = v14;
                            } else {
                                v31 = v30;
                                v32 = (uint32_t)v30;
                                for (;;) {
                                    if (*(uint8_t *)(v31 + v15) > v22) {
                                        v27 = (uint32_t)(v32 - 1);
                                        break;
                                    }
                                    v31 = v31 + 1;
                                    if (v31 > v14) {
                                        v27 = v14;
                                        break;
                                    }
                                    v32 = (uint32_t)v32 + 1;
                                }
                            }
                        }
                    L_b37:
                        v33 = v27 + 1;
                        v34 = v33 > v14 ? v17 : v33;
                        v35 = *(uint8_t *)(v34 + v15);
                        v36 = *(uint8_t *)((int32_t)v27 + v15);
                        v37 = v34;
                    } else {
                        if (*(uint16_u *)(v15 + (v25 << 1)) > v22) {
                            v38 = v24 - 1;
                            if (v38 < 1) {
                                v27 = 0;
                            } else {
                                v39 = v38;
                                v40 = v38;
                                while (*(uint16_u *)(v15 + (v39 << 1)) > v22) {
                                    v39 = v39 - 1;
                                    if (v39 <= 0) {
                                        v27 = 0;
                                        goto L_b23;
                                    }
                                    v40 = v40 - 1;
                                }
                                v27 = v40;
                            }
                        } else {
                            v41 = v24 + 1;
                            if (v41 > v14) {
                                v27 = (uint32_t)v14;
                            } else {
                                v42 = v41;
                                v43 = (uint32_t)v41;
                                for (;;) {
                                    if (*(uint16_u *)(v15 + (v42 << 1)) > v22) {
                                        v27 = (uint32_t)(v43 - 1);
                                        break;
                                    }
                                    v42 = v42 + 1;
                                    if (v42 > v14) {
                                        v27 = (uint32_t)v14;
                                        break;
                                    }
                                    v43 = (uint32_t)v43 + 1;
                                }
                            }
                        }
                    L_b23:
                        v44 = v27 + 1;
                        v45 = v44 > v14 ? v17 : v44;
                        v35 = *(uint16_u *)(v15 + ((int64_t)v45 << 1));
                        v36 = *(uint16_u *)(v15 + ((int64_t)(int32_t)v27 << 1));
                        v37 = v45;
                    }
                    v46 = v35 - v36;
                    v47 = (v20 - as_f32((uint32_t)v_sitof32x4((uint128_t)v36))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v46 > 0 ? v46 : 1)));
                    if ((uint32_t)v27 != v37) {
                        v48 = *(float_u *)&g_1422b4be0;
                        v49 = *(float_u *)&g_1422b4be4;
                        v50 = *(float_u *)&g_1422b4be8;
                        v51 = *(float_u *)&g_1422b4bec;
                        if (!(v48 * v48 + v49 * v49 + v50 * v50 + v51 * v51 >= 0.0f)) {
                            v52 = -1.0f;
                        } else {
                            v52 = 1.0f;
                        }
                        v53 = 1.0f - v47;
                        v54 = v47 * v52;
                        v55 = v48 * v54 + v48 * v53;
                        v56 = v49 * v54 + v49 * v53;
                        v57 = v50 * v54 + v50 * v53;
                        v58 = v51 * v54 + v51 * v53;
                        v59 = v56 * v56 + v55 * v55 + v57 * v57 + v58 * v58;
                        if (!(v59 > 1e-8f)) {
                            *(float_u *)local_f8 = v48;
                            *(float_u *)&local_f8[4] = v49;
                            *(float_u *)&local_f8[8] = v50;
                            *(float_u *)&local_f8[12] = v51;
                            v60 = *(uint128_u *)local_f8;
                            goto continue_b53;
                        }
                        v61 = 1.0f / f32_sqrt(v59);
                        *(float_u *)local_f8 = v55 * v61;
                        *(float_u *)&local_f8[4] = v56 * v61;
                        *(float_u *)&local_f8[8] = v57 * v61;
                        *(float_u *)&local_f8[12] = v58 * v61;
                        v60 = *(uint128_u *)local_f8;
                        goto continue_b53;
                    }
                }
            }
            v62 = insert128((uint128_t)(((uint64_t)*(uint32_u *)&g_1422b4be0 << 32) | 0), *(uint32_u *)&g_1422b4be4, 0, 32);
            v63 = insert128(v_shuffle32x4(v62, v62, 2, 1, 4, 7), *(uint32_u *)&g_1422b4be8, 0, 32);
            v64 = insert128(v_shuffle32x4(v63, v63, 3, 1, 6, 4), *(uint32_u *)&g_1422b4bec, 0, 32);
            v60 = v_shuffle32x4(v64, v64, 1, 2, 7, 4);
        } else {
            v65 = v11 + (uint64_t)v12;
            v66 = *(float_u *)v65;
            v67 = *(float_u *)(v65 + 4);
            v68 = *(float_u *)(v65 + 8);
            *(float_u *)local_e8 = v66;
            *(float_u *)&local_e8[4] = v67;
            *(float_u *)&local_e8[8] = v68;
            v69 = 1.0f - v66 * v66 - v67 * v67 - v68 * v68;
            if (!(v69 > 0.0f)) {
                *(uint32_u *)&local_e8[12] = 0;
                v60 = *(uint128_u *)local_e8;
            } else {
                v70 = (double)v69;
                if (0.0 > v70) {
                    *(float_u *)&local_e8[12] = (float)as_f64((uint64_t)sqrt(v7, v11, v66, (uint32_t)v10) /* likely */);
                    v60 = *(uint128_u *)local_e8;
                } else {
                    *(float_u *)&local_e8[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v70)));
                    v60 = *(uint128_u *)local_e8;
                }
            }
        }
    continue_b53:
        v4 = v4 + 1;
        v71 = v8 + (uint64_t)v5;
        *(uint128_u *)v71 = v60;
        *(uint128_u *)v71 = v_fmul32x4(v60, *(uint128_u *)&g_1424f3430);
    } while (v4 < v2);
    return a2;
}

/* sub_1403fdb90 @ 0x1403fdb90
 * 854 bytes, 41 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403fddb5 sub_1403963c0
 *   0x1403fdde7 sub_1403963c0
 *   0x1403fde74 sub_1403963c0
 * structure: 21 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b82410 u"%i: unknown or unsupported animation compression format"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f33c0 g_1424f33c0 read 16
 * interface:
 *   signature: f32@xmm0 sub_1403fdb90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fdb90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fdb90_2) == 160, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403fdb90 sub_1403fdb90 (854 bytes)
// likely: the result (heuristic)
float sub_1403fdb90(uint64_t a1, void *a2, struct s_1403fdb90_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v10, v37, v38, v39, v40, v41, v42, v43, v44;
    int32_t v2, v3, v4, v7, v8, v9, v11, v12, v13, v14, v16, v20, v23, v24, v28, v31, v34, v35, v36;
    uint64_t v5, v15, v17, v22, v26, v33;
    bool v6;
    int64_t v18, v21, v29, v32;
    uint32_t v19, v25, v27, v30, v48, v51, v52, v53;
    uint128_t v45, v46, v47, v50, v54, v55;
    void *v49;
    uint8_t local_58[16];

    v1 = as_f32(a7);
    v2 = a5;
    v3 = a3->f0x9c_32;
    v4 = v2 - 1;
    v5 = ((int64_t)(v2 * 12) + 3 + a4) & 0xfffffffffffffffc;
    v6 = a8 == 0;
    v7 = v6 ? v4 : 0;
    v8 = v6 ? v3 - 1 : v3;
    if (v2 >= 2) {
        if (!(0.0f >= v1)) {
            if (!(v1 >= 1.0f)) {
                v9 = v8 - 1;
                v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) * v1;
                v11 = f32_to_i32_trunc(v10);
                if (v11 > -1) {
                    v12 = v11 < v9 ? v11 : v9;
                } else {
                    v12 = 0;
                }
                v13 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) * v1);
                if (v13 > -1) {
                    v14 = v13 < v4 ? v13 : v4;
                } else {
                    v14 = 0;
                }
                v15 = v14;
                if (v3 < 256) {
                    if (*(uint8_t *)(v15 + v5) > v12) {
                        v16 = v14 - 1;
                        if (v16 < 1) {
                            v17 = 0;
                        } else {
                            v18 = v16;
                            v19 = v16;
                            while (*(uint8_t *)(v5 + v18) > v12) {
                                v18 = v18 - 1;
                                if (v18 <= 0) {
                                    v17 = 0;
                                    goto L_b35;
                                }
                                v19 = v19 - 1;
                            }
                            v17 = v19;
                        }
                    } else {
                        v20 = v14 + 1;
                        if (v20 > v4) {
                            v17 = (uint32_t)v4;
                        } else {
                            v21 = v20;
                            v22 = (uint32_t)v20;
                            while (*(uint8_t *)(v5 + v21) <= v12) {
                                v21 = v21 + 1;
                                if (v21 > v4) {
                                    v17 = (uint32_t)v4;
                                    goto L_b35;
                                }
                                v22 = (uint32_t)v22 + 1;
                            }
                            v17 = (uint32_t)(v22 - 1);
                        }
                    }
                L_b35:
                    v23 = v17 + 1;
                    v24 = v23 > v4 ? v7 : v23;
                    v25 = *(uint8_t *)(v24 + v5);
                    v26 = *(uint8_t *)((int32_t)v17 + v5);
                    v27 = v24;
                } else {
                    if (*(uint16_u *)(v5 + (v15 << 1)) > v12) {
                        v28 = v14 - 1;
                        if (v28 < 1) {
                            v17 = 0;
                        } else {
                            v29 = v28;
                            v30 = v28;
                            while (*(uint16_u *)(v5 + (v29 << 1)) > v12) {
                                v29 = v29 - 1;
                                if (v29 <= 0) {
                                    v17 = 0;
                                    goto L_b22;
                                }
                                v30 = v30 - 1;
                            }
                            v17 = v30;
                        }
                    } else {
                        v31 = v14 + 1;
                        if (v31 > v4) {
                            v17 = (uint32_t)v4;
                        } else {
                            v32 = v31;
                            v33 = (uint32_t)v31;
                            while (*(uint16_u *)(v5 + (v32 << 1)) <= v12) {
                                v32 = v32 + 1;
                                if (v32 > v4) {
                                    v17 = (uint32_t)v4;
                                    goto L_b22;
                                }
                                v33 = (uint32_t)v33 + 1;
                            }
                            v17 = (uint32_t)(v33 - 1);
                        }
                    }
                L_b22:
                    v34 = v17 + 1;
                    v35 = v34 > v4 ? v7 : v34;
                    v25 = *(uint16_u *)(v5 + ((int64_t)v35 << 1));
                    v26 = *(uint16_u *)(v5 + ((int64_t)(int32_t)v17 << 1));
                    v27 = v35;
                }
                v36 = v25 - (uint32_t)v26;
                v37 = (v10 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v26))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v36 > 0 ? v36 : 1)));
                if ((uint32_t)v17 != v27) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 4, v26) /* likely */;
                    v38 = *(float_u *)&g_1423e7980;
                    v39 = *(float_u *)&g_1423e7984;
                    v40 = *(float_u *)&g_1423e7988;
                    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 4) /* likely */;
                    v41 = *(float_u *)&g_1423e7980 - v38;
                    v42 = *(float_u *)&g_1423e7984 - v39;
                    v43 = *(float_u *)&g_1423e7988 - v40;
                    *(uint32_u *)&local_58[12] = 0x3f800000;
                    v44 = v43 * v37 + v40;
                    v45 = insert128(*(uint128_u *)local_58, as_u32(v41 * v37 + v38), 0, 32);
                    v46 = insert128(v_shuffle32x4(v45, v45, 1, 0, 6, 7), as_u32(v42 * v37 + v39), 0, 32);
                    v47 = insert128(v_shuffle32x4(v46, v46, 2, 1, 4, 7), as_u32(v44), 0, 32);
                    v48 = as_u32(v44);
                    v49 = a2 + 16;
                    v50 = *(uint128_u *)v49;
                    *(uint128_u *)v49 = ((v_shuffle32x4(v47, v47, 1, 2, 4, 7) ^ v50) & *(uint128_u *)&g_1424f33c0) ^ v50;
                    return as_f32(v48);
                }
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 4) /* likely */;
    v51 = *(uint32_u *)&g_1423e7980;
    v52 = *(uint32_u *)&g_1423e7984;
    v53 = *(uint32_u *)&g_1423e7988;
    *(uint32_u *)&local_58[12] = 0x3f800000;
    v54 = insert128(*(uint128_u *)local_58, v51, 0, 32);
    v55 = insert128(v_shuffle32x4(v54, v54, 1, 0, 6, 7), v52, 0, 32);
    v47 = insert128(v_shuffle32x4(v55, v55, 2, 1, 4, 7), v53, 0, 32);
    v48 = v51;
    v49 = a2 + 16;
    v50 = *(uint128_u *)v49;
    *(uint128_u *)v49 = ((v_shuffle32x4(v47, v47, 1, 2, 4, 7) ^ v50) & *(uint128_u *)&g_1424f33c0) ^ v50;
    return as_f32(v48);
}

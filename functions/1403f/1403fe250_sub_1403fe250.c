/* sub_1403fe250 @ 0x1403fe250
 * 672 bytes, 40 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f33c0 g_1424f33c0 read 16
 * interface:
 *   signature: void sub_1403fe250(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fe250_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fe250_2) == 160, "");

// 0x1403fe250 sub_1403fe250 (672 bytes)
// likely: that there is no result (heuristic)
void sub_1403fe250(uint64_t a1, void *a2, struct s_1403fe250_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v10, v37, v38, v39, v40, v43;
    int32_t v2, v3, v5, v7, v8, v9, v11, v12, v13, v14, v16, v20, v23, v24, v28, v31, v34, v35, v36;
    uint64_t v4, v15, v17, v22, v33;
    bool v6;
    int64_t v18, v21, v29, v32;
    uint32_t v19, v25, v26, v27, v30, v47, v48;
    uint128_t v41, v42, v45, v46, v49;
    void *v44;
    uint8_t local_28[16];

    v1 = as_f32(a7);
    v2 = a5;
    v3 = a3->f0x9c_32;
    v4 = (a4 + 3) & 0xfffffffffffffffc;
    v5 = v2 - 1;
    v6 = a8 == 0;
    v7 = v6 ? v5 : 0;
    v8 = v6 ? v3 - 1 : v3;
    if (v2 >= 2 && !(0.0f >= v1)) {
        if (!(v1 >= 1.0f)) {
            v9 = v8 - 1;
            v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) * v1;
            v11 = f32_to_i32_trunc(v10);
            if (v11 > -1) {
                v12 = v11 < v9 ? v11 : v9;
            } else {
                v12 = 0;
            }
            v13 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)) * v1);
            if (v13 > -1) {
                v14 = v13 < v5 ? v13 : v5;
            } else {
                v14 = 0;
            }
            v15 = v14;
            if (v3 < 256) {
                if (*(uint8_t *)(v15 + v4) > v12) {
                    v16 = v14 - 1;
                    if (v16 < 1) {
                        v17 = 0;
                    } else {
                        v18 = v16;
                        v19 = v16;
                        while (*(uint8_t *)(v4 + v18) > v12) {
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
                    if (v20 > v5) {
                        v17 = (uint32_t)v5;
                    } else {
                        v21 = v20;
                        v22 = (uint32_t)v20;
                        while (*(uint8_t *)(v4 + v21) <= v12) {
                            v21 = v21 + 1;
                            if (v21 > v5) {
                                v17 = (uint32_t)v5;
                                goto L_b35;
                            }
                            v22 = (uint32_t)v22 + 1;
                        }
                        v17 = (uint32_t)(v22 - 1);
                    }
                }
            L_b35:
                v23 = v17 + 1;
                v24 = v23 > v5 ? v7 : v23;
                v25 = *(uint8_t *)(v24 + v4);
                v26 = *(uint8_t *)((int32_t)v17 + v4);
                v27 = v24;
            } else {
                if (*(uint16_u *)(v4 + (v15 << 1)) > v12) {
                    v28 = v14 - 1;
                    if (v28 < 1) {
                        v17 = 0;
                    } else {
                        v29 = v28;
                        v30 = v28;
                        while (*(uint16_u *)(v4 + (v29 << 1)) > v12) {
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
                    if (v31 > v5) {
                        v17 = (uint32_t)v5;
                    } else {
                        v32 = v31;
                        v33 = (uint32_t)v31;
                        while (*(uint16_u *)(v4 + (v32 << 1)) <= v12) {
                            v32 = v32 + 1;
                            if (v32 > v5) {
                                v17 = (uint32_t)v5;
                                goto L_b22;
                            }
                            v33 = (uint32_t)v33 + 1;
                        }
                        v17 = (uint32_t)(v33 - 1);
                    }
                }
            L_b22:
                v34 = v17 + 1;
                v35 = v34 > v5 ? v7 : v34;
                v25 = *(uint16_u *)(v4 + ((int64_t)v35 << 1));
                v26 = *(uint16_u *)(v4 + ((int64_t)(int32_t)v17 << 1));
                v27 = v35;
            }
            v36 = v25 - v26;
            v37 = (v10 - as_f32((uint32_t)v_sitof32x4((uint128_t)v26))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v36 > 0 ? v36 : 1)));
            if ((uint32_t)v17 != v27) {
                v38 = *(float_u *)&g_1423e7980;
                v39 = *(float_u *)&g_1423e7984;
                *(uint32_u *)&local_28[12] = 0x3f800000;
                v40 = *(float_u *)&g_1423e7988;
                v41 = insert128(*(uint128_u *)local_28, as_u32((v38 - v38) * v37 + v38), 0, 32);
                v42 = insert128(v_shuffle32x4(v41, v41, 1, 0, 6, 7), as_u32((v39 - v39) * v37 + v39), 0, 32);
                v43 = (v40 - v40) * v37 + v40;
                v44 = a2 + 16;
                v45 = *(uint128_u *)v44;
                v46 = insert128(v_shuffle32x4(v42, v42, 2, 1, 4, 7), as_u32(v43), 0, 32);
                *(uint128_u *)v44 = ((v_shuffle32x4(v46, v46, 1, 2, 4, 7) ^ v45) & *(uint128_u *)&g_1424f33c0) ^ v45;
                return;
            }
        }
    }
    v47 = *(uint32_u *)&g_1423e7980;
    v48 = *(uint32_u *)&g_1423e7984;
    v43 = *(float_u *)&g_1423e7988;
    *(uint32_u *)&local_28[12] = 0x3f800000;
    v49 = insert128(*(uint128_u *)local_28, v47, 0, 32);
    v42 = insert128(v_shuffle32x4(v49, v49, 1, 0, 6, 7), v48, 0, 32);
    v44 = a2 + 16;
    v45 = *(uint128_u *)v44;
    v46 = insert128(v_shuffle32x4(v42, v42, 2, 1, 4, 7), as_u32(v43), 0, 32);
    *(uint128_u *)v44 = ((v_shuffle32x4(v46, v46, 1, 2, 4, 7) ^ v45) & *(uint128_u *)&g_1424f33c0) ^ v45;
    return;
}

/* sub_1403fd0a0 @ 0x1403fd0a0
 * 754 bytes, 42 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f33c0 g_1424f33c0 read 16
 * interface:
 *   signature: void sub_1403fd0a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fd0a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fd0a0_3) == 12, "");

struct s_1403fd0a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fd0a0_2) == 160, "");

// 0x1403fd0a0 sub_1403fd0a0 (754 bytes)
// likely: that there is no result (heuristic)
void sub_1403fd0a0(uint64_t a1, void *a2, struct s_1403fd0a0_2 *a3, struct s_1403fd0a0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v11, v38;
    int32_t v2, v3, v4, v7, v8, v10, v12, v13, v14, v15, v17, v21, v24, v25, v29, v32, v35, v36, v37;
    uint64_t v5, v16, v18, v23, v28, v34, v39, v40, v41, v47;
    bool v6;
    struct s_1403fd0a0_3 *v9;
    int64_t v19, v22, v30, v33;
    uint32_t v20, v26, v27, v31, v48;
    uint128_t v42, v43, v44, v46, v49, v50;
    void *v45;
    uint8_t local_18[16];

    v1 = as_f32(a7);
    v2 = a5;
    v3 = a3->f0x9c_32;
    v4 = v2 - 1;
    v5 = ((uint64_t)a4 + 3 + v2 * 12) & 0xfffffffffffffffc;
    v6 = a8 == 0;
    v7 = v6 ? v4 : 0;
    v8 = v6 ? v3 - 1 : v3;
    if (v2 < 2 || 0.0f >= v1) {
        v9 = a4;
    } else if (!(v1 >= 1.0f)) {
        v10 = v8 - 1;
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) * v1;
        v12 = f32_to_i32_trunc(v11);
        if (v12 > -1) {
            v13 = v12 < v10 ? v12 : v10;
        } else {
            v13 = 0;
        }
        v14 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) * v1);
        if (v14 > -1) {
            v15 = v14 < v4 ? v14 : v4;
        } else {
            v15 = 0;
        }
        v16 = v15;
        if (v3 < 256) {
            if (*(uint8_t *)(v16 + v5) > v13) {
                v17 = v15 - 1;
                if (v17 < 1) {
                    v18 = 0;
                } else {
                    v19 = v17;
                    v20 = v17;
                    while (*(uint8_t *)(v19 + v5) > v13) {
                        v19 = v19 - 1;
                        if (v19 <= 0) {
                            v18 = 0;
                            goto L_b36;
                        }
                        v20 = v20 - 1;
                    }
                    v18 = v20;
                }
            } else {
                v21 = v15 + 1;
                if (v21 > v4) {
                    v18 = (uint32_t)v4;
                } else {
                    v22 = v21;
                    v23 = (uint32_t)v21;
                    while (*(uint8_t *)(v5 + v22) <= v13) {
                        v22 = v22 + 1;
                        if (v22 > v4) {
                            v18 = (uint32_t)v4;
                            goto L_b36;
                        }
                        v23 = (uint32_t)v23 + 1;
                    }
                    v18 = (uint32_t)(v23 - 1);
                }
            }
        L_b36:
            v24 = v18 + 1;
            v25 = v24 > v4 ? v7 : v24;
            v26 = *(uint8_t *)(v25 + v5);
            v27 = *(uint8_t *)((int32_t)v18 + v5);
            v28 = (uint32_t)v25;
        } else {
            if (*(uint16_u *)(v5 + (v16 << 1)) > v13) {
                v29 = v15 - 1;
                if (v29 < 1) {
                    v18 = 0;
                } else {
                    v30 = v29;
                    v31 = v29;
                    while (*(uint16_u *)(v5 + (v30 << 1)) > v13) {
                        v30 = v30 - 1;
                        if (v30 <= 0) {
                            v18 = 0;
                            goto L_b23;
                        }
                        v31 = v31 - 1;
                    }
                    v18 = v31;
                }
            } else {
                v32 = v15 + 1;
                if (v32 > v4) {
                    v18 = (uint32_t)v4;
                } else {
                    v33 = v32;
                    v34 = (uint32_t)v32;
                    while (*(uint16_u *)(v5 + (v33 << 1)) <= v13) {
                        v33 = v33 + 1;
                        if (v33 > v4) {
                            v18 = (uint32_t)v4;
                            goto L_b23;
                        }
                        v34 = (uint32_t)v34 + 1;
                    }
                    v18 = (uint32_t)(v34 - 1);
                }
            }
        L_b23:
            v35 = v18 + 1;
            v36 = v35 > v4 ? v7 : v35;
            v26 = *(uint16_u *)(v5 + ((int64_t)v36 << 1));
            v27 = *(uint16_u *)(v5 + ((int64_t)(int32_t)v18 << 1));
            v28 = (uint32_t)v36;
        }
        v37 = v26 - v27;
        v9 = (void *)a4 + (int32_t)((uint32_t)(v18 * 3) << 2);
        v38 = (v11 - as_f32((uint32_t)v_sitof32x4((uint128_t)v27))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v37 > 0 ? v37 : 1)));
        if ((uint32_t)v18 != (uint32_t)v28) {
            v39 = v9->f0x0_64;
            *(uint32_u *)&local_18[12] = 0x3f800000;
            v40 = (int32_t)((uint32_t)(v28 * 3) << 2) + (uint64_t)a4;
            v41 = *(uint64_u *)v40;
            *(uint64_u *)local_18 = v41;
            v42 = insert128(*(uint128_u *)local_18, as_u32((as_f32((uint32_t)v41) - as_f32((uint32_t)v39)) * v38 + as_f32((uint32_t)v39)), 0, 32);
            v43 = insert128(v_shuffle32x4(v42, v42, 1, 0, 6, 7), as_u32((as_f32((uint32_t)(v41 >> 32)) - as_f32((uint32_t)(v39 >> 32))) * v38 + as_f32((uint32_t)(v39 >> 32))), 0, 32);
            v44 = insert128(v_shuffle32x4(v43, v43, 2, 1, 4, 7), as_u32((*(float_u *)(v40 + 8) - as_f32(v9->f0x8_32)) * v38 + as_f32(v9->f0x8_32)), 0, 32);
            v45 = a2 + 16;
            v46 = *(uint128_u *)v45;
            *(uint128_u *)v45 = ((v_shuffle32x4(v44, v44, 1, 2, 4, 7) ^ v46) & *(uint128_u *)&g_1424f33c0) ^ v46;
            return;
        }
    } else {
        v9 = (void *)a4 + v7 * 12;
    }
    v47 = v9->f0x0_64;
    v48 = v9->f0x8_32;
    *(uint64_u *)local_18 = v47;
    *(uint32_u *)&local_18[12] = 0x3f800000;
    v49 = insert128(*(uint128_u *)local_18, (uint32_t)v47, 0, 32);
    v50 = insert128(v_shuffle32x4(v49, v49, 1, 0, 6, 7), (uint32_t)(v47 >> 32), 0, 32);
    v44 = insert128(v_shuffle32x4(v50, v50, 2, 1, 4, 7), v48, 0, 32);
    v45 = a2 + 16;
    v46 = *(uint128_u *)v45;
    *(uint128_u *)v45 = ((v_shuffle32x4(v44, v44, 1, 2, 4, 7) ^ v46) & *(uint128_u *)&g_1424f33c0) ^ v46;
    return;
}

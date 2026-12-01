/* sub_1403fd3a0 @ 0x1403fd3a0
 * 988 bytes, 42 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P5 5 loads from read-only memory folded
 * globals:
 *   0x1424f33c0 g_1424f33c0 read 16
 * interface:
 *   signature: void sub_1403fd3a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fd3a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fd3a0_2) == 160, "");

// 0x1403fd3a0 sub_1403fd3a0 (988 bytes)
// likely: that there is no result (heuristic)
void sub_1403fd3a0(uint64_t a1, void *a2, struct s_1403fd3a0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v13, v40, v43, v44, v45;
    int32_t v2, v3, v4, v7, v8, v12, v14, v15, v16, v17, v19, v23, v26, v27, v31, v34, v37, v38, v39,
        v41, v51;
    uint64_t v5, v9, v18, v20, v25, v30, v36, v42;
    bool v6;
    void *v10, *v11, *v49;
    int64_t v21, v24, v32, v35;
    uint32_t v22, v28, v29, v33;
    uint128_t v46, v47, v48, v50, v52, v53;
    uint8_t local_38[16];

    v1 = as_f32(a7);
    v2 = a5;
    v3 = a3->f0x9c_32;
    v4 = v2 - 1;
    v5 = ((uint64_t)a4 + 3 + v2 * 12) & 0xfffffffffffffffc;
    v6 = a8 == 0;
    v7 = v6 ? v4 : 0;
    v8 = v6 ? v3 - 1 : v3;
    if (v2 < 2 || 0.0f >= v1) {
        v9 = (uint64_t)a4;
        v10 = a4 + 2;
        v11 = a4 + 4;
    } else if (!(v1 >= 1.0f)) {
        v12 = v8 - 1;
        v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) * v1;
        v14 = f32_to_i32_trunc(v13);
        if (v14 > -1) {
            v15 = v14 < v12 ? v14 : v12;
        } else {
            v15 = 0;
        }
        v16 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) * v1);
        if (v16 > -1) {
            v17 = v16 < v4 ? v16 : v4;
        } else {
            v17 = 0;
        }
        v18 = v17;
        if (v3 < 256) {
            if (*(uint8_t *)(v18 + v5) > v15) {
                v19 = v17 - 1;
                if (v19 < 1) {
                    v20 = 0;
                } else {
                    v21 = v19;
                    v22 = v19;
                    while (*(uint8_t *)(v5 + v21) > v15) {
                        v21 = v21 - 1;
                        if (v21 <= 0) {
                            v20 = 0;
                            goto L_b36;
                        }
                        v22 = v22 - 1;
                    }
                    v20 = v22;
                }
            } else {
                v23 = v17 + 1;
                if (v23 > v4) {
                    v20 = (uint32_t)v4;
                } else {
                    v24 = v23;
                    v25 = (uint32_t)v23;
                    while (*(uint8_t *)(v5 + v24) <= v15) {
                        v24 = v24 + 1;
                        if (v24 > v4) {
                            v20 = (uint32_t)v4;
                            goto L_b36;
                        }
                        v25 = (uint32_t)v25 + 1;
                    }
                    v20 = (uint32_t)(v25 - 1);
                }
            }
        L_b36:
            v26 = v20 + 1;
            v27 = v26 > v4 ? v7 : v26;
            v28 = *(uint8_t *)(v27 + v5);
            v29 = *(uint8_t *)((int32_t)v20 + v5);
            v30 = (uint32_t)v27;
        } else {
            if (*(uint16_u *)(v5 + (v18 << 1)) > v15) {
                v31 = v17 - 1;
                if (v31 < 1) {
                    v20 = 0;
                } else {
                    v32 = v31;
                    v33 = v31;
                    while (*(uint16_u *)(v5 + (v32 << 1)) > v15) {
                        v32 = v32 - 1;
                        if (v32 <= 0) {
                            v20 = 0;
                            goto L_b23;
                        }
                        v33 = v33 - 1;
                    }
                    v20 = v33;
                }
            } else {
                v34 = v17 + 1;
                if (v34 > v4) {
                    v20 = (uint32_t)v4;
                } else {
                    v35 = v34;
                    v36 = (uint32_t)v34;
                    while (*(uint16_u *)(v5 + (v35 << 1)) <= v15) {
                        v35 = v35 + 1;
                        if (v35 > v4) {
                            v20 = (uint32_t)v4;
                            goto L_b23;
                        }
                        v36 = (uint32_t)v36 + 1;
                    }
                    v20 = (uint32_t)(v36 - 1);
                }
            }
        L_b23:
            v37 = v20 + 1;
            v38 = v37 > v4 ? v7 : v37;
            v28 = *(uint16_u *)(v5 + ((int64_t)v38 << 1));
            v29 = *(uint16_u *)(v5 + ((int64_t)(int32_t)v20 << 1));
            v30 = (uint32_t)v38;
        }
        v39 = v28 - v29;
        v9 = (int32_t)((uint32_t)(v20 * 3) << 2) + (uint64_t)a4;
        v10 = (void *)(v9 + 2);
        v11 = (void *)(v9 + 4);
        v40 = (v13 - as_f32((uint32_t)v_sitof32x4((uint128_t)v29))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v39 > 0 ? v39 : 1)));
        if ((uint32_t)v20 != (uint32_t)v30) {
            v41 = (uint32_t)*(uint16_u *)v9 - 0x7fff;
            *(uint32_u *)&local_38[12] = 0x3f800000;
            v42 = (int32_t)((uint32_t)(v30 * 3) << 2) + (uint64_t)a4;
            v43 = (float)(int32_t)((uint32_t)*(uint16_u *)v10 - 0x7fff) / 32767.0f * 128.0f;
            v44 = (float)v41 / 32767.0f * 128.0f;
            v45 = (float)(int32_t)((uint32_t)*(uint16_u *)v11 - 0x7fff) / 32767.0f * 128.0f;
            v46 = insert128(*(uint128_u *)local_38, as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)v42 - 0x7fff) / 32767.0f * 128.0f - v44) * v40 + v44), 0, 32);
            v47 = insert128(v_shuffle32x4(v46, v46, 1, 0, 6, 7), as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)(v42 + 2) - 0x7fff) / 32767.0f * 128.0f - v43) * v40 + v43), 0, 32);
            v48 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)(v42 + 4) - 0x7fff) / 32767.0f * 128.0f - v45) * v40 + v45), 0, 32);
            v49 = a2 + 16;
            v50 = *(uint128_u *)v49;
            *(uint128_u *)v49 = ((v50 ^ v_shuffle32x4(v48, v48, 1, 2, 4, 7)) & *(uint128_u *)&g_1424f33c0) ^ v50;
            return;
        }
    } else {
        v9 = v7 * 12 + (uint64_t)a4;
        v10 = (void *)(v9 + 2);
        v11 = (void *)(v9 + 4);
    }
    v51 = (uint32_t)*(uint16_u *)v9 - 0x7fff;
    *(uint32_u *)&local_38[12] = 0x3f800000;
    v52 = insert128(*(uint128_u *)local_38, as_u32((float)v51 / 32767.0f * 128.0f), 0, 32);
    v53 = insert128(v_shuffle32x4(v52, v52, 1, 0, 6, 7), as_u32((float)(int32_t)((uint32_t)*(uint16_u *)v10 - 0x7fff) / 32767.0f * 128.0f), 0, 32);
    v48 = insert128(v_shuffle32x4(v53, v53, 2, 1, 4, 7), as_u32((float)(int32_t)((uint32_t)*(uint16_u *)v11 - 0x7fff) / 32767.0f * 128.0f), 0, 32);
    v49 = a2 + 16;
    v50 = *(uint128_u *)v49;
    *(uint128_u *)v49 = ((v50 ^ v_shuffle32x4(v48, v48, 1, 2, 4, 7)) & *(uint128_u *)&g_1424f33c0) ^ v50;
    return;
}

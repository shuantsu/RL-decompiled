/* sub_140407650 @ 0x140407650
 * 917 bytes, 45 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f33c0 g_1424f33c0 read 16
 * interface:
 *   signature: i64@rax sub_140407650(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140407650_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140407650_2) == 2052, "");

struct s_140407650_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140407650_3) == 288, "");

// 0x140407650 sub_140407650 (917 bytes)
// likely: the result (heuristic)
void *sub_140407650(uint64_t a1, void *a2, struct s_140407650_2 *a3, struct s_140407650_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v25, v31, v32, v33, v36, v53, v54, v55;
    int32_t v2, v5, v9, v11, v13, v14, v15, v17, v18, v19, v20, v22, v26, v29, v30, v34, v37, v40, v41,
        v42;
    float v3, v16, v43, v44, v45, v47;
    int64_t v4, v23, v24, v27, v35, v38;
    void *v6;
    uint64_t v7, v8, v10, v21, v28, v39;
    bool v12;
    uint128_t v46, v48, v49, v50, v51, v52, v56, v57, v58, v59;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a6;
    v2 = a3->f0x800_32;
    v3 = as_f32(a5) / a4->f0x98_f32;
    if (v2 < 1) {
        return a2;
    }
    v4 = 0;
    do {
        v5 = a4->f0x9c_32;
        v6 = (void *)a3 + (v4 << 3);
        v7 = ((int64_t)*(int32_u *)v6 << 5) + *(uint64_u *)a2;
        v8 = a4->f0x108_64 + ((int64_t)(int32_t)(*(uint32_u *)(v6 + 4) << 2) << 2);
        v9 = *(uint32_u *)(v8 + 4);
        v10 = (a4->f0x118_64 + 3 + *(int32_u *)v8) & 0xfffffffffffffffc;
        v11 = v9 - 1;
        v12 = v1 == 0;
        v13 = v12 ? v11 : 0;
        v14 = v12 ? v5 - 1 : v5;
        if (v9 >= 2 && !(0.0f >= v3)) {
            if (!(v3 >= 1.0f)) {
                v15 = v14 - 1;
                v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)) * v3;
                v17 = f32_to_i32_trunc(v16);
                if (v17 > -1) {
                    v18 = v17 < v15 ? v17 : v15;
                } else {
                    v18 = 0;
                }
                v19 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11)) * v3);
                if (v19 > -1) {
                    v20 = v19 < v11 ? v19 : v11;
                } else {
                    v20 = 0;
                }
                v21 = v20;
                if (v5 < 256) {
                    if (*(uint8_t *)(v10 + v21) > v18) {
                        v22 = v20 - 1;
                        if (v22 < 1) {
                            v23 = 0;
                        } else {
                            v24 = v22;
                            v25 = v22;
                            while (*(uint8_t *)(v10 + v24) > v18) {
                                v24 = v24 - 1;
                                if (v24 <= 0) {
                                    v23 = 0;
                                    goto L_b38;
                                }
                                v25 = v25 - 1;
                            }
                            v23 = v25;
                        }
                    } else {
                        v26 = v20 + 1;
                        if (v26 > v11) {
                            v23 = v11;
                        } else {
                            v27 = v26;
                            v28 = (uint32_t)v26;
                            while (*(uint8_t *)(v10 + v27) <= v18) {
                                v27 = v27 + 1;
                                if (v27 > v11) {
                                    v23 = v11;
                                    goto L_b38;
                                }
                                v28 = (uint32_t)v28 + 1;
                            }
                            v23 = (uint32_t)(v28 - 1);
                        }
                    }
                L_b38:
                    v29 = v23 + 1;
                    v30 = v29 > v11 ? v13 : v29;
                    v31 = *(uint8_t *)(v30 + v10);
                    v32 = *(uint8_t *)((int32_t)v23 + v10);
                    v33 = v30;
                } else {
                    if (*(uint16_u *)(v10 + (v21 << 1)) > v18) {
                        v34 = v20 - 1;
                        if (v34 < 1) {
                            v23 = 0;
                        } else {
                            v35 = v34;
                            v36 = v34;
                            while (*(uint16_u *)(v10 + (v35 << 1)) > v18) {
                                v35 = v35 - 1;
                                if (v35 <= 0) {
                                    v23 = 0;
                                    goto L_b24;
                                }
                                v36 = v36 - 1;
                            }
                            v23 = v36;
                        }
                    } else {
                        v37 = v20 + 1;
                        if (v37 > v11) {
                            v23 = (uint32_t)v11;
                        } else {
                            v38 = v37;
                            v39 = (uint32_t)v37;
                            while (*(uint16_u *)(v10 + (v38 << 1)) <= v18) {
                                v38 = v38 + 1;
                                if (v38 > v11) {
                                    v23 = (uint32_t)v11;
                                    goto L_b24;
                                }
                                v39 = (uint32_t)v39 + 1;
                            }
                            v23 = (uint32_t)(v39 - 1);
                        }
                    }
                L_b24:
                    v40 = v23 + 1;
                    v41 = v40 > v11 ? v13 : v40;
                    v31 = *(uint16_u *)(v10 + ((int64_t)v41 << 1));
                    v32 = *(uint16_u *)(v10 + ((int64_t)(int32_t)v23 << 1));
                    v33 = v41;
                }
                v42 = v31 - v32;
                v43 = (v16 - as_f32((uint32_t)v_sitof32x4((uint128_t)v32))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v42 > 0 ? v42 : 1)));
                if ((uint32_t)v23 != v33) {
                    v44 = *(float_u *)&g_1423e7980;
                    v45 = *(float_u *)&g_1423e7984;
                    v46 = *(uint128_u *)(v7 + 16);
                    *(uint32_u *)&local_88[12] = 0x3f800000;
                    v47 = *(float_u *)&g_1423e7988;
                    v48 = insert128(*(uint128_u *)local_88, as_u32((v44 - v44) * v43 + v44), 0, 32);
                    v49 = insert128(v_shuffle32x4(v48, v48, 1, 0, 6, 7), as_u32((v45 - v45) * v43 + v45), 0, 32);
                    v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), as_u32((v47 - v47) * v43 + v47), 0, 32);
                    v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                    *(uint128_u *)local_88 = v51;
                    v52 = v46 ^ v51;
                    goto continue_b42;
                }
            }
        }
        v53 = *(uint32_u *)&g_1423e7980;
        v54 = *(uint32_u *)&g_1423e7984;
        v55 = *(uint32_u *)&g_1423e7988;
        v46 = *(uint128_u *)(v7 + 16);
        *(uint32_u *)&local_78[12] = 0x3f800000;
        v56 = insert128(*(uint128_u *)local_78, v53, 0, 32);
        v57 = insert128(v_shuffle32x4(v56, v56, 1, 0, 6, 7), v54, 0, 32);
        v58 = insert128(v_shuffle32x4(v57, v57, 2, 1, 4, 7), v55, 0, 32);
        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        *(uint128_u *)local_78 = v59;
        v52 = v46 ^ v59;
    continue_b42:
        v4 = v4 + 1;
        *(uint128_u *)(v7 + 16) = (v52 & *(uint128_u *)&g_1424f33c0) ^ v46;
    } while (v4 < v2);
    return a2;
}

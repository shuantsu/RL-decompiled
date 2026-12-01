/* sub_140406840 @ 0x140406840
 * 1388 bytes, 50 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1424f33c0 g_1424f33c0 read 16
 * interface:
 *   signature: i64@rax sub_140406840(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140406840_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140406840_2) == 2052, "");

struct s_140406840_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140406840_3) == 288, "");

// 0x140406840 sub_140406840 (1388 bytes)
// likely: the result (heuristic)
void *sub_140406840(uint64_t a1, void *a2, struct s_140406840_2 *a3, struct s_140406840_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v28, v33, v34, v37, v46, v52;
    int32_t v2, v5, v9, v11, v14, v15, v19, v21, v22, v23, v24, v26, v29, v32, v35, v38, v41, v42, v47;
    float v3, v20, v43, v44, v53, v56, v59;
    int64_t v4, v17, v18, v27, v30, v36, v39;
    void *v6, *v54, *v55, *v57, *v58, *v63;
    uint64_t v7, v8, v10, v12, v25, v31, v40, v45;
    bool v13, v16;
    uint128_t v48, v49, v50, v51, v60, v61, v62, v64;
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
        v5 = a4->f0x9c_32;
        v6 = (void *)a3 + (v4 << 3);
        v7 = ((int64_t)*(int32_u *)v6 << 5) + *(uint64_u *)a2;
        v8 = a4->f0x108_64 + ((int64_t)(int32_t)(*(uint32_u *)(v6 + 4) << 2) << 2);
        v9 = *(uint32_u *)(v8 + 4);
        v10 = *(int32_u *)v8 + a4->f0x118_64;
        v11 = v9 - 1;
        v12 = ((int64_t)(v9 << 2) + 3 + v10) & 0xfffffffffffffffc;
        v13 = v1 == 0;
        v14 = v13 ? v11 : 0;
        v15 = v13 ? v5 - 1 : v5;
        v16 = v9 < 2;
        if (v16 || 0.0f >= v3) {
            v17 = 0;
            v18 = 0;
        } else {
            if (!(v3 >= 1.0f)) {
                v19 = v15 - 1;
                v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v15)) * v3;
                v21 = f32_to_i32_trunc(v20);
                if (v21 > -1) {
                    v22 = v21 < v19 ? v21 : v19;
                } else {
                    v22 = 0;
                }
                v23 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11)) * v3);
                if (v23 > -1) {
                    v24 = v23 < v11 ? v23 : v11;
                } else {
                    v24 = 0;
                }
                v25 = v24;
                if (v5 < 256) {
                    if (*(uint8_t *)(v25 + v12) > v22) {
                        v26 = v24 - 1;
                        if (v26 < 1) {
                            v17 = 0;
                        } else {
                            v27 = v26;
                            v28 = v26;
                            while (*(uint8_t *)(v27 + v12) > v22) {
                                v27 = v27 - 1;
                                if (v27 <= 0) {
                                    v17 = 0;
                                    goto L_b33;
                                }
                                v28 = v28 - 1;
                            }
                            v17 = v28;
                        }
                    } else {
                        v29 = v24 + 1;
                        if (v29 > v11) {
                            v17 = v11;
                        } else {
                            v30 = v29;
                            v31 = (uint32_t)v29;
                            for (;;) {
                                if (*(uint8_t *)(v30 + v12) > v22) {
                                    v17 = (uint32_t)(v31 - 1);
                                    break;
                                }
                                v30 = v30 + 1;
                                if (v30 > v11) {
                                    v17 = v11;
                                    break;
                                }
                                v31 = (uint32_t)v31 + 1;
                            }
                        }
                    }
                L_b33:
                    v32 = v17 + 1;
                    v18 = v32 > v11 ? v14 : v32;
                    v33 = *(uint8_t *)(v18 + v12);
                    v34 = *(uint8_t *)((int32_t)v17 + v12);
                } else {
                    if (*(uint16_u *)(v12 + (v25 << 1)) > v22) {
                        v35 = v24 - 1;
                        if (v35 < 1) {
                            v17 = 0;
                        } else {
                            v36 = v35;
                            v37 = v35;
                            while (*(uint16_u *)(v12 + (v36 << 1)) > v22) {
                                v36 = v36 - 1;
                                if (v36 <= 0) {
                                    v17 = 0;
                                    goto L_b19;
                                }
                                v37 = v37 - 1;
                            }
                            v17 = v37;
                        }
                    } else {
                        v38 = v24 + 1;
                        if (v38 > v11) {
                            v17 = v11;
                        } else {
                            v39 = v38;
                            v40 = (uint32_t)v38;
                            for (;;) {
                                if (*(uint16_u *)(v12 + (v39 << 1)) > v22) {
                                    v17 = (uint32_t)(v40 - 1);
                                    break;
                                }
                                v39 = v39 + 1;
                                if (v39 > v11) {
                                    v17 = v11;
                                    break;
                                }
                                v40 = (uint32_t)v40 + 1;
                            }
                        }
                    }
                L_b19:
                    v41 = v17 + 1;
                    v18 = v41 > v11 ? v14 : v41;
                    v33 = *(uint16_u *)(v12 + (v18 << 1));
                    v34 = *(uint16_u *)(v12 + ((int64_t)(int32_t)v17 << 1));
                }
                v42 = v33 - v34;
                v43 = (v20 - as_f32((uint32_t)v_sitof32x4((uint128_t)v34))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v42 > 0 ? v42 : 1)));
                goto L_b44;
            }
            v17 = (uint32_t)v14;
            v18 = (uint32_t)v14;
        }
        v43 = 0.0f;
    L_b44:
        v44 = *(float_u *)(v10 + 12);
        v45 = v16 ? (uint64_t)0 : 24;
        v46 = *(uint32_u *)((int32_t)(v17 << 2) + v45 + v10);
        v47 = (v46 & 0x3ff) - 511;
        if ((uint32_t)v17 == (uint32_t)v18) {
            *(uint32_u *)&local_e8[12] = 0x3f800000;
            v48 = insert128(*(uint128_u *)local_e8, as_u32((float)v47 / 511.0f * v44 + *(float_u *)v10), 0, 32);
            v49 = insert128(v_shuffle32x4(v48, v48, 1, 0, 6, 7), as_u32((float)(int32_t)(((v46 >> 10) & 0x7ff) - 1023) / 1023.0f * *(float_u *)(v10 + 16) + *(float_u *)(v10 + 4)), 0, 32);
            v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), as_u32((float)(int32_t)((v46 >> 21) - 1023) / 1023.0f * *(float_u *)(v10 + 20) + *(float_u *)(v10 + 8)), 0, 32);
            v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            *(uint128_u *)local_e8 = v51;
        } else {
            *(uint32_u *)&local_f8[12] = 0x3f800000;
            v52 = *(uint32_u *)((int32_t)(v18 << 2) + v45 + v10);
            v53 = (float)v47 / 511.0f * v44 + *(float_u *)v10;
            v54 = (void *)(v10 + 16);
            v55 = (void *)(v10 + 4);
            v56 = (float)(int32_t)(((v46 >> 10) & 0x7ff) - 1023) / 1023.0f * *(float_u *)v54 + *(float_u *)v55;
            v57 = (void *)(v10 + 20);
            v58 = (void *)(v10 + 8);
            v59 = (float)(int32_t)((v46 >> 21) - 1023) / 1023.0f * *(float_u *)v57 + *(float_u *)v58;
            v60 = insert128(*(uint128_u *)local_f8, as_u32(((float)(int32_t)((v52 & 0x3ff) - 511) / 511.0f * v44 + *(float_u *)v10 - v53) * v43 + v53), 0, 32);
            v61 = insert128(v_shuffle32x4(v60, v60, 1, 0, 6, 7), as_u32(((float)(int32_t)(((v52 >> 10) & 0x7ff) - 1023) / 1023.0f * *(float_u *)v54 + *(float_u *)v55 - v56) * v43 + v56), 0, 32);
            v62 = insert128(v_shuffle32x4(v61, v61, 2, 1, 4, 7), as_u32(((float)(int32_t)((v52 >> 21) - 1023) / 1023.0f * *(float_u *)v57 + *(float_u *)v58 - v59) * v43 + v59), 0, 32);
            v51 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            *(uint128_u *)local_f8 = v51;
        }
        v63 = (void *)(v7 + 16);
        v64 = *(uint128_u *)v63;
        v4 = v4 + 1;
        *(uint128_u *)v63 = ((v64 ^ v51) & *(uint128_u *)&g_1424f33c0) ^ v64;
    } while (v4 < v2);
    return a2;
}

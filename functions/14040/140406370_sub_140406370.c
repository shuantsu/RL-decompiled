/* sub_140406370 @ 0x140406370
 * 1230 bytes, 47 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1424f33c0 g_1424f33c0 read 16
 * interface:
 *   signature: i64@rax sub_140406370(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140406370_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140406370_2) == 2052, "");

struct s_140406370_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140406370_3) == 288, "");

// 0x140406370 sub_140406370 (1230 bytes)
// likely: the result (heuristic)
void *sub_140406370(uint64_t a1, void *a2, struct s_140406370_2 *a3, struct s_140406370_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v27, v33, v34, v38;
    int32_t v2, v5, v9, v11, v14, v15, v17, v19, v20, v21, v22, v24, v28, v31, v32, v36, v39, v42, v43,
        v44;
    float v3, v18, v45, v48, v49, v50;
    int64_t v4, v25, v26, v29, v37, v40;
    void *v6, *v59;
    uint64_t v7, v8, v10, v12, v16, v23, v30, v35, v41, v46, v47, v55;
    bool v13;
    uint128_t v51, v52, v53, v54, v56, v57, v58, v60;
    uint8_t local_98[16];
    uint8_t local_88[16];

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
        v12 = ((int64_t)(v9 * 12) + 3 + v10) & 0xfffffffffffffffc;
        v13 = v1 == 0;
        v14 = v13 ? v11 : 0;
        v15 = v13 ? v5 - 1 : v5;
        if (v9 < 2 || 0.0f >= v3) {
            v16 = 0;
        } else if (v3 >= 1.0f) {
            v16 = (uint32_t)v14;
        } else {
            v17 = v15 - 1;
            v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v15)) * v3;
            v19 = f32_to_i32_trunc(v18);
            if (v19 > -1) {
                v20 = v19 < v17 ? v19 : v17;
            } else {
                v20 = 0;
            }
            v21 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11)) * v3);
            if (v21 > -1) {
                v22 = v21 < v11 ? v21 : v11;
            } else {
                v22 = 0;
            }
            v23 = v22;
            if (v5 < 256) {
                if (*(uint8_t *)(v23 + v12) > v20) {
                    v24 = v22 - 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = v24;
                        v27 = v24;
                        while (*(uint8_t *)(v26 + v12) > v20) {
                            v26 = v26 - 1;
                            if (v26 <= 0) {
                                v25 = 0;
                                goto L_b32;
                            }
                            v27 = v27 - 1;
                        }
                        v25 = v27;
                    }
                } else {
                    v28 = v22 + 1;
                    if (v28 > v11) {
                        v25 = v11;
                    } else {
                        v29 = v28;
                        v30 = (uint32_t)v28;
                        for (;;) {
                            if (*(uint8_t *)(v29 + v12) > v20) {
                                v25 = (uint32_t)(v30 - 1);
                                break;
                            }
                            v29 = v29 + 1;
                            if (v29 > v11) {
                                v25 = v11;
                                break;
                            }
                            v30 = (uint32_t)v30 + 1;
                        }
                    }
                }
            L_b32:
                v31 = v25 + 1;
                v32 = v31 > v11 ? v14 : v31;
                v33 = *(uint8_t *)(v32 + v12);
                v34 = *(uint8_t *)((int32_t)v25 + v12);
                v35 = (uint32_t)v32;
            } else {
                if (*(uint16_u *)(v12 + (v23 << 1)) > v20) {
                    v36 = v22 - 1;
                    if (v36 < 1) {
                        v25 = 0;
                    } else {
                        v37 = v36;
                        v38 = v36;
                        while (*(uint16_u *)(v12 + (v37 << 1)) > v20) {
                            v37 = v37 - 1;
                            if (v37 <= 0) {
                                v25 = 0;
                                goto L_b18;
                            }
                            v38 = v38 - 1;
                        }
                        v25 = v38;
                    }
                } else {
                    v39 = v22 + 1;
                    if (v39 > v11) {
                        v25 = (uint32_t)v11;
                    } else {
                        v40 = v39;
                        v41 = (uint32_t)v39;
                        for (;;) {
                            if (*(uint16_u *)(v12 + (v40 << 1)) > v20) {
                                v25 = (uint32_t)(v41 - 1);
                                break;
                            }
                            v40 = v40 + 1;
                            if (v40 > v11) {
                                v25 = (uint32_t)v11;
                                break;
                            }
                            v41 = (uint32_t)v41 + 1;
                        }
                    }
                }
            L_b18:
                v42 = v25 + 1;
                v43 = v42 > v11 ? v14 : v42;
                v33 = *(uint16_u *)(v12 + ((int64_t)v43 << 1));
                v34 = *(uint16_u *)(v12 + ((int64_t)(int32_t)v25 << 1));
                v35 = (uint32_t)v43;
            }
            v44 = v33 - v34;
            v45 = (v18 - as_f32((uint32_t)v_sitof32x4((uint128_t)v34))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v44 > 0 ? v44 : 1)));
            if ((uint32_t)v25 != (uint32_t)v35) {
                *(uint32_u *)&local_98[12] = 0x3f800000;
                v46 = (int32_t)((uint32_t)(v25 * 3) << 2) + v10;
                v47 = (int32_t)((uint32_t)(v35 * 3) << 2) + v10;
                v48 = (float)(int32_t)((uint32_t)*(uint16_u *)(v46 + 2) - 0x7fff) / 32767.0f * 128.0f;
                v49 = (float)(int32_t)((uint32_t)*(uint16_u *)v46 - 0x7fff) / 32767.0f * 128.0f;
                v50 = (float)(int32_t)((uint32_t)*(uint16_u *)(v46 + 4) - 0x7fff) / 32767.0f * 128.0f;
                v51 = insert128(*(uint128_u *)local_98, as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)v47 - 0x7fff) / 32767.0f * 128.0f - v49) * v45 + v49), 0, 32);
                v52 = insert128(v_shuffle32x4(v51, v51, 1, 0, 6, 7), as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)(v47 + 2) - 0x7fff) / 32767.0f * 128.0f - v48) * v45 + v48), 0, 32);
                v53 = insert128(v_shuffle32x4(v52, v52, 2, 1, 4, 7), as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)(v47 + 4) - 0x7fff) / 32767.0f * 128.0f - v50) * v45 + v50), 0, 32);
                v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                *(uint128_u *)local_98 = v54;
                goto continue_b44;
            }
            v16 = (uint32_t)v25;
        }
        *(uint32_u *)&local_88[12] = 0x3f800000;
        v55 = (int32_t)((uint32_t)(v16 * 3) << 2) + v10;
        v56 = insert128(*(uint128_u *)local_88, as_u32((float)(int32_t)((uint32_t)*(uint16_u *)v55 - 0x7fff) / 32767.0f * 128.0f), 0, 32);
        v57 = insert128(v_shuffle32x4(v56, v56, 1, 0, 6, 7), as_u32((float)(int32_t)((uint32_t)*(uint16_u *)(v55 + 2) - 0x7fff) / 32767.0f * 128.0f), 0, 32);
        v58 = insert128(v_shuffle32x4(v57, v57, 2, 1, 4, 7), as_u32((float)(int32_t)((uint32_t)*(uint16_u *)(v55 + 4) - 0x7fff) / 32767.0f * 128.0f), 0, 32);
        v54 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        *(uint128_u *)local_88 = v54;
    continue_b44:
        v59 = (void *)(v7 + 16);
        v60 = *(uint128_u *)v59;
        v4 = v4 + 1;
        *(uint128_u *)v59 = ((v60 ^ v54) & *(uint128_u *)&g_1424f33c0) ^ v60;
    } while (v4 < v2);
    return a2;
}

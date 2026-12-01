/* sub_140407200 @ 0x140407200
 * 1089 bytes, 45 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404074a5 sub_1403963c0
 *   0x1404074d7 sub_1403963c0
 *   0x140407567 sub_1403963c0
 * structure: 22 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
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
 *   signature: i64@rax sub_140407200(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140407200_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140407200_2) == 2052, "");

struct s_140407200_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140407200_3) == 288, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140407200 sub_140407200 (1089 bytes)
// likely: the result (heuristic)
void *sub_140407200(uint64_t a1, void *a2, struct s_140407200_2 *a3, struct s_140407200_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v26, v32, v33, v36, v56, v57, v58;
    int32_t v2, v5, v9, v10, v13, v14, v16, v18, v19, v20, v21, v23, v27, v30, v31, v34, v37, v40, v41,
        v42;
    float v3, v17, v43, v44, v45, v46, v47, v48, v50;
    int64_t v4, v24, v25, v28, v35, v38;
    void *v6;
    uint64_t v7, v8, v11, v15, v22, v29, v39;
    bool v12;
    uint128_t v49, v51, v52, v53, v54, v55, v59, v60, v61, v62;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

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
        v10 = v9 - 1;
        v11 = (a4->f0x118_64 + 3 + (v9 * 12 + (int64_t)*(int32_u *)v8)) & 0xfffffffffffffffc;
        v12 = v1 == 0;
        v13 = v12 ? v10 : 0;
        v14 = v12 ? v5 - 1 : v5;
        if (v9 < 2 || 0.0f >= v3) {
            v15 = (uint32_t)v9;
        } else if (v3 >= 1.0f) {
            v15 = (uint32_t)v9;
        } else {
            v16 = v14 - 1;
            v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)) * v3;
            v18 = f32_to_i32_trunc(v17);
            if (v18 > -1) {
                v19 = v18 < v16 ? v18 : v16;
            } else {
                v19 = 0;
            }
            v20 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10)) * v3);
            if (v20 > -1) {
                v21 = v20 < v10 ? v20 : v10;
            } else {
                v21 = 0;
            }
            v22 = v21;
            if (v5 < 256) {
                if (*(uint8_t *)(v22 + v11) > v19) {
                    v23 = v21 - 1;
                    if (v23 < 1) {
                        v24 = 0;
                    } else {
                        v25 = v23;
                        v26 = v23;
                        while (*(uint8_t *)(v11 + v25) > v19) {
                            v25 = v25 - 1;
                            if (v25 <= 0) {
                                v24 = 0;
                                goto L_b38;
                            }
                            v26 = v26 - 1;
                        }
                        v24 = v26;
                    }
                } else {
                    v27 = v21 + 1;
                    if (v27 > v10) {
                        v24 = v10;
                    } else {
                        v28 = v27;
                        v29 = (uint32_t)v27;
                        while (*(uint8_t *)(v11 + v28) <= v19) {
                            v28 = v28 + 1;
                            if (v28 > v10) {
                                v24 = v10;
                                goto L_b38;
                            }
                            v29 = (uint32_t)v29 + 1;
                        }
                        v24 = (uint32_t)(v29 - 1);
                    }
                }
            L_b38:
                v30 = v24 + 1;
                v31 = v30 > v10 ? v13 : v30;
                v32 = *(uint8_t *)(v31 + v11);
                v15 = *(uint8_t *)((int32_t)v24 + v11);
                v33 = v31;
            } else {
                if (*(uint16_u *)(v11 + (v22 << 1)) > v19) {
                    v34 = v21 - 1;
                    if (v34 < 1) {
                        v24 = 0;
                    } else {
                        v35 = v34;
                        v36 = v34;
                        while (*(uint16_u *)(v11 + (v35 << 1)) > v19) {
                            v35 = v35 - 1;
                            if (v35 <= 0) {
                                v24 = 0;
                                goto L_b24;
                            }
                            v36 = v36 - 1;
                        }
                        v24 = v36;
                    }
                } else {
                    v37 = v21 + 1;
                    if (v37 > v10) {
                        v24 = (uint32_t)v10;
                    } else {
                        v38 = v37;
                        v39 = (uint32_t)v37;
                        while (*(uint16_u *)(v11 + (v38 << 1)) <= v19) {
                            v38 = v38 + 1;
                            if (v38 > v10) {
                                v24 = (uint32_t)v10;
                                goto L_b24;
                            }
                            v39 = (uint32_t)v39 + 1;
                        }
                        v24 = (uint32_t)(v39 - 1);
                    }
                }
            L_b24:
                v40 = v24 + 1;
                v41 = v40 > v10 ? v13 : v40;
                v32 = *(uint16_u *)(v11 + ((int64_t)v41 << 1));
                v15 = *(uint16_u *)(v11 + ((int64_t)(int32_t)v24 << 1));
                v33 = v41;
            }
            v42 = v32 - (uint32_t)v15;
            v43 = (v17 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v15))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v42 > 0 ? v42 : 1)));
            if ((uint32_t)v24 != v33) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 5, v15) /* likely */;
                v44 = *(float_u *)&g_1423e7980;
                v45 = *(float_u *)&g_1423e7984;
                v46 = *(float_u *)&g_1423e7988;
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 5) /* likely */;
                v47 = *(float_u *)&g_1423e7980 - v44;
                v48 = *(float_u *)&g_1423e7984 - v45;
                v49 = *(uint128_u *)(v7 + 16);
                v50 = *(float_u *)&g_1423e7988 - v46;
                *(uint32_u *)&local_b8[12] = 0x3f800000;
                v51 = insert128(*(uint128_u *)local_b8, as_u32(v47 * v43 + v44), 0, 32);
                v52 = insert128(v_shuffle32x4(v51, v51, 1, 0, 6, 7), as_u32(v48 * v43 + v45), 0, 32);
                v53 = insert128(v_shuffle32x4(v52, v52, 2, 1, 4, 7), as_u32(v50 * v43 + v46), 0, 32);
                v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                *(uint128_u *)local_b8 = v54;
                v55 = v49 ^ v54;
                goto continue_b42;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 5, v15) /* likely */;
        v56 = *(uint32_u *)&g_1423e7980;
        v57 = *(uint32_u *)&g_1423e7984;
        v58 = *(uint32_u *)&g_1423e7988;
        v49 = *(uint128_u *)(v7 + 16);
        *(uint32_u *)&local_a8[12] = 0x3f800000;
        v59 = insert128(*(uint128_u *)local_a8, v56, 0, 32);
        v60 = insert128(v_shuffle32x4(v59, v59, 1, 0, 6, 7), v57, 0, 32);
        v61 = insert128(v_shuffle32x4(v60, v60, 2, 1, 4, 7), v58, 0, 32);
        v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        *(uint128_u *)local_a8 = v62;
        v55 = v49 ^ v62;
    continue_b42:
        v4 = v4 + 1;
        *(uint128_u *)(v7 + 16) = (v55 & *(uint128_u *)&g_1424f33c0) ^ v49;
    } while (v4 < v2);
    return a2;
}

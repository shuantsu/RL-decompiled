/* sub_140400da0 @ 0x140400da0
 * 1459 bytes, 41 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140400f0c sqrt (import)
 *   0x140400fe0 floorf (import)
 *   0x14040103a floorf (import)
 *   0x14040110b floorf (import)
 * structure: 18 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1424f3430 g_1424f3430 read 16
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   0x1424f3474 g_1424f3474 read|write 4
 *   0x1424f3478 g_1424f3478 read|write 4
 * interface:
 *   signature: i64@rax sub_140400da0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140400da0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140400da0_2) == 2052, "");

struct s_140400da0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140400da0_3) == 288, "");

// 0x140400da0 sub_140400da0 (1459 bytes)
// likely: the result (heuristic)
struct s_140400da0_2 *sub_140400da0(uint64_t a1, void *a2, struct s_140400da0_2 *a3, struct s_140400da0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v15, v16, v23, v29, v36;
    int32_t v2, v11, v18, v20, v21, v22, v26, v27, v28, v30, v33, v34, v35;
    float v3, v12, v13, v14, v17, v19, v24, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v50, v54, v55, v56, v57;
    int64_t v4;
    void *v5, *v6, *v10, *v59;
    uint64_t v7, v8, v9;
    uint128_t v25, v31, v49, v51, v52, v53;
    double v58;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = a6;
    v2 = a3->f0x800_32;
    v3 = as_f32(a5) / a4->f0x98_f32;
    if (v2 < 1) {
        return a3;
    }
    v4 = 0;
    do {
        v5 = (void *)a3 + (v4 << 3);
        v6 = *(ptr_u *)a2;
        v7 = (int32_t)(*(uint32_u *)(v5 + 4) << 2);
        v8 = (int64_t)*(int32_u *)v5 << 5;
        v9 = a4->f0x108_64 + (v7 << 2);
        v10 = (void *)(*(int32_u *)(v9 + 8) + a4->f0x118_64);
        v11 = *(uint32_u *)(v9 + 12);
        if (v11 != 1) {
            v12 = a4->f0x98_f32;
            if (v11 >= 2) {
                if (*(uint32_u *)&g_1424f3460 == (uint32_t)v11 && *(uint32_u *)&g_1424f346c == v1) {
                    v13 = *(float_u *)&g_1424f3468;
                    if (!f32_unordered(v13, v12) && !f32_lessgreater(v13, v12)) {
                        v14 = *(float_u *)&g_1424f3464;
                        if (!f32_unordered(v14, v3) && !f32_lessgreater(v14, v3)) {
                            v15 = *(uint32_u *)&g_1424f3470;
                            v16 = *(uint32_u *)&g_1424f3474;
                            v17 = *(float_u *)&g_1424f3478;
                            goto L_b27;
                        }
                    }
                }
                *(uint32_u *)&g_1424f3460 = v11;
                *(uint32_u *)&g_1424f346c = v1;
                *(float_u *)&g_1424f3468 = v12;
                *(float_u *)&g_1424f3464 = v3;
                if (!(0.0f >= v3)) {
                    if (v1 == 0) {
                        v18 = v11 - 1;
                        if (!(v3 >= 1.0f)) {
                            v19 = as_f32((uint32_t)floorf(v7, v10) /* likely */);
                            v20 = f32_to_i32_trunc(v19);
                            v21 = v20 <= v18 ? v20 : v18;
                            v22 = v21 + 1;
                            v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) * v3 - v19;
                            v15 = v21;
                            v16 = v22 <= v18 ? v22 : v18;
                        } else {
                            v17 = 0.0f;
                            v15 = v18;
                            v16 = v18;
                        }
                        *(float_u *)&g_1424f3478 = v17;
                        *(uint32_u *)&g_1424f3470 = v15;
                        *(uint32_u *)&g_1424f3474 = v16;
                        goto L_b27;
                    }
                    if (!(v3 >= 1.0f)) {
                        v23 = a4->f0x9c_32;
                        v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)v23)) * v3;
                        v25 = floorf(v7, v10) /* likely */;
                        v26 = v23 - 1;
                        v27 = f32_to_i32_trunc(as_f32((uint32_t)v25));
                        v17 = v24 - as_f32((uint32_t)v25);
                        v28 = v27 <= v26 ? v27 : v26;
                        *(uint32_u *)&g_1424f3470 = v28;
                        *(float_u *)&g_1424f3478 = v17;
                        v29 = v28 + 1;
                        *(uint32_u *)&g_1424f3474 = v29;
                        if (v29 != v23) {
                            if (v23 == (uint32_t)v11) {
                                v15 = v28;
                                v16 = v29;
                                goto L_b27;
                            }
                            v30 = v11 - 1;
                            v31 = v_sitof32x4((uint128_t)(uint32_t)v30);
                            v32 = as_f32((uint32_t)floorf((uint32_t)v26, v31) /* likely */);
                            v33 = f32_to_i32_trunc(v32);
                            v17 = v24 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v26)) * as_f32((uint32_t)v31) - v32;
                            v34 = v33 <= v30 ? v33 : v30;
                            *(uint32_u *)&g_1424f3470 = v34;
                            *(float_u *)&g_1424f3478 = v17;
                            v35 = v34 + 1;
                            v16 = v35 <= v30 ? v35 : v30;
                            v15 = v34;
                            *(uint32_u *)&g_1424f3474 = v16;
                        } else {
                            v36 = v11 - 1;
                            *(uint32_u *)&g_1424f3470 = v36;
                            v16 = 0;
                            v15 = v36;
                            *(uint32_u *)&g_1424f3474 = v16;
                        }
                        goto L_b27;
                    }
                }
                *(uint32_u *)&g_1424f3478 = 0;
                *(uint32_u *)&g_1424f3474 = 0;
                *(uint32_u *)&g_1424f3470 = 0;
                v15 = 0;
                v16 = 0;
                v17 = 0.0f;
            L_b27:
                if (v15 != v16) {
                    v37 = *(float_u *)&g_1422b4be0;
                    v38 = *(float_u *)&g_1422b4be4;
                    v39 = *(float_u *)&g_1422b4be8;
                    v40 = *(float_u *)&g_1422b4bec;
                    if (!(v37 * v37 + v38 * v38 + v39 * v39 + v40 * v40 >= 0.0f)) {
                        v41 = -1.0f;
                    } else {
                        v41 = 1.0f;
                    }
                    v42 = v41 * v17;
                    v43 = 1.0f - v17;
                    v44 = v37 * v42 + v37 * v43;
                    v45 = v38 * v42 + v38 * v43;
                    v46 = v39 * v42 + v39 * v43;
                    v47 = v40 * v42 + v40 * v43;
                    v48 = v45 * v45 + v44 * v44 + v46 * v46 + v47 * v47;
                    if (!(v48 > 1e-8f)) {
                        *(float_u *)local_108 = v37;
                        *(float_u *)&local_108[4] = v38;
                        *(float_u *)&local_108[8] = v39;
                        *(float_u *)&local_108[12] = v40;
                        v49 = *(uint128_u *)local_108;
                        goto continue_b38;
                    }
                    v50 = 1.0f / f32_sqrt(v48);
                    *(float_u *)local_108 = v50 * v44;
                    *(float_u *)&local_108[8] = v50 * v46;
                    *(float_u *)&local_108[4] = v50 * v45;
                    *(float_u *)&local_108[12] = v50 * v47;
                    v49 = *(uint128_u *)local_108;
                    goto continue_b38;
                }
            }
            v51 = insert128((uint128_t)(((uint64_t)*(uint32_u *)&g_1422b4be0 << 32) | 0), *(uint32_u *)&g_1422b4be4, 0, 32);
            v52 = insert128(v_shuffle32x4(v51, v51, 2, 1, 4, 7), *(uint32_u *)&g_1422b4be8, 0, 32);
            v53 = insert128(v_shuffle32x4(v52, v52, 3, 1, 6, 4), *(uint32_u *)&g_1422b4bec, 0, 32);
            v49 = v_shuffle32x4(v53, v53, 1, 2, 7, 4);
        } else {
            v54 = *(float_u *)v10;
            v55 = *(float_u *)(v10 + 4);
            v56 = *(float_u *)(v10 + 8);
            *(float_u *)local_f8 = v54;
            *(float_u *)&local_f8[4] = v55;
            *(float_u *)&local_f8[8] = v56;
            v57 = 1.0f - v54 * v54 - v55 * v55 - v56 * v56;
            if (!(v57 > 0.0f)) {
                *(uint32_u *)&local_f8[12] = 0;
                v49 = *(uint128_u *)local_f8;
            } else {
                v58 = (double)v57;
                if (0.0 > v58) {
                    *(float_u *)&local_f8[12] = (float)as_f64((uint64_t)sqrt(v7, v10, v54, v55) /* likely */);
                    v49 = *(uint128_u *)local_f8;
                } else {
                    *(float_u *)&local_f8[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v58)));
                    v49 = *(uint128_u *)local_f8;
                }
            }
        }
    continue_b38:
        v4 = v4 + 1;
        v59 = v6 + v8;
        *(uint128_u *)v59 = v49;
        *(uint128_u *)v59 = v_fmul32x4(v49, *(uint128_u *)&g_1424f3430);
    } while (v4 < v2);
    return a3;
}

/* sub_140402020 @ 0x140402020
 * 1508 bytes, 58 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404021af sqrt (import)
 *   0x1404023c4 sub_14040e2c0
 *   0x1404023d9 sub_14040e2c0
 *   0x140402529 sub_14040e2c0
 * structure: 27 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424f3430 g_1424f3430 read 16
 * interface:
 *   signature: i64@rax sub_140402020(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140402020_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140402020_2) == 2052, "");

struct s_140402020_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140402020_3) == 288, "");

// 0x140402020 sub_140402020 (1508 bytes)
// likely: the result (heuristic)
uint64_t sub_140402020(uint64_t a1, void *a2, struct s_140402020_2 *a3, struct s_140402020_3 *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v12, v13, v14, v17, v18, v20, v22, v23, v24, v25, v27, v31, v34, v35, v39, v42, v45, v46,
        v47;
    float v2, v3, v21, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v66, v67, v68, v69, v70;
    int64_t v4, v28, v29, v32, v40, v43;
    uint32_t v5, v30, v36, v37, v41;
    void *v6, *v7;
    uint64_t v8, v9, v10, v11, v15, v19, v26, v33, v38, v44, v72;
    bool v16;
    uint128_t v65;
    double v71;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a3->f0x800_32;
    v2 = as_f32(a5);
    shadow_3 = v1;
    v3 = v2 / a4->f0x98_f32;
    if (v1 < 1) {
        return (uint64_t)a3;
    }
    v4 = 0;
    v5 = a6;
    do {
        v6 = (void *)a3 + (v4 << 3);
        v7 = *(ptr_u *)a2;
        v8 = (int32_t)(*(uint32_u *)(v6 + 4) << 2);
        v9 = (int64_t)*(int32_u *)v6 << 5;
        v10 = a4->f0x108_64 + (v8 << 2);
        v11 = *(int32_u *)(v10 + 8) + a4->f0x118_64;
        v12 = *(uint32_u *)(v10 + 12);
        if (v12 != 1) {
            v13 = a4->f0x9c_32;
            v14 = v12 - 1;
            v15 = ((int64_t)(v12 * 6) + 3 + v11) & 0xfffffffffffffffc;
            v16 = v5 == 0;
            v17 = v16 ? v14 : 0;
            v18 = v16 ? v13 - 1 : v13;
            if (v12 < 2 || 0.0f >= v3) {
                v19 = 0;
            } else if (v3 >= 1.0f) {
                v19 = (uint32_t)v17;
            } else {
                v20 = v18 - 1;
                v21 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) * v3;
                v22 = f32_to_i32_trunc(v21);
                if (v22 > -1) {
                    v23 = v22 < v20 ? v22 : v20;
                } else {
                    v23 = 0;
                }
                v24 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)) * v3);
                if (v24 > -1) {
                    v25 = v24 < v14 ? v24 : v14;
                } else {
                    v25 = 0;
                }
                v26 = v25;
                if (v13 < 256) {
                    if (*(uint8_t *)(v26 + v15) > v23) {
                        v27 = v25 - 1;
                        if (v27 < 1) {
                            v28 = 0;
                        } else {
                            v29 = v27;
                            v30 = v27;
                            while (*(uint8_t *)(v15 + v29) > v23) {
                                v29 = v29 - 1;
                                if (v29 <= 0) {
                                    v28 = 0;
                                    goto L_b45;
                                }
                                v30 = v30 - 1;
                            }
                            v28 = v30;
                        }
                    } else {
                        v31 = v25 + 1;
                        if (v31 > v14) {
                            v28 = v14;
                        } else {
                            v32 = v31;
                            v33 = (uint32_t)v31;
                            while (*(uint8_t *)(v15 + v32) <= v23) {
                                v32 = v32 + 1;
                                if (v32 > v14) {
                                    v28 = v14;
                                    goto L_b45;
                                }
                                v33 = (uint32_t)v33 + 1;
                            }
                            v28 = (uint32_t)(v33 - 1);
                        }
                    }
                L_b45:
                    v34 = v28 + 1;
                    v35 = v34 > v14 ? v17 : v34;
                    v36 = *(uint8_t *)(v35 + v15);
                    v37 = *(uint8_t *)((int32_t)v28 + v15);
                    v38 = (uint32_t)v35;
                } else {
                    if (*(uint16_u *)(v15 + (v26 << 1)) > v23) {
                        v39 = v25 - 1;
                        if (v39 < 1) {
                            v28 = 0;
                        } else {
                            v40 = v39;
                            v41 = v39;
                            while (*(uint16_u *)(v15 + (v40 << 1)) > v23) {
                                v40 = v40 - 1;
                                if (v40 <= 0) {
                                    v28 = 0;
                                    goto L_b31;
                                }
                                v41 = v41 - 1;
                            }
                            v28 = v41;
                        }
                    } else {
                        v42 = v25 + 1;
                        if (v42 > v14) {
                            v28 = (uint32_t)v14;
                        } else {
                            v43 = v42;
                            v44 = (uint32_t)v42;
                            while (*(uint16_u *)(v15 + (v43 << 1)) <= v23) {
                                v43 = v43 + 1;
                                if (v43 > v14) {
                                    v28 = (uint32_t)v14;
                                    goto L_b31;
                                }
                                v44 = (uint32_t)v44 + 1;
                            }
                            v28 = (uint32_t)(v44 - 1);
                        }
                    }
                L_b31:
                    v45 = v28 + 1;
                    v46 = v45 > v14 ? v17 : v45;
                    v36 = *(uint16_u *)(v15 + ((int64_t)v46 << 1));
                    v37 = *(uint16_u *)(v15 + ((int64_t)(int32_t)v28 << 1));
                    v38 = (uint32_t)v46;
                }
                v47 = v36 - v37;
                v48 = (v21 - as_f32((uint32_t)v_sitof32x4((uint128_t)v37))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v47 > 0 ? v47 : 1)));
                if ((uint32_t)v28 != (uint32_t)v38) {
                    sub_14040e2c0((int32_t)((uint32_t)(v28 * 3) << 1) + v11, &local_f8);
                    sub_14040e2c0((int32_t)((uint32_t)(v38 * 3) << 1) + v11, &local_108);
                    v49 = as_f32(local_108);
                    v50 = as_f32(local_104);
                    v51 = as_f32(local_f8);
                    v52 = as_f32(local_f4);
                    v53 = as_f32(local_100);
                    v54 = as_f32(local_f0);
                    v55 = as_f32(local_fc);
                    v56 = as_f32(local_ec);
                    if (!(v49 * v51 + v50 * v52 + v53 * v54 + v55 * v56 >= 0.0f)) {
                        v57 = -1.0f;
                    } else {
                        v57 = 1.0f;
                    }
                    v58 = 1.0f - v48;
                    v59 = v48 * v57;
                    v60 = v49 * v59 + v58 * v51;
                    v61 = v50 * v59 + v52 * v58;
                    v62 = v53 * v59 + v54 * v58;
                    v63 = v55 * v59 + v56 * v58;
                    v64 = v61 * v61 + v60 * v60 + v62 * v62 + v63 * v63;
                    if (!(v64 > 1e-8f)) {
                        v65 = *(uint128_u *)&g_1422b4be0;
                        *(uint128_u *)local_128 = v65;
                        goto continue_b55;
                    }
                    v66 = 1.0f / f32_sqrt(v64);
                    *(float_u *)local_128 = v60 * v66;
                    *(float_u *)&local_128[4] = v61 * v66;
                    *(float_u *)&local_128[8] = v62 * v66;
                    *(float_u *)&local_128[12] = v63 * v66;
                    v65 = *(uint128_u *)local_128;
                    goto continue_b55;
                }
                v19 = (uint32_t)v28;
            }
            sub_14040e2c0((int32_t)((uint32_t)(v19 * 3) << 1) + v11, &local_e8);
            v65 = local_e8;
        } else {
            v67 = *(float_u *)v11;
            v68 = *(float_u *)(v11 + 4);
            v69 = *(float_u *)(v11 + 8);
            *(float_u *)local_118 = v67;
            *(float_u *)&local_118[4] = v68;
            *(float_u *)&local_118[8] = v69;
            v70 = 1.0f - v67 * v67 - v68 * v68 - v69 * v69;
            if (!(v70 > 0.0f)) {
                *(uint32_u *)&local_118[12] = 0;
                v65 = *(uint128_u *)local_118;
            } else {
                v71 = (double)v70;
                if (0.0 > v71) {
                    *(float_u *)&local_118[12] = (float)as_f64((uint64_t)sqrt(v8, v71, (uint32_t)v12, v68) /* likely */);
                    v65 = *(uint128_u *)local_118;
                } else {
                    *(float_u *)&local_118[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v71)));
                    v65 = *(uint128_u *)local_118;
                }
            }
        }
    continue_b55:
        a3 = (struct s_140402020_2 *)shadow_2;
        v4 = v4 + 1;
        v5 = a6;
        a2 = (void *)shadow_1;
        v72 = v9 + (uint64_t)v7;
        *(uint128_u *)v72 = v65;
        *(uint128_u *)v72 = v_fmul32x4(v65, *(uint128_u *)&g_1424f3430);
    } while (v4 < (int64_t)shadow_3);
    return (uint64_t)a3;
}

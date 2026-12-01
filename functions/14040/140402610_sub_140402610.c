/* sub_140402610 @ 0x140402610
 * 1550 bytes, 59 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040279c sqrt (import)
 *   0x1404029d1 sub_14040e500
 *   0x1404029f2 sub_14040e500
 *   0x140402b43 sub_14040e500
 * structure: 27 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424f3430 g_1424f3430 read 16
 * interface:
 *   signature: i64@rax sub_140402610(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140402610_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140402610_2) == 2052, "");

struct s_140402610_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140402610_3) == 288, "");

struct s_14040e500_3; /* likely: accessed elsewhere (types.h) */

// 0x140402610 sub_140402610 (1550 bytes)
// likely: the result (heuristic)
uint64_t sub_140402610(uint64_t a1, void *a2, struct s_140402610_2 *a3, struct s_140402610_3 *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v12, v13, v14, v17, v18, v24, v26, v27, v28, v29, v31, v33, v34, v40, v41, v42, v43, v44,
        v45, v46, v49, v50, v51, v52, v53, v56, v59, v60, v61;
    float v2, v3, v25, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83;
    int64_t v4, v32, v38, v47, v54, v57;
    uint32_t v5, v35, v36, v39, v55;
    void *v6, *v7, *v11, *v19, *v21, *v85;
    uint64_t v8, v9, v10, v15, v30, v37, v48, v58;
    bool v16;
    struct s_14040e500_3 *v20, *v22;
    uint128_t v23;
    double v84;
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
        v11 = (void *)(*(int32_u *)(v10 + 8) + a4->f0x118_64);
        v12 = *(uint32_u *)(v10 + 12);
        if (v12 != 1) {
            v13 = a4->f0x9c_32;
            v14 = v12 - 1;
            v15 = ((int64_t)(v12 << 2) + 27 + (uint64_t)v11) & 0xfffffffffffffffc;
            v16 = v5 == 0;
            v17 = v16 ? v14 : 0;
            v18 = v16 ? v13 - 1 : v13;
            if (v12 < 2 || 0.0f >= v3) {
                v19 = v11 + 24;
                v20 = v11 + 12;
            } else {
                if (v3 >= 1.0f) {
                    v21 = v11 + ((int64_t)(v17 << 2) + 24);
                    v22 = v11 + 12;
                    sub_14040e500(v21, &local_e8, v11, v22);
                    v23 = local_e8;
                    goto continue_b56;
                }
                v24 = v18 - 1;
                v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) * v3;
                v26 = f32_to_i32_trunc(v25);
                if (v26 > -1) {
                    v27 = v26 < v24 ? v26 : v24;
                } else {
                    v27 = 0;
                }
                v28 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)) * v3);
                if (v28 > -1) {
                    v29 = v28 < v14 ? v28 : v14;
                } else {
                    v29 = 0;
                }
                v30 = v29;
                if (v13 < 256) {
                    if (*(uint8_t *)(v30 + v15) > v27) {
                        v31 = v29 - 1;
                        if (v31 < 1) {
                            v32 = 0;
                            v33 = v32 + 1;
                            v34 = v33 > v14 ? v17 : v33;
                            v35 = *(uint8_t *)(v34 + v15);
                            v36 = *(uint8_t *)((int32_t)v32 + v15);
                            v37 = (uint32_t)v34;
                        } else {
                            v38 = v31;
                            v39 = v31;
                            while (*(uint8_t *)(v15 + v38) > v27) {
                                v38 = v38 - 1;
                                if (v38 <= 0) {
                                    v32 = 0;
                                    v40 = v32 + 1;
                                    v41 = v40 > v14 ? v17 : v40;
                                    v35 = *(uint8_t *)(v41 + v15);
                                    v36 = *(uint8_t *)((int32_t)v32 + v15);
                                    v37 = (uint32_t)v41;
                                    goto L_b46;
                                }
                                v39 = v39 - 1;
                            }
                            v32 = v39;
                            v42 = v32 + 1;
                            v43 = v42 > v14 ? v17 : v42;
                            v35 = *(uint8_t *)(v43 + v15);
                            v36 = *(uint8_t *)((int32_t)v32 + v15);
                            v37 = (uint32_t)v43;
                        }
                    } else {
                        v44 = v29 + 1;
                        if (v44 > v14) {
                            v32 = v14;
                            v45 = v32 + 1;
                            v46 = v45 > v14 ? v17 : v45;
                            v35 = *(uint8_t *)(v46 + v15);
                            v36 = *(uint8_t *)((int32_t)v32 + v15);
                            v37 = (uint32_t)v46;
                        } else {
                            v47 = v44;
                            v48 = (uint32_t)v44;
                            while (*(uint8_t *)(v15 + v47) <= v27) {
                                v47 = v47 + 1;
                                if (v47 > v14) {
                                    v32 = v14;
                                    v49 = v32 + 1;
                                    v50 = v49 > v14 ? v17 : v49;
                                    v35 = *(uint8_t *)(v50 + v15);
                                    v36 = *(uint8_t *)((int32_t)v32 + v15);
                                    v37 = (uint32_t)v50;
                                    goto L_b46;
                                }
                                v48 = (uint32_t)v48 + 1;
                            }
                            v32 = (uint32_t)(v48 - 1);
                            v51 = v32 + 1;
                            v52 = v51 > v14 ? v17 : v51;
                            v35 = *(uint8_t *)(v52 + v15);
                            v36 = *(uint8_t *)((int32_t)v32 + v15);
                            v37 = (uint32_t)v52;
                        }
                    }
                } else {
                    if (*(uint16_u *)(v15 + (v30 << 1)) > v27) {
                        v53 = v29 - 1;
                        if (v53 < 1) {
                            v32 = 0;
                        } else {
                            v54 = v53;
                            v55 = v53;
                            while (*(uint16_u *)(v15 + (v54 << 1)) > v27) {
                                v54 = v54 - 1;
                                if (v54 <= 0) {
                                    v32 = 0;
                                    goto L_b31;
                                }
                                v55 = v55 - 1;
                            }
                            v32 = v55;
                        }
                    } else {
                        v56 = v29 + 1;
                        if (v56 > v14) {
                            v32 = (uint32_t)v14;
                        } else {
                            v57 = v56;
                            v58 = (uint32_t)v56;
                            while (*(uint16_u *)(v15 + (v57 << 1)) <= v27) {
                                v57 = v57 + 1;
                                if (v57 > v14) {
                                    v32 = (uint32_t)v14;
                                    goto L_b31;
                                }
                                v58 = (uint32_t)v58 + 1;
                            }
                            v32 = (uint32_t)(v58 - 1);
                        }
                    }
                L_b31:
                    v59 = v32 + 1;
                    v60 = v59 > v14 ? v17 : v59;
                    v35 = *(uint16_u *)(v15 + ((int64_t)v60 << 1));
                    v36 = *(uint16_u *)(v15 + ((int64_t)(int32_t)v32 << 1));
                    v37 = (uint32_t)v60;
                }
            L_b46:
                v61 = v35 - v36;
                v20 = v11 + 12;
                v19 = v11 + ((int64_t)(int32_t)(v32 << 2) + 24);
                v62 = (v25 - as_f32((uint32_t)v_sitof32x4((uint128_t)v36))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v61 > 0 ? v61 : 1)));
                if ((uint32_t)v32 != (uint32_t)v37) {
                    sub_14040e500(v19, &local_f8, v11, v20);
                    sub_14040e500(v11 + ((int64_t)(int32_t)(v37 << 2) + 24), &local_108, v11, v20);
                    v63 = as_f32(local_108);
                    v64 = as_f32(local_104);
                    v65 = as_f32(local_f8);
                    v66 = as_f32(local_f4);
                    v67 = as_f32(local_100);
                    v68 = as_f32(local_f0);
                    v69 = as_f32(local_fc);
                    v70 = as_f32(local_ec);
                    if (!(v63 * v65 + v64 * v66 + v67 * v68 + v69 * v70 >= 0.0f)) {
                        v71 = -1.0f;
                    } else {
                        v71 = 1.0f;
                    }
                    v72 = 1.0f - v62;
                    v73 = v62 * v71;
                    v74 = v63 * v73 + v72 * v65;
                    v75 = v64 * v73 + v66 * v72;
                    v76 = v67 * v73 + v68 * v72;
                    v77 = v69 * v73 + v70 * v72;
                    v78 = v75 * v75 + v74 * v74 + v76 * v76 + v77 * v77;
                    if (!(v78 > 1e-8f)) {
                        v23 = *(uint128_u *)&g_1422b4be0;
                        *(uint128_u *)local_128 = v23;
                        goto continue_b56;
                    }
                    v79 = 1.0f / f32_sqrt(v78);
                    *(float_u *)local_128 = v74 * v79;
                    *(float_u *)&local_128[4] = v75 * v79;
                    *(float_u *)&local_128[8] = v76 * v79;
                    *(float_u *)&local_128[12] = v77 * v79;
                    v23 = *(uint128_u *)local_128;
                    goto continue_b56;
                }
            }
            sub_14040e500(v19, &local_e8, v11, v20);
            v23 = local_e8;
        } else {
            v80 = *(float_u *)v11;
            v81 = *(float_u *)(v11 + 4);
            v82 = *(float_u *)(v11 + 8);
            *(float_u *)local_118 = v80;
            *(float_u *)&local_118[4] = v81;
            *(float_u *)&local_118[8] = v82;
            v83 = 1.0f - v80 * v80 - v81 * v81 - v82 * v82;
            if (!(v83 > 0.0f)) {
                *(uint32_u *)&local_118[12] = 0;
                v23 = *(uint128_u *)local_118;
            } else {
                v84 = (double)v83;
                if (0.0 > v84) {
                    *(float_u *)&local_118[12] = (float)as_f64((uint64_t)sqrt(v8, (uint32_t)v12, v80, v81) /* likely */);
                    v23 = *(uint128_u *)local_118;
                } else {
                    *(float_u *)&local_118[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v84)));
                    v23 = *(uint128_u *)local_118;
                }
            }
        }
    continue_b56:
        a3 = (struct s_140402610_2 *)shadow_2;
        v4 = v4 + 1;
        v5 = a6;
        a2 = (void *)shadow_1;
        v85 = v7 + v9;
        *(uint128_u *)v85 = v23;
        *(uint128_u *)v85 = v_fmul32x4(v23, *(uint128_u *)&g_1424f3430);
    } while (v4 < (int64_t)shadow_3);
    return (uint64_t)a3;
}

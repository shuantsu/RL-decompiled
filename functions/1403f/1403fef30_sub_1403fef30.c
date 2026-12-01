/* sub_1403fef30 @ 0x1403fef30
 * 1783 bytes, 57 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ff08c sqrt (import)
 *   0x1403ff1e5 floorf (import)
 *   0x1403ff240 floorf (import)
 *   0x1403ff345 floorf (import)
 *   0x1403ff397 sqrt (import)
 *   0x1403ff40f sqrt (import)
 *   0x1403ff540 sqrt (import)
 * structure: 24 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424f3430 g_1424f3430 read 16
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   0x1424f3474 g_1424f3474 read|write 4
 *   0x1424f3478 g_1424f3478 read|write 4
 * interface:
 *   signature: i64@rax sub_1403fef30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fef30_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fef30_3) == 288, "");

struct s_1403fef30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fef30_2) == 2052, "");

// 0x1403fef30 sub_1403fef30 (1783 bytes)
// likely: the result (heuristic)
struct s_1403fef30_2 *sub_1403fef30(uint64_t a1, void *a2, struct s_1403fef30_2 *a3, struct s_1403fef30_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v23, v29, v36;
    int32_t v2, v11, v18, v20, v21, v22, v26, v27, v28, v30, v33, v34, v35;
    float v3, v12, v13, v14, v17, v19, v24, v32, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v52,
        v53, v54, v55, v56, v57, v58, v59, v61, v64, v65, v66, v67, v69, v70, v71, v72;
    int64_t v4;
    void *v5, *v6;
    uint64_t v7, v8, v9, v10, v15, v16, v37, v38, v45, v62, v63, v74;
    uint128_t v25, v31, v60;
    double v44, v51, v68, v73;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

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
        v10 = *(int32_u *)(v9 + 8) + a4->f0x118_64;
        v11 = *(uint32_u *)(v9 + 12);
        if (v11 != 1) {
            v12 = a4->f0x98_f32;
            if (v11 > 1) {
                if (*(uint32_u *)&g_1424f3460 == (uint32_t)v11 && *(uint32_u *)&g_1424f346c == v1) {
                    v13 = *(float_u *)&g_1424f3468;
                    if (!f32_unordered(v13, v12) && !f32_lessgreater(v13, v12)) {
                        v14 = *(float_u *)&g_1424f3464;
                        if (!f32_unordered(v14, v3) && !f32_lessgreater(v14, v3)) {
                            v15 = *(uint32_u *)&g_1424f3470;
                            v16 = *(uint32_u *)&g_1424f3474;
                            v17 = *(float_u *)&g_1424f3478;
                            goto L_b31;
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
                            v19 = as_f32((uint32_t)floorf(v7, v12) /* likely */);
                            v20 = f32_to_i32_trunc(v19);
                            v21 = v20 <= v18 ? v20 : v18;
                            v22 = v21 + 1;
                            v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) * v3 - v19;
                            v15 = (uint32_t)v21;
                            v16 = (uint32_t)(v22 <= v18 ? v22 : v18);
                        } else {
                            v17 = 0.0f;
                            v15 = (uint32_t)v18;
                            v16 = (uint32_t)v18;
                        }
                        *(float_u *)&g_1424f3478 = v17;
                        *(uint32_u *)&g_1424f3470 = v15;
                        *(uint32_u *)&g_1424f3474 = v16;
                        goto L_b31;
                    }
                    if (!(v3 >= 1.0f)) {
                        v23 = a4->f0x9c_32;
                        v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)v23)) * v3;
                        v25 = floorf(v7, v12) /* likely */;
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
                                v15 = (uint32_t)v28;
                                v16 = v29;
                                goto L_b31;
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
                            v16 = (uint32_t)(v35 <= v30 ? v35 : v30);
                            v15 = (uint32_t)v34;
                            *(uint32_u *)&g_1424f3474 = v16;
                        } else {
                            v36 = v11 - 1;
                            *(uint32_u *)&g_1424f3470 = v36;
                            v16 = 0;
                            v15 = v36;
                            *(uint32_u *)&g_1424f3474 = v16;
                        }
                        goto L_b31;
                    }
                }
                *(uint32_u *)&g_1424f3478 = 0;
                *(uint32_u *)&g_1424f3470 = 0;
                *(uint32_u *)&g_1424f3474 = 0;
                v15 = 0;
                v16 = 0;
                v17 = 0.0f;
            L_b31:
                if ((uint32_t)v15 != (uint32_t)v16) {
                    v37 = (int32_t)((uint32_t)(v15 * 3) << 2);
                    v38 = v37 + v10;
                    v39 = *(float_u *)(v38 + 8);
                    v40 = *(float_u *)v38;
                    v41 = *(float_u *)(v38 + 4);
                    v42 = 1.0f - v40 * v40 - v41 * v41 - v39 * v39;
                    if (!(v42 > 0.0f)) {
                        v43 = 0.0f;
                    } else {
                        v44 = (double)v42;
                        if (0.0 > v44) {
                            v43 = (float)as_f64((uint64_t)sqrt(v37, v44, insert128(0x3f800000, as_u32(v42), 0, 32), v39) /* likely */);
                        } else {
                            v43 = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v44)));
                        }
                    }
                    v45 = (int32_t)((uint32_t)(v16 * 3) << 2) + v10;
                    v46 = *(float_u *)v45;
                    v47 = *(float_u *)(v45 + 4);
                    v48 = *(float_u *)(v45 + 8);
                    v49 = 1.0f - v46 * v46 - v47 * v47 - v48 * v48;
                    if (!(v49 > 0.0f)) {
                        v50 = 0.0f;
                    } else {
                        v51 = (double)v49;
                        if (0.0 > v51) {
                            v50 = (float)as_f64((uint64_t)sqrt(v51, v51, insert128(0x3f800000, as_u32(v49), 0, 32)) /* likely */);
                        } else {
                            v50 = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v51)));
                        }
                    }
                    if (!(v40 * v46 + v41 * v47 + v39 * v48 + v50 * v43 >= 0.0f)) {
                        v52 = -1.0f;
                    } else {
                        v52 = 1.0f;
                    }
                    v53 = v52 * v17;
                    v54 = 1.0f - v17;
                    v55 = v46 * v53 + v40 * v54;
                    v56 = v47 * v53 + v41 * v54;
                    v57 = v50 * v53 + v43 * v54;
                    v58 = v48 * v53 + v39 * v54;
                    v59 = v56 * v56 + v55 * v55 + v58 * v58 + v57 * v57;
                    if (!(v59 > 1e-8f)) {
                        v60 = *(uint128_u *)&g_1422b4be0;
                        *(uint128_u *)local_108 = v60;
                        goto continue_b54;
                    }
                    v61 = 1.0f / f32_sqrt(v59);
                    *(float_u *)local_108 = v55 * v61;
                    *(float_u *)&local_108[4] = v56 * v61;
                    *(float_u *)&local_108[8] = v58 * v61;
                    *(float_u *)&local_108[12] = v57 * v61;
                    v60 = *(uint128_u *)local_108;
                    goto continue_b54;
                }
            } else {
                v15 = 0;
            }
            v62 = (int32_t)((uint32_t)(v15 * 3) << 2);
            v63 = v62 + v10;
            v64 = *(float_u *)v63;
            v65 = *(float_u *)(v63 + 4);
            v66 = *(float_u *)(v63 + 8);
            *(float_u *)local_e8 = v64;
            *(float_u *)&local_e8[4] = v65;
            *(float_u *)&local_e8[8] = v66;
            v67 = 1.0f - v64 * v64 - v65 * v65 - v66 * v66;
            if (!(v67 > 0.0f)) {
                *(uint32_u *)&local_e8[12] = 0;
            } else {
                v68 = (double)v67;
                if (0.0 > v68) {
                    *(float_u *)&local_e8[12] = (float)as_f64((uint64_t)sqrt(v62, v68, v64, v65) /* likely */);
                } else {
                    *(float_u *)&local_e8[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v68)));
                }
            }
            v60 = *(uint128_u *)local_e8;
        } else {
            v69 = *(float_u *)v10;
            v70 = *(float_u *)(v10 + 4);
            v71 = *(float_u *)(v10 + 8);
            *(float_u *)local_f8 = v69;
            *(float_u *)&local_f8[4] = v70;
            *(float_u *)&local_f8[8] = v71;
            v72 = 1.0f - v69 * v69 - v70 * v70 - v71 * v71;
            if (!(v72 > 0.0f)) {
                *(uint32_u *)&local_f8[12] = 0;
                v60 = *(uint128_u *)local_f8;
            } else {
                v73 = (double)v72;
                if (0.0 > v73) {
                    *(float_u *)&local_f8[12] = (float)as_f64((uint64_t)sqrt(v7, v73, v69, v70) /* likely */);
                    v60 = *(uint128_u *)local_f8;
                } else {
                    *(float_u *)&local_f8[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v73)));
                    v60 = *(uint128_u *)local_f8;
                }
            }
        }
    continue_b54:
        v4 = v4 + 1;
        v74 = v8 + (uint64_t)v6;
        *(uint128_u *)v74 = v60;
        *(uint128_u *)v74 = v_fmul32x4(v60, *(uint128_u *)&g_1424f3430);
    } while (v4 < v2);
    return a3;
}

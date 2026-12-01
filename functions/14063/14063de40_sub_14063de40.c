/* sub_14063de40 @ 0x14063de40
 * 1410 bytes, 53 blocks, 351 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063e2e3 sqrt (import)
 * structure: 29 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422cf540 g_1422cf540 read 4
 *   0x1422cf544 g_1422cf544 read 4
 *   0x1422cf548 g_1422cf548 read 4
 *   0x1424fb484 g_1424fb484 read 4
 *   0x1424fb500 g_1424fb500 read 16
 * interface:
 *   signature: i32@rax sub_14063de40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063de40_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[64];
            uint32_t f0x64_32;
            uint8_t _pad_0x68[44];
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063de40_2) == 156, "");

struct s_14063de40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063de40_1) == 172, "");

// 0x14063de40 sub_14063de40 (1410 bytes)
// likely: the result (heuristic)
int32_t sub_14063de40(uint64_t a1, struct s_14063de40_1 *a2, struct s_14063de40_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v12, *v26, *v31, *v32, *v54;
    uint32_t v2, v5, v15, v16, v17, v18, v19, v20, v21, v25, v29, v39, v42, v43, v44, v70, v71, v72, v75,
        v76;
    float v3, v4, v48, v59, v67;
    uint64_t v6, v10, v13, v22, v24, v28, v30, v34, v38, v41, v73, v74;
    int32_t v7, v11, v14, v23, v27, v33, v60, v61, v62, v63, v69, v77;
    uint128_t v8, v9, v35, v36, v37, v40, v45, v46, v47, v49, v50, v51, v52, v55, v56, v58, v64, v66,
        v68;
    uint8_t v53, v57, v65;
    double v78;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0xffffffff;
    if (a2->f0xa8_32 == 0) {
        *(uint32_u *)a4 = 0xffffffff;
        return 0xffffffff;
    }
    v2 = a3->f0x64_32;
    if (v2 == 17) {
        v3 = *(float_u *)&g_1422cf540;
    } else if (v2 == 22) {
        v3 = *(float_u *)&g_1422cf544;
    } else {
        v3 = 1.0f;
    }
    v4 = v3 * a3->f0x94_f32;
    if ((int32_t)a2->f0x98_32 < 1) {
        *(uint32_u *)a4 = 0xffffffff;
        v5 = 0xffffffff;
    } else {
        v6 = 0;
        v7 = 0;
        v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v9 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v5 = 0xffffffff;
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)a2->f0x90_64;
            v13 = a3->f0x0_64;
            v14 = *(uint32_u *)(v12 + v6 + 88);
            if (v14 == 0) goto continue_b48;
            v15 = ((uint32_t)v13 << 8) ^ (0x9e3779b9 - (uint32_t)v13);
            v16 = -(uint32_t)(v13 + v15) ^ (v15 >> 13);
            v17 = ((uint32_t)v13 - v16 - v15) ^ (v16 >> 12);
            v18 = (v15 - v17 - v16) ^ (v17 << 16);
            v19 = (v16 - v18 - v17) ^ (v18 >> 5);
            v20 = (v17 - v19 - v18) ^ (v19 >> 3);
            v21 = (v20 << 10) ^ (v18 - v20 - v19);
            v22 = v10 + 72 + (uint64_t)v12;
            v23 = v19 - v21 - v20;
            v24 = *(uint64_u *)(v22 + 8);
            v25 = *(uint32_u *)(((v24 == 0 ? v22 : 0) | v24) + (((v23 ^ ((uint64_t)v21 >> 15)) & ((int64_t)v14 - 1)) << 2));
            if (v25 == -1) goto continue_b48;
            v26 = *(ptr_u *)(v12 + v10 + 16);
            v27 = v25;
            for (;;) {
                v28 = ((int64_t)v27 << 5) + (uint64_t)v26;
                if (*(uint64_u *)v28 == v13) break;
                v29 = *(uint32_u *)(v28 + 24);
                if (v29 == -1) goto continue_b48;
                v27 = v29;
            }
            v30 = v28 == 0 ? 0 : v28 + 8;
            if (v30 != 0) {
                v31 = (void *)(v30 + 8);
                if (*(int32_u *)v31 < 1) {
                    v32 = (void *)(uint64_t)(uint32_t)v23;
                } else {
                    v24 = 0;
                    v33 = 0;
                    v32 = (void *)(uint64_t)(uint32_t)v23;
                    do {
                        if (v7 != 0) break;
                        v32 = *(ptr_u *)v30;
                        v34 = v24 + (uint64_t)v32;
                        v35 = *(uint128_u *)v34;
                        v36 = *(uint128_u *)(v34 + 16);
                        v37 = *(uint128_u *)(v34 + 32);
                        if ((int32_t)a2->f0xa8_32 <= v7) goto continue_b31;
                        v38 = 0;
                        v39 = 0;
                        while (v7 == 0) {
                            v40 = *(uint128_u *)(v34 + 48);
                            v41 = a2->f0xa0_64 + v38;
                            v42 = *(uint32_u *)v41;
                            v43 = *(uint32_u *)(v41 + 4);
                            v44 = *(uint32_u *)(v41 + 8);
                            v45 = v_fsub32x4(((uint128_t)v43 << 96) | (((uint128_t)v43 << 64) | (((uint64_t)v43 << 32) | v43)), v36);
                            v46 = v_fsub32x4(((uint128_t)v44 << 96) | (((uint128_t)v44 << 64) | (((uint64_t)v44 << 32) | v44)), v37);
                            v47 = v_fsub32x4(((uint128_t)v42 << 96) | (((uint128_t)v42 << 64) | (((uint64_t)v42 << 32) | v42)), v35);
                            v48 = *(float_u *)(v41 + 20) * *(float_u *)(v41 + 12) * v4;
                            v49 = ((uint128_t)as_u32(v48) << 96) | (((uint128_t)as_u32(v48) << 64) | (((uint64_t)as_u32(v48) << 32) | as_u32(v48)));
                            v50 = *(uint128_u *)&g_1424fb500;
                            v51 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v45, v45), v_fmul32x4(v47, v47)), v_fmul32x4(v46, v46)), v_fmul32x4(v40, v40));
                            v52 = v_fcmp_olt32x4(v51, v50);
                            v53 = ((uint8_t)((int128_t)v52 < 0) << 3) | (((uint8_t)((v52 >> 95) & 1) << 2) | (((uint8_t)((v52 >> 63) & 1) << 1) | ((v52 >> 31) & 1)));
                            v8 = v_fmin_x86_32x4(v8, v51);
                            if (v53 != 0) {
                                v5 = a3->f0x20_32;
                                *(uint32_u *)v1 = 0x3f800000;
                                v7 = 1;
                                v28 = v53;
                            } else if (a3->f0x64_32 == 24) {
                                v54 = (void *)(v34 + 64);
                                v55 = *(uint128_u *)v54;
                                v56 = v_fcmp_olt32x4(0, v55);
                                v57 = ((uint8_t)((int128_t)v56 < 0) << 3) | (((uint8_t)((v56 >> 95) & 1) << 2) | (((uint8_t)((v56 >> 63) & 1) << 1) | ((v56 >> 31) & 1)));
                                v58 = v_fmin_x86_32x4(v55, v_shuffle32x4(v55, v55, 2, 3, 4, 5));
                                v59 = as_f32((uint32_t)v_fmin_x86_32x4(v58, v_shuffle32x4(v58, v58, 1, 1, 5, 5)));
                                if (!(0.0f >= v59)) {
                                    v28 = v57;
                                } else {
                                    v60 = a3->f0x20_32 - ((int32_t)f32_to_i32_nearest(v59 + v59 - 0.5f) >> 1) - 13;
                                    v61 = (int32_t)v5 >= v60 ? v5 : (uint32_t)v60;
                                    if ((uint32_t)v61 != a3->f0x20_32) {
                                        v5 = v61;
                                        v28 = (uint32_t)v61;
                                    } else {
                                        *(uint32_u *)v1 = 0x3f800000;
                                        v50 = *(uint128_u *)&g_1424fb500;
                                        v55 = *(uint128_u *)v54;
                                        v7 = 1;
                                        v5 = v61;
                                        v28 = (uint32_t)v61;
                                    }
                                }
                                if (v57 != 0) {
                                    v9 = v_fmax_x86_32x4(v9, v_fmul32x4(v_fmul32x4(v_fdiv32x4(v50, v_fsqrt32x4(v_fmax_x86_32x4(v51, v50))), v55), v49));
                                }
                            } else {
                                v9 = v_fmax_x86_32x4(v9, v_fmul32x4(v_fmul32x4(v_fdiv32x4(v50, v_fsqrt32x4(v_fmax_x86_32x4(v51, v50))), *(uint128_u *)(v34 + 64)), v49));
                                v28 = v53;
                            }
                            a3->f0x98_32 = a3->f0x98_32 | 0x10;
                            v62 = v39 + 1;
                            if (v62 >= (int32_t)a2->f0xa8_32) break;
                            v38 = v38 + 32;
                            v39 = v62;
                        }
                    continue_b31:
                        v63 = v33 + 1;
                        v24 = v24 + 80;
                        v33 = v63;
                    } while (v33 < *(int32_u *)v31);
                }
                if (a3->f0x64_32 == 24) {
                    v64 = v_fcmp_olt32x4(0, v9);
                    v65 = ((uint8_t)((int128_t)v64 < 0) << 3) | (((uint8_t)((v64 >> 95) & 1) << 2) | (((uint8_t)((v64 >> 63) & 1) << 1) | ((v64 >> 31) & 1)));
                    if (v65 != 0) {
                        v28 = v65;
                    } else {
                        *(uint32_u *)v1 = 0x3f800000;
                        v7 = 1;
                        v28 = v65;
                    }
                }
                if ((a3->f0x98_8 & 0x10) != 0) {
                    if (v7 == 0) {
                        v66 = v_fmin_x86_32x4(v8, v_shuffle32x4(v8, v8, 2, 3, 4, 5));
                        v8 = v_fmin_x86_32x4(v66, v_shuffle32x4(v66, v66, 1, 1, 5, 5));
                        v67 = f32_max_x86(as_f32((uint32_t)v8), *(float_u *)&g_1424fb484);
                        if (!(v67 > 1.0f)) {
                            v5 = a3->f0x20_32;
                            *(uint32_u *)v1 = 0x3f800000;
                        } else {
                            v68 = v_fmax_x86_32x4(v9, v_shuffle32x4(v9, v9, 2, 3, 4, 5));
                            v9 = v_fmax_x86_32x4(v68, v_shuffle32x4(v68, v68, 1, 1, 5, 5));
                            v69 = f32_to_i32_trunc(as_f32((uint32_t)v9) * *(float_u *)&g_1422cf548);
                            if (v69 != 0) {
                                v70 = (uint32_t)(v69 == 0 ? v28 : (uint64_t)(31 - clz32((uint32_t)v69))) << 26;
                                v71 = (int32_t)(0x7c000000 - v70) >> 31;
                                if (v69 != 1) {
                                    v72 = v69 - 1;
                                    v73 = v70;
                                    v74 = 31 - (uint32_t)(v72 == 0 ? v73 : (uint64_t)(31 - clz32(v72)));
                                } else {
                                    v74 = 32;
                                }
                            } else {
                                v75 = v69 - 1;
                                v71 = 0xffffffff;
                                v74 = 31 - (uint32_t)(v75 == 0 ? v28 : (uint64_t)(31 - clz32(v75)));
                            }
                            v76 = ~v71;
                            v77 = ((32 - (uint32_t)v74) & v76) + 1;
                            v78 = (double)v67;
                            v5 = (int32_t)v5 >= v77 ? v5 : (uint32_t)v77;
                            if (0.0 > v78) {
                                *(float_u *)v1 = f32_min_x86(v67, (float)as_f64((uint64_t)sqrt(v76, v74, v24, v32) /* likely */));
                            } else {
                                *(float_u *)v1 = f32_min_x86(v67, (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v78))));
                            }
                        }
                    }
                }
            }
        continue_b48:
            v11 = v11 + 1;
            v6 = v10 + 96;
            v10 = v6;
        } while (v11 < (int32_t)a2->f0x98_32);
        *(uint32_u *)a4 = v5;
    }
    return v5;
}

/* sub_140401900 @ 0x140401900
 * 1817 bytes, 74 blocks, 432 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140401a8c sqrt (import)
 *   0x140401d21 sqrt (import)
 *   0x140401d94 sqrt (import)
 *   0x140401f35 sqrt (import)
 * structure: 33 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424f3430 g_1424f3430 read 16
 * interface:
 *   signature: f32@xmm0 sub_140401900(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140401900_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140401900_3) == 288, "");

struct s_140401900_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140401900_2) == 2052, "");

// 0x140401900 sub_140401900 (1817 bytes)
// likely: the result (heuristic)
float sub_140401900(uint64_t a1, void *a2, struct s_140401900_2 *a3, struct s_140401900_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v31, v37, v38, v41;
    float v2, v22, v48, v49, v50, v51, v52, v53, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67,
        v68, v69, v71, v72, v73, v74, v75, v77, v78, v79, v80;
    int32_t v3, v11, v12, v13, v16, v17, v21, v23, v24, v25, v26, v28, v32, v35, v36, v39, v42, v45, v46,
        v47;
    int64_t v4, v29, v30, v33, v40, v43;
    void *v5, *v6, *v10, *v18, *v19, *v20, *v82;
    uint64_t v7, v8, v9, v14, v27, v34, v44, v55;
    bool v15;
    double v54, v61, v76, v81;
    uint128_t v70;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = a6;
    v2 = as_f32(a5) / a4->f0x98_f32;
    v3 = a3->f0x800_32;
    if (v3 < 1) {
        return v2;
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
            v12 = a4->f0x9c_32;
            v13 = v11 - 1;
            v14 = ((int64_t)(v11 * 12) + 3 + (uint64_t)v10) & 0xfffffffffffffffc;
            v15 = v1 == 0;
            v16 = v15 ? v13 : 0;
            v17 = v15 ? v12 - 1 : v12;
            if (v11 < 2 || 0.0f >= v2) {
                v18 = v10;
                v19 = v10 + 4;
                v20 = v10 + 8;
            } else if (!(v2 >= 1.0f)) {
                v21 = v17 - 1;
                v22 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v17)) * v2;
                v23 = f32_to_i32_trunc(v22);
                if (v23 > -1) {
                    v24 = v23 < v21 ? v23 : v21;
                } else {
                    v24 = 0;
                }
                v25 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13)) * v2);
                if (v25 > -1) {
                    v26 = v25 < v13 ? v25 : v13;
                } else {
                    v26 = 0;
                }
                v27 = v26;
                if (v12 < 256) {
                    if (*(uint8_t *)(v27 + v14) > v24) {
                        v28 = v26 - 1;
                        if (v28 < 1) {
                            v29 = 0;
                        } else {
                            v30 = v28;
                            v31 = v28;
                            while (*(uint8_t *)(v14 + v30) > v24) {
                                v30 = v30 - 1;
                                if (v30 <= 0) {
                                    v29 = 0;
                                    goto L_b46;
                                }
                                v31 = v31 - 1;
                            }
                            v29 = v31;
                        }
                    } else {
                        v32 = v26 + 1;
                        if (v32 > v13) {
                            v29 = v13;
                        } else {
                            v33 = v32;
                            v34 = (uint32_t)v32;
                            while (*(uint8_t *)(v14 + v33) <= v24) {
                                v33 = v33 + 1;
                                if (v33 > v13) {
                                    v29 = v13;
                                    goto L_b46;
                                }
                                v34 = (uint32_t)v34 + 1;
                            }
                            v29 = (uint32_t)(v34 - 1);
                        }
                    }
                L_b46:
                    v35 = v29 + 1;
                    v36 = v35 > v13 ? v16 : v35;
                    v37 = *(uint8_t *)(v36 + v14);
                    v38 = *(uint8_t *)((int32_t)v29 + v14);
                    v7 = (uint32_t)v36;
                } else {
                    if (*(uint16_u *)(v14 + (v27 << 1)) > v24) {
                        v39 = v26 - 1;
                        if (v39 < 1) {
                            v29 = 0;
                        } else {
                            v40 = v39;
                            v41 = v39;
                            while (*(uint16_u *)(v14 + (v40 << 1)) > v24) {
                                v40 = v40 - 1;
                                if (v40 <= 0) {
                                    v29 = 0;
                                    goto L_b32;
                                }
                                v41 = v41 - 1;
                            }
                            v29 = v41;
                        }
                    } else {
                        v42 = v26 + 1;
                        if (v42 > v13) {
                            v29 = (uint32_t)v13;
                        } else {
                            v43 = v42;
                            v44 = (uint32_t)v42;
                            while (*(uint16_u *)(v14 + (v43 << 1)) <= v24) {
                                v43 = v43 + 1;
                                if (v43 > v13) {
                                    v29 = (uint32_t)v13;
                                    goto L_b32;
                                }
                                v44 = (uint32_t)v44 + 1;
                            }
                            v29 = (uint32_t)(v44 - 1);
                        }
                    }
                L_b32:
                    v45 = v29 + 1;
                    v46 = v45 > v13 ? v16 : v45;
                    v37 = *(uint16_u *)(v14 + ((int64_t)v46 << 1));
                    v38 = *(uint16_u *)(v14 + ((int64_t)(int32_t)v29 << 1));
                    v7 = (uint32_t)v46;
                }
                v47 = v37 - v38;
                v18 = v10 + (int32_t)((uint32_t)(v29 * 3) << 2);
                v20 = v18 + 8;
                v19 = v18 + 4;
                v48 = (v22 - as_f32((uint32_t)v_sitof32x4((uint128_t)v38))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v47 > 0 ? v47 : 1)));
                if ((uint32_t)v29 != (uint32_t)v7) {
                    v49 = *(float_u *)v18;
                    v50 = *(float_u *)v19;
                    v51 = *(float_u *)v20;
                    v52 = 1.0f - v49 * v49 - v50 * v50 - v51 * v51;
                    if (!(v52 > 0.0f)) {
                        v53 = 0.0f;
                    } else {
                        v54 = (double)v52;
                        if (0.0 > v54) {
                            v53 = (float)as_f64((uint64_t)sqrt(v7, v18, v20, v19) /* likely */);
                        } else {
                            v53 = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v54)));
                        }
                    }
                    v55 = (int32_t)((uint32_t)(v7 * 3) << 2) + (uint64_t)v10;
                    v56 = *(float_u *)v55;
                    v57 = *(float_u *)(v55 + 4);
                    v58 = *(float_u *)(v55 + 8);
                    v59 = 1.0f - v56 * v56 - v57 * v57 - v58 * v58;
                    if (!(v59 > 0.0f)) {
                        v60 = 0.0f;
                    } else {
                        v61 = (double)v59;
                        if (0.0 > v61) {
                            v60 = (float)as_f64((uint64_t)sqrt(v61, v61, insert128(0x3f800000, as_u32(v59), 0, 32)) /* likely */);
                        } else {
                            v60 = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v61)));
                        }
                    }
                    if (!(v49 * v56 + v50 * v57 + v51 * v58 + v60 * v53 >= 0.0f)) {
                        v62 = -1.0f;
                    } else {
                        v62 = 1.0f;
                    }
                    v63 = 1.0f - v48;
                    v64 = v48 * v62;
                    v65 = v56 * v64 + v49 * v63;
                    v66 = v57 * v64 + v50 * v63;
                    v67 = v58 * v64 + v51 * v63;
                    v68 = v60 * v64 + v53 * v63;
                    v69 = v66 * v66 + v65 * v65 + v67 * v67 + v68 * v68;
                    if (!(v69 > 1e-8f)) {
                        v70 = *(uint128_u *)&g_1422b4be0;
                        *(uint128_u *)local_108 = v70;
                        goto continue_b71;
                    }
                    v71 = 1.0f / f32_sqrt(v69);
                    *(float_u *)local_108 = v65 * v71;
                    *(float_u *)&local_108[4] = v66 * v71;
                    *(float_u *)&local_108[8] = v67 * v71;
                    *(float_u *)&local_108[12] = v68 * v71;
                    v70 = *(uint128_u *)local_108;
                    goto continue_b71;
                }
            } else {
                v18 = v10 + v16 * 12;
                v19 = v18 + 4;
                v20 = v18 + 8;
            }
            v72 = *(float_u *)v18;
            v73 = *(float_u *)v19;
            v74 = *(float_u *)v20;
            *(float_u *)local_e8 = v72;
            *(float_u *)&local_e8[4] = v73;
            *(float_u *)&local_e8[8] = v74;
            v75 = 1.0f - v72 * v72 - v73 * v73 - v74 * v74;
            if (!(v75 > 0.0f)) {
                *(uint32_u *)&local_e8[12] = 0;
            } else {
                v76 = (double)v75;
                if (0.0 > v76) {
                    *(float_u *)&local_e8[12] = (float)as_f64((uint64_t)sqrt(v7, v18, v20, v19) /* likely */);
                } else {
                    *(float_u *)&local_e8[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v76)));
                }
            }
            v70 = *(uint128_u *)local_e8;
        } else {
            v77 = *(float_u *)v10;
            v78 = *(float_u *)(v10 + 4);
            v79 = *(float_u *)(v10 + 8);
            *(float_u *)local_f8 = v77;
            *(float_u *)&local_f8[4] = v78;
            *(float_u *)&local_f8[8] = v79;
            v80 = 1.0f - v77 * v77 - v78 * v78 - v79 * v79;
            if (!(v80 > 0.0f)) {
                *(uint32_u *)&local_f8[12] = 0;
                v70 = *(uint128_u *)local_f8;
            } else {
                v81 = (double)v80;
                if (0.0 > v81) {
                    *(float_u *)&local_f8[12] = (float)as_f64((uint64_t)sqrt(v7, (uint32_t)v11, v77, v78) /* likely */);
                    v70 = *(uint128_u *)local_f8;
                } else {
                    *(float_u *)&local_f8[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v81)));
                    v70 = *(uint128_u *)local_f8;
                }
            }
        }
    continue_b71:
        v4 = v4 + 1;
        v82 = v6 + v8;
        *(uint128_u *)v82 = v70;
        *(uint128_u *)v82 = v_fmul32x4(v70, *(uint128_u *)&g_1424f3430);
    } while (v4 < v3);
    return v2;
}

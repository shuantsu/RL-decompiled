/* sub_1402a30a0 @ 0x1402a30a0
 * 1334 bytes, 95 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a31ef sub_1402c4250
 *   0x1402a323a sub_1402c4290
 *   0x1402a32e8 sub_1402c4250
 *   0x1402a3335 sub_1402c4290
 *   0x1402a340a sub_1402c4250
 *   0x1402a3457 sub_1402c4290
 *   0x1402a34c8 sub_1402c4250
 *   0x1402a3515 sub_1402c4290
 * structure: 46 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402a30a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a30a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a30a0_0) == 24, "");

struct s_1402a30a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a30a0_2) == 12, "");

struct s_1402a30a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a30a0_1) == 25, "");

// 0x1402a30a0 sub_1402a30a0 (1334 bytes)
// likely: that there is no result (heuristic)
void sub_1402a30a0(struct s_1402a30a0_0 *a1, struct s_1402a30a0_1 *a2, struct s_1402a30a0_2 *a3, float a4)
{
    int32_t v1, v13, v16, v17, v19, v27, v28, v29, v30, v36, v38, v39, v41, v46, v47, v49;
    uint128_t v2, v9;
    float v3, v4, v5, v7, v10, v11, v12, v15, v37;
    uint64_t v6, v8, v18, v20, v21, v22, v23, v24, v32, v33, v34, v40, v42, v43, v44, v45, v48, v50, v51,
        v52, v53;
    uint32_t v14, v25, v26, v35;
    void *v31;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = a1->f0x4_32;
    if (v1 < 2) {
        return;
    }
    v2 = *(uint128_u *)(a1->f0x10_64 + ((int64_t)v1 << 4) - 16);
    v3 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5));
    v4 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6));
    v5 = as_f32((uint32_t)v2) * a3->f0x0_f32 + v3 * a3->f0x4_f32 + v4 * a3->f0x8_f32 + a4;
    if (v1 < 1) {
        return;
    }
    v6 = 0;
    v7 = as_f32((uint32_t)v2);
    v8 = v1;
    for (;;) {
        v9 = *(uint128_u *)(v6 + a1->f0x10_64);
        v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 5, 5));
        v11 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 2, 6, 6));
        v12 = as_f32((uint32_t)v9) * a3->f0x0_f32 + v10 * a3->f0x4_f32 + v11 * a3->f0x8_f32 + a4;
        if (!(0.0f > v5)) {
            if (0.0f > v12) {
                v13 = a2->f0x8_32;
                v14 = a2->f0x4_32;
                *(uint32_u *)&local_a8[12] = 0;
                v15 = v5 / (v5 - v12);
                *(float_u *)local_a8 = (as_f32((uint32_t)v9) - v7) * v15 + v7;
                *(float_u *)&local_a8[4] = (v10 - v3) * v15 + v3;
                *(float_u *)&local_a8[8] = (v11 - v4) * v15 + v4;
                if (v14 != (uint32_t)v13) {
                    v16 = v14;
                } else {
                    if (v14 != 0) {
                        v17 = v14 << 1;
                    } else {
                        v17 = 1;
                    }
                    if (v13 >= v17) {
                        v16 = v14;
                    } else {
                        if (v17 == 0) {
                            v18 = 0;
                        } else {
                            v18 = sub_1402c4250((int64_t)v17 << 4, 16) /* likely */;
                        }
                        v19 = a2->f0x4_32;
                        if (v19 < 1) {
                            v16 = v19;
                        } else {
                            v20 = v18;
                            v21 = v19;
                            do {
                                if (v20 != 0) {
                                    *(uint128_u *)v20 = *(uint128_u *)(v20 - v18 + a2->f0x10_64);
                                }
                                v20 = v20 + 16;
                                v21 = v21 - 1;
                            } while (v21 != 0);
                            v16 = a2->f0x4_32;
                        }
                        v22 = a2->f0x10_64;
                        if (v22 != 0) {
                            if (a2->f0x18_8 != 0) {
                                sub_1402c4290(v22);
                            }
                            v16 = a2->f0x4_32;
                            a2->f0x10_64 = 0;
                        }
                        a2->f0x18_8 = 1;
                        a2->f0x10_64 = v18;
                        a2->f0x8_32 = v17;
                    }
                }
                v23 = a2->f0x10_64;
                v24 = ((int64_t)v16 << 4) + v23;
                if (v24 != 0) {
                    *(uint128_u *)v24 = *(uint128_u *)local_a8;
                    v23 = a2->f0x10_64;
                }
                v25 = a2->f0x4_32;
                v26 = v25 + 1;
                a2->f0x4_32 = v26;
                v27 = a2->f0x8_32;
                if (v26 != (uint32_t)v27) {
                    v28 = v26;
                } else {
                    if (v25 != -1) {
                        v29 = v26 << 1;
                    } else {
                        v29 = 1;
                    }
                    if (v27 >= v29) {
                        v28 = v26;
                    } else {
                        if (v29 == 0) {
                            v23 = 0;
                        } else {
                            v23 = sub_1402c4250((int64_t)v29 << 4, 16) /* likely */;
                        }
                        v30 = a2->f0x4_32;
                        if (v30 < 1) {
                            v28 = v30;
                        } else {
                            v31 = (void *)v23;
                            v32 = v30;
                            do {
                                if (v31 != NULL) {
                                    *(uint128_u *)v31 = *(uint128_u *)(v31 - v23 + a2->f0x10_64);
                                }
                                v31 = v31 + 16;
                                v32 = v32 - 1;
                            } while (v32 != 0);
                            v28 = a2->f0x4_32;
                        }
                        v33 = a2->f0x10_64;
                        if (v33 != 0) {
                            if (a2->f0x18_8 != 0) {
                                sub_1402c4290(v33);
                            }
                            v28 = a2->f0x4_32;
                        }
                        a2->f0x18_8 = 1;
                        a2->f0x10_64 = v23;
                        a2->f0x8_32 = v29;
                    }
                }
                v34 = ((int64_t)v28 << 4) + v23;
                if (v34 != 0) {
                    *(uint128_u *)v34 = v9;
                }
                a2->f0x4_32 = a2->f0x4_32 + 1;
            }
        } else {
            v35 = a2->f0x4_32;
            v36 = a2->f0x8_32;
            if (!(0.0f > v12)) {
                *(uint32_u *)&local_b8[12] = 0;
                v37 = v5 / (v5 - v12);
                *(float_u *)local_b8 = (as_f32((uint32_t)v9) - v7) * v37 + v7;
                *(float_u *)&local_b8[4] = (v10 - v3) * v37 + v3;
                *(float_u *)&local_b8[8] = (v11 - v4) * v37 + v4;
                if (v35 != (uint32_t)v36) {
                    v38 = v35;
                } else {
                    if (v35 != 0) {
                        v39 = v35 << 1;
                    } else {
                        v39 = 1;
                    }
                    if (v36 >= v39) {
                        v38 = v35;
                    } else {
                        if (v39 == 0) {
                            v40 = 0;
                        } else {
                            v40 = sub_1402c4250((int64_t)v39 << 4, 16) /* likely */;
                        }
                        v41 = a2->f0x4_32;
                        if (v41 < 1) {
                            v38 = v41;
                        } else {
                            v42 = v40;
                            v43 = v41;
                            do {
                                if (v42 != 0) {
                                    *(uint128_u *)v42 = *(uint128_u *)(v42 - v40 + a2->f0x10_64);
                                }
                                v42 = v42 + 16;
                                v43 = v43 - 1;
                            } while (v43 != 0);
                            v38 = a2->f0x4_32;
                        }
                        v44 = a2->f0x10_64;
                        if (v44 != 0) {
                            if (a2->f0x18_8 != 0) {
                                sub_1402c4290(v44);
                            }
                            v38 = a2->f0x4_32;
                            a2->f0x10_64 = 0;
                        }
                        a2->f0x10_64 = v40;
                        a2->f0x18_8 = 1;
                        a2->f0x8_32 = v39;
                    }
                }
                v45 = ((int64_t)v38 << 4) + a2->f0x10_64;
                if (v45 != 0) {
                    *(uint128_u *)v45 = *(uint128_u *)local_b8;
                }
                a2->f0x4_32 = a2->f0x4_32 + 1;
            } else {
                if (v35 != (uint32_t)v36) {
                    v46 = v35;
                } else {
                    if (v35 != 0) {
                        v47 = v35 << 1;
                    } else {
                        v47 = 1;
                    }
                    if (v36 >= v47) {
                        v46 = v35;
                    } else {
                        if (v47 == 0) {
                            v48 = 0;
                        } else {
                            v48 = sub_1402c4250((int64_t)v47 << 4, 16) /* likely */;
                        }
                        v49 = a2->f0x4_32;
                        if (v49 < 1) {
                            v46 = v49;
                        } else {
                            v50 = v48;
                            v51 = v49;
                            do {
                                if (v50 != 0) {
                                    *(uint128_u *)v50 = *(uint128_u *)(v50 - v48 + a2->f0x10_64);
                                }
                                v50 = v50 + 16;
                                v51 = v51 - 1;
                            } while (v51 != 0);
                            v46 = a2->f0x4_32;
                        }
                        v52 = a2->f0x10_64;
                        if (v52 != 0) {
                            if (a2->f0x18_8 != 0) {
                                sub_1402c4290(v52);
                            }
                            v46 = a2->f0x4_32;
                            a2->f0x10_64 = 0;
                        }
                        a2->f0x18_8 = 1;
                        a2->f0x10_64 = v48;
                        a2->f0x8_32 = v47;
                    }
                }
                v53 = ((int64_t)v46 << 4) + a2->f0x10_64;
                if (v53 != 0) {
                    *(uint128_u *)v53 = v9;
                }
                a2->f0x4_32 = a2->f0x4_32 + 1;
            }
        }
        local_98 = v9;
        if (v8 == 1) break;
        v5 = v12;
        v6 = v6 + 16;
        v7 = as_f32((uint32_t)v9);
        v3 = as_f32((uint32_t)(v9 >> 32));
        v4 = as_f32((uint32_t)(v9 >> 64));
        v8 = v8 - 1;
    }
    return;
}

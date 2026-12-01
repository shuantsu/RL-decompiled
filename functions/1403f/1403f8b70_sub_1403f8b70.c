/* sub_1403f8b70 @ 0x1403f8b70
 * 1608 bytes, 70 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f8c10 sqrt (import)
 *   0x1403f8f1e sqrt (import)
 *   0x1403f8f93 sqrt (import)
 *   0x1403f9161 sqrt (import)
 * structure: 31 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: v128@xmm0 sub_1403f8b70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f8b70_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f8b70_3) == 12, "");

struct s_1403f8b70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f8b70_2) == 160, "");

// 0x1403f8b70 sub_1403f8b70 (1608 bytes)
// likely: the result (heuristic)
uint128_t sub_1403f8b70(uint64_t a1, void *a2, struct s_1403f8b70_2 *a3, struct s_1403f8b70_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v4, v5, v6, v7, v24, v49, v50, v51, v52, v54, v55, v57, v58, v59, v60, v61, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v73, v74, v75, v76;
    uint32_t v2, v32, v38, v39, v42;
    int32_t v3, v12, v13, v16, v17, v23, v25, v26, v27, v28, v30, v33, v36, v37, v40, v43, v46, v47, v48;
    uint128_t v8, v9, v10, v11, v72;
    uint64_t v14, v21, v22, v29, v35, v45, v53;
    bool v15;
    struct s_1403f8b70_3 *v18;
    void *v19, *v20;
    int64_t v31, v34, v41, v44;
    double v56, v62, v77;
    uint8_t local_b8[16];

    v1 = as_f32(a7);
    v2 = a8;
    v3 = a5;
    if (v3 == 1) {
        v4 = a4->f0x0_f32;
        v5 = a4->f0x4_f32;
        v6 = a4->f0x8_f32;
        *(float_u *)local_b8 = v4;
        *(float_u *)&local_b8[4] = v5;
        *(float_u *)&local_b8[8] = v6;
        v7 = 1.0f - v4 * v4 - v5 * v5 - v6 * v6;
        if (!(v7 > 0.0f)) {
            *(uint32_u *)&local_b8[12] = 0;
            v8 = *(uint128_u *)local_b8;
            *(uint128_u *)a2 = v8;
            return v8;
        }
        v9 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v7), 0, 32));
        if (0.0 > as_f64((uint64_t)v9)) {
            *(float_u *)&local_b8[12] = (float)as_f64((uint64_t)sqrt(v9, v9, v4, v5) /* likely */);
            v10 = *(uint128_u *)local_b8;
            *(uint128_u *)a2 = v10;
            return v10;
        }
        *(float_u *)&local_b8[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v9));
        v11 = *(uint128_u *)local_b8;
        *(uint128_u *)a2 = v11;
        return v11;
    }
    v12 = v3 - 1;
    v13 = a3->f0x9c_32;
    v14 = ((int64_t)(v3 * 12) + 3 + (uint64_t)a4) & 0xfffffffffffffffc;
    v15 = v2 == 0;
    v16 = v15 ? v12 : 0;
    v17 = v15 ? v13 - 1 : v13;
    if (v3 < 2 || 0.0f >= v1) {
        v18 = a4;
        v19 = (void *)a4 + 4;
        v20 = (void *)a4 + 8;
        v21 = v2;
        v22 = 0;
    } else if (!(v1 >= 1.0f)) {
        v23 = v17 - 1;
        v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v17)) * v1;
        v25 = f32_to_i32_trunc(v24);
        if (v25 > -1) {
            v26 = v25 < v23 ? v25 : v23;
        } else {
            v26 = 0;
        }
        v27 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)) * v1);
        if (v27 > -1) {
            v28 = v27 < v12 ? v27 : v12;
        } else {
            v28 = 0;
        }
        v29 = v28;
        if (v13 < 256) {
            if (*(uint8_t *)(v29 + v14) > v26) {
                v30 = v28 - 1;
                if (v30 < 1) {
                    v22 = 0;
                } else {
                    v31 = v30;
                    v32 = v30;
                    while (*(uint8_t *)(v14 + v31) > v26) {
                        v31 = v31 - 1;
                        if (v31 <= 0) {
                            v22 = 0;
                            goto L_b42;
                        }
                        v32 = v32 - 1;
                    }
                    v22 = v32;
                }
            } else {
                v33 = v28 + 1;
                if (v33 > v12) {
                    v22 = (uint32_t)v12;
                } else {
                    v34 = v33;
                    v35 = (uint32_t)v33;
                    while (*(uint8_t *)(v14 + v34) <= v26) {
                        v34 = v34 + 1;
                        if (v34 > v12) {
                            v22 = (uint32_t)v12;
                            goto L_b42;
                        }
                        v35 = (uint32_t)v35 + 1;
                    }
                    v22 = (uint32_t)(v35 - 1);
                }
            }
        L_b42:
            v36 = v22 + 1;
            v37 = v36 > v12 ? v16 : v36;
            v38 = *(uint8_t *)(v37 + v14);
            v39 = *(uint8_t *)((int32_t)v22 + v14);
            v21 = (uint32_t)v37;
        } else {
            if (*(uint16_u *)(v14 + (v29 << 1)) > v26) {
                v40 = v28 - 1;
                if (v40 < 1) {
                    v22 = 0;
                } else {
                    v41 = v40;
                    v42 = v40;
                    while (*(uint16_u *)(v14 + (v41 << 1)) > v26) {
                        v41 = v41 - 1;
                        if (v41 <= 0) {
                            v22 = 0;
                            goto L_b29;
                        }
                        v42 = v42 - 1;
                    }
                    v22 = v42;
                }
            } else {
                v43 = v28 + 1;
                if (v43 > v12) {
                    v22 = (uint32_t)v12;
                } else {
                    v44 = v43;
                    v45 = (uint32_t)v43;
                    while (*(uint16_u *)(v14 + (v44 << 1)) <= v26) {
                        v44 = v44 + 1;
                        if (v44 > v12) {
                            v22 = (uint32_t)v12;
                            goto L_b29;
                        }
                        v45 = (uint32_t)v45 + 1;
                    }
                    v22 = (uint32_t)(v45 - 1);
                }
            }
        L_b29:
            v46 = v22 + 1;
            v47 = v46 > v12 ? v16 : v46;
            v38 = *(uint16_u *)(v14 + ((int64_t)v47 << 1));
            v39 = *(uint16_u *)(v14 + ((int64_t)(int32_t)v22 << 1));
            v21 = (uint32_t)v47;
        }
        v48 = v38 - v39;
        v18 = (void *)a4 + (int32_t)((uint32_t)(v22 * 3) << 2);
        v49 = (v24 - as_f32((uint32_t)v_sitof32x4((uint128_t)v39))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v48 > 0 ? v48 : 1)));
        if ((uint32_t)v22 != (uint32_t)v21) {
            v50 = v18->f0x0_f32;
            v51 = v18->f0x4_f32;
            v52 = v18->f0x8_f32;
            v53 = (int32_t)((uint32_t)(v21 * 3) << 2) + (uint64_t)a4;
            v54 = 1.0f - v50 * v50 - v51 * v51 - v52 * v52;
            if (!(v54 > 0.0f)) {
                v55 = 0.0f;
            } else {
                v56 = (double)v54;
                if (0.0 > v56) {
                    v55 = (float)as_f64((uint64_t)sqrt(v21, v18, (void *)v18 + 8, v22) /* likely */);
                } else {
                    v55 = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v56)));
                }
            }
            v57 = *(float_u *)v53;
            v58 = *(float_u *)(v53 + 4);
            v59 = *(float_u *)(v53 + 8);
            v60 = 1.0f - v57 * v57 - v58 * v58 - v59 * v59;
            if (!(v60 > 0.0f)) {
                v61 = 0.0f;
            } else {
                v62 = (double)v60;
                if (0.0 > v62) {
                    v61 = (float)as_f64((uint64_t)sqrt(v62, v62, insert128(0x3f800000, as_u32(v60), 0, 32)) /* likely */);
                } else {
                    v61 = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v62)));
                }
            }
            if (!(v50 * v57 + v51 * v58 + v52 * v59 + v61 * v55 >= 0.0f)) {
                v63 = -1.0f;
            } else {
                v63 = 1.0f;
            }
            v64 = 1.0f - v49;
            v65 = v49 * v63;
            v66 = v50 * v64 + v57 * v65;
            v67 = v51 * v64 + v58 * v65;
            v68 = v52 * v64 + v59 * v65;
            v69 = v55 * v64 + v65 * v61;
            v70 = v67 * v67 + v66 * v66 + v68 * v68 + v69 * v69;
            if (!(v70 > 1e-8f)) {
                *(uint128_u *)local_b8 = *(uint128_u *)&g_1422b4be0;
            } else {
                v71 = 1.0f / f32_sqrt(v70);
                *(float_u *)local_b8 = v66 * v71;
                *(float_u *)&local_b8[4] = v67 * v71;
                *(float_u *)&local_b8[12] = v71 * v69;
                *(float_u *)&local_b8[8] = v68 * v71;
            }
            v72 = *(uint128_u *)local_b8;
            *(uint128_u *)a2 = v72;
            return v72;
        }
        v19 = (void *)v18 + 4;
        v20 = (void *)v18 + 8;
    } else {
        v18 = (void *)a4 + v16 * 12;
        v19 = (void *)v18 + 4;
        v20 = (void *)v18 + 8;
        v21 = v2;
        v22 = 0;
    }
    v73 = v18->f0x0_f32;
    v74 = *(float_u *)v19;
    v75 = *(float_u *)v20;
    *(float_u *)local_b8 = v73;
    *(float_u *)&local_b8[4] = v74;
    *(float_u *)&local_b8[8] = v75;
    v76 = 1.0f - v73 * v73 - v74 * v74 - v75 * v75;
    if (!(v76 > 0.0f)) {
        *(uint32_u *)&local_b8[12] = 0;
        v72 = *(uint128_u *)local_b8;
        *(uint128_u *)a2 = v72;
        return v72;
    }
    v77 = (double)v76;
    if (0.0 > v77) {
        *(float_u *)&local_b8[12] = (float)as_f64((uint64_t)sqrt(v21, v18, v20, v22) /* likely */);
        v72 = *(uint128_u *)local_b8;
        *(uint128_u *)a2 = v72;
        return v72;
    }
    *(float_u *)&local_b8[12] = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v77)));
    v72 = *(uint128_u *)local_b8;
    *(uint128_u *)a2 = v72;
    return v72;
}

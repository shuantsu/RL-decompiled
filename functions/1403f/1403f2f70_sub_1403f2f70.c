/* sub_1403f2f70 @ 0x1403f2f70
 * 1525 bytes, 65 blocks, 376 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f2fa2 sub_1403775a0
 *   0x1403f3042 sub_1403f3950
 *   0x1403f30c6 sub_1402d7bd0
 *   0x1403f30e3 sub_140324c10
 *   0x1403f3153 sub_1402d7bd0
 *   0x1403f3170 sub_140324c10
 *   0x1403f319a sub_1402d7bd0
 *   0x1403f31b7 sub_140324c10
 *   0x1403f31f4 sub_1402d7bd0
 *   0x1403f3211 sub_140324c10
 *   0x1403f323b sub_1402d7bd0
 *   0x1403f3258 sub_140324c10
 *   0x1403f3293 sub_1402d7bd0
 *   0x1403f32b0 sub_140324c10
 *   0x1403f32da sub_1402d7bd0
 *   0x1403f32f7 sub_140324c10
 *   0x1403f33f6 sub_1402d7bd0
 *   0x1403f3413 sub_140324c10
 *   0x1403f34c5 sqrt (import)
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1403f2f70(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403f2f70_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403f2f70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f2f70_1) == 12, "");

struct s_1403f2f70_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f2f70_0) == 40, "");

// 0x1403f2f70 sub_1403f2f70 (1525 bytes)
// likely: that there is no result (heuristic)
void sub_1403f2f70(struct s_1403f2f70_0 *a1, struct s_1403f2f70_1 *a2, float a3)
{
    int32_t v1, v6, v7, v8, v9, v17, v18, v19, v20, v22, v23, v24, v25, v27, v28, v29, v30, v32, v33,
        v34, v35, v37, v38, v39, v40, v42, v43, v44, v45, v50, v51, v56, v57;
    uint32_t v2, v3, v4, v5, v55;
    uint64_t v10, v21, v26, v31, v36, v41, v46, v48, v49, v52, v53, v58;
    float v11, v12, v13, v14, v15, v16, v59, v60, v61, v62, v65;
    void *v47, *v54;
    uint128_t v63;
    double v64;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    sub_1403775a0(&local_e8, a2->f0x0_64, (uint32_t)v1);
    if (as_f32(local_dc & 0x7fffffff) >= a3 || as_f32(local_e8 & 0x7fffffff) >= a3) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (as_f32(local_d8 & 0x7fffffff) >= a3 || as_f32(local_e4 & 0x7fffffff) >= a3) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (as_f32((uint32_t)((uint128_t)local_d4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a3) {
        v4 = 1;
    } else if (!(as_f32((uint32_t)((uint128_t)local_e0 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a3)) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    if (v2 != 0 || v3 != 0 || v4 != 0) {
        v5 = a1->f0x24_32;
        a1->f0x20_32 = 3;
        v6 = a1->f0x18_32;
        v7 = a1->f0x1c_32;
        v8 = v6 + 4;
        a1->f0x18_32 = v8;
        if (v8 > v7) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 1);
            a1->f0x1c_32 = v9;
            v10 = a1->f0x10_64;
            if (v10 != 0 || v9 >= 1) {
                a1->f0x10_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
            }
        }
        *(uint32_u *)(v6 + a1->f0x10_64) = ((((((v4 | 0xc) << 1) | v3) << 1) | v2) << 24) | ((v5 & 1) << 27) | ((uint32_t)v1 & 0xffffff);
        v11 = as_f32(local_e8);
        v12 = as_f32(local_e4);
        v13 = as_f32(local_e0);
        v14 = as_f32(local_dc) - v11;
        v15 = as_f32(local_d8) - v12;
        v16 = as_f32(local_d4) - v13;
        if (v2 == 0) {
            v11 = 0.0f;
            v14 = 0.0f;
        } else {
            v17 = a1->f0x18_32;
            v18 = a1->f0x1c_32;
            v19 = v17 + 4;
            a1->f0x18_32 = v19;
            if (v19 > v18) {
                v20 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 1);
                a1->f0x1c_32 = v20;
                v21 = a1->f0x10_64;
                if (v21 != 0 || v20 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v21, (uint32_t)v20, 8) /* likely */;
                }
            }
            *(float_u *)(v17 + a1->f0x10_64) = v11;
            v22 = a1->f0x18_32;
            v23 = a1->f0x1c_32;
            v24 = v22 + 4;
            a1->f0x18_32 = v24;
            if (v24 > v23) {
                v25 = (uint32_t)sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 1);
                a1->f0x1c_32 = v25;
                v26 = a1->f0x10_64;
                if (v26 != 0 || v25 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v26, (uint32_t)v25, 8) /* likely */;
                }
            }
            *(float_u *)(v22 + a1->f0x10_64) = v14;
        }
        if (v3 == 0) {
            v12 = 0.0f;
            v15 = 0.0f;
        } else {
            v27 = a1->f0x18_32;
            v28 = a1->f0x1c_32;
            v29 = v27 + 4;
            a1->f0x18_32 = v29;
            if (v29 > v28) {
                v30 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 1);
                a1->f0x1c_32 = v30;
                v31 = a1->f0x10_64;
                if (v31 != 0 || v30 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v31, (uint32_t)v30, 8) /* likely */;
                }
            }
            *(float_u *)(v27 + a1->f0x10_64) = v12;
            v32 = a1->f0x18_32;
            v33 = a1->f0x1c_32;
            v34 = v32 + 4;
            a1->f0x18_32 = v34;
            if (v34 > v33) {
                v35 = (uint32_t)sub_1402d7bd0((uint32_t)v34, (uint32_t)v33, 1);
                a1->f0x1c_32 = v35;
                v36 = a1->f0x10_64;
                if (v36 != 0 || v35 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v36, (uint32_t)v35, 8) /* likely */;
                }
            }
            *(float_u *)(v32 + a1->f0x10_64) = v15;
        }
        if (v4 == 0) {
            v13 = 0.0f;
            v16 = 0.0f;
        } else {
            v37 = a1->f0x18_32;
            v38 = a1->f0x1c_32;
            v39 = v37 + 4;
            a1->f0x18_32 = v39;
            if (v39 > v38) {
                v40 = (uint32_t)sub_1402d7bd0((uint32_t)v39, (uint32_t)v38, 1);
                a1->f0x1c_32 = v40;
                v41 = a1->f0x10_64;
                if (v41 != 0 || v40 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v41, (uint32_t)v40, 8) /* likely */;
                }
            }
            *(float_u *)(v37 + a1->f0x10_64) = v13;
            v42 = a1->f0x18_32;
            v43 = a1->f0x1c_32;
            v44 = v42 + 4;
            a1->f0x18_32 = v44;
            if (v44 > v43) {
                v45 = (uint32_t)sub_1402d7bd0((uint32_t)v44, (uint32_t)v43, 1);
                a1->f0x1c_32 = v45;
                v46 = a1->f0x10_64;
                if (v46 != 0 || v45 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v46, (uint32_t)v45, 8) /* likely */;
                }
            }
            *(float_u *)(v42 + a1->f0x10_64) = v16;
        }
        if (v1 < 1) {
            return;
        }
        v47 = (void *)shadow_1;
        v48 = 0;
        v49 = v1;
        do {
            v50 = a1->f0x18_32;
            v51 = a1->f0x1c_32;
            v52 = v48 + *(uint64_u *)v47;
            v53 = *(uint64_u *)v52;
            v54 = (void *)(v52 + 8);
            v55 = ((1023 - f32_to_i32_trunc((as_f32((uint32_t)(v53 >> 32)) - v12) / v15 * -1023.0f)) << 10) | ((1023 - f32_to_i32_trunc((*(float_u *)v54 - v13) / v16 * -1023.0f)) << 21) | (511 - f32_to_i32_trunc((as_f32((uint32_t)v53) - v11) / v14 * -511.0f));
            v56 = v50 + 4;
            a1->f0x18_32 = v56;
            if (v56 > v51) {
                v57 = (uint32_t)sub_1402d7bd0((uint32_t)v56, (uint32_t)v51, 1);
                a1->f0x1c_32 = v57;
                v58 = a1->f0x10_64;
                if (v58 != 0 || v57 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v58, (uint32_t)v57, 8) /* likely */;
                }
            }
            *(uint32_u *)(v50 + a1->f0x10_64) = v55;
            v59 = (float)(int32_t)(((v55 >> 10) & 0x7ff) - 1023) / 1023.0f * v15 + v12 - *(float_u *)(v52 + 4);
            v60 = (float)(int32_t)((v55 & 0x3ff) - 511) / 511.0f * v14 + v11 - *(float_u *)v52;
            v61 = (float)(int32_t)((v55 >> 21) - 1023) / 1023.0f * v16 + v13 - *(float_u *)v54;
            v62 = v59 * v59 + v60 * v60 + v61 * v61;
            v63 = v_fconvert32to64x2((uint64_t)as_u32(v62));
            if (0.0 > as_f64((uint64_t)v63)) {
                v64 = as_f64((uint64_t)sqrt(v63, v62) /* likely */);
            } else {
                v64 = as_f64((uint64_t)v_fsqrt64x2(v63));
            }
            v65 = (float)v64;
            a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v65);
            a1->f0x8_f64 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v65))) + a1->f0x8_f64;
            v48 = v48 + 12;
            v49 = v49 - 1;
        } while (v49 != 0);
    } else {
        sub_1403f3950(a1, a2);
    }
    return;
}

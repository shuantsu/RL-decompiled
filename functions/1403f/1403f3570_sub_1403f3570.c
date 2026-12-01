/* sub_1403f3570 @ 0x1403f3570
 * 981 bytes, 55 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f359d sub_1403775a0
 *   0x1403f3648 sub_1403f3950
 *   0x1403f36af sub_1402d7bd0
 *   0x1403f36cc sub_140324c10
 *   0x1403f3741 sub_1402d7bd0
 *   0x1403f375e sub_140324c10
 *   0x1403f379d sub_1402d7bd0
 *   0x1403f37ba sub_140324c10
 *   0x1403f37fd sub_1402d7bd0
 *   0x1403f381a sub_140324c10
 *   0x1403f38c9 sqrt (import)
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1403f3570(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403f2f70_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403f3570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f3570_1) == 12, "");

struct s_1403f3570_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f3570_0) == 40, "");

// 0x1403f3570 sub_1403f3570 (981 bytes)
// likely: that there is no result (heuristic)
void sub_1403f3570(struct s_1403f3570_0 *a1, struct s_1403f3570_1 *a2, float a3)
{
    int32_t v1, v6, v7, v9, v11, v18, v19, v20, v21, v23, v27, v28, v29, v30, v32, v37, v38, v39, v41;
    uint32_t v2, v3, v4, v5, v8, v10, v44;
    uint64_t v12, v14, v15, v24, v33, v35, v42;
    void *v13, *v16, *v46;
    uint16_t v17, v22, v26, v31, v36, v40;
    bool v25;
    float v34, v43, v45, v47, v48, v49, v52;
    uint128_t v50;
    double v51;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    sub_1403775a0(&local_70, a2->f0x0_64, (uint32_t)v1);
    if (as_f32(local_64 & 0x7fffffff) >= a3 || as_f32(local_70 & 0x7fffffff) >= a3) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = local_60;
    shadow_2 = v2;
    if (as_f32(v3 & 0x7fffffff) >= a3 || as_f32(local_6c & 0x7fffffff) >= a3) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (as_f32((uint32_t)((uint128_t)local_5c & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a3) {
        v5 = 1;
    } else if (!(as_f32((uint32_t)((uint128_t)local_68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a3)) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    shadow_3 = v5;
    if (v2 == 0 && v4 == 0 && v5 == 0) {
        sub_1403f3950(a1, a2);
        return;
    }
    a1->f0x20_32 = 2;
    v6 = a1->f0x1c_32;
    v7 = a1->f0x18_32;
    v8 = (a1->f0x24_32 & 1) << 27;
    v9 = v7 + 4;
    a1->f0x18_32 = v9;
    if (v9 <= v6) {
        v10 = v2;
    } else {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v6, 1);
        a1->f0x1c_32 = v11;
        v12 = a1->f0x10_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x10_64 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
        }
        v10 = shadow_2;
    }
    v13 = (void *)a1->f0x10_64;
    local_78 = v1;
    *(uint32_u *)(v13 + v7) = ((((((v5 | 8) << 1) | v4) << 1) | v2) << 24) | v8 | ((uint32_t)v1 & 0xffffff);
    if (v1 < 1) {
        return;
    }
    v14 = 0;
    v15 = v1;
    do {
        v16 = (void *)a2->f0x0_64;
        if (v10 == 0) {
            v17 = 0;
        } else {
            v18 = f32_to_i32_trunc(*(float_u *)(v16 + v14));
            v19 = a1->f0x18_32;
            v20 = a1->f0x1c_32;
            v21 = v19 + 2;
            a1->f0x18_32 = v21;
            v22 = (uint16_t)v18 + 255;
            if (v21 > v20) {
                v23 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 1);
                a1->f0x1c_32 = v23;
                v24 = a1->f0x10_64;
                if (v24 != 0 || v23 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v24, (uint32_t)v23, 8) /* likely */;
                }
            }
            *(uint16_u *)(v19 + a1->f0x10_64) = v22;
            v17 = v22;
        }
        v25 = v4 == 0;
        if (v25) {
            v26 = 0;
        } else {
            v27 = f32_to_i32_trunc(*(float_u *)(v16 + v14 + 4));
            v28 = a1->f0x18_32;
            v29 = a1->f0x1c_32;
            v30 = v28 + 2;
            a1->f0x18_32 = v30;
            v31 = (uint16_t)v27 + 255;
            if (v30 > v29) {
                v32 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 1);
                a1->f0x1c_32 = v32;
                v33 = a1->f0x10_64;
                if (v33 != 0 || v32 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v33, (uint32_t)v32, 8) /* likely */;
                }
            }
            *(uint16_u *)(v28 + a1->f0x10_64) = v31;
            v26 = v31;
        }
        if (shadow_3 == 0) {
            v34 = 0.0f;
            v35 = v15;
        } else {
            v36 = f32_to_i32_trunc(*(float_u *)(v16 + v14 + 8));
            v37 = a1->f0x18_32;
            v38 = a1->f0x1c_32;
            v39 = v37 + 2;
            a1->f0x18_32 = v39;
            v40 = v36 + 255;
            if (v39 > v38) {
                v41 = (uint32_t)sub_1402d7bd0((uint32_t)v39, (uint32_t)v38, 1);
                a1->f0x1c_32 = v41;
                v42 = a1->f0x10_64;
                if (v42 != 0 || v41 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v42, (uint32_t)v41, 8) /* likely */;
                }
            }
            *(uint16_u *)(v37 + a1->f0x10_64) = v40;
            v34 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v40 - 255)));
            v35 = local_78;
        }
        if (v25) {
            v43 = 0.0f;
        } else {
            v43 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v26 - 255)));
        }
        v44 = shadow_2;
        if (v44 == 0) {
            v45 = 0.0f;
        } else {
            v45 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v17 - 255)));
        }
        v46 = v16 + v14;
        v47 = *(float_u *)v46 - v45;
        v48 = *(float_u *)(v46 + 4) - v43;
        v49 = *(float_u *)(v46 + 8) - v34;
        v50 = v_fconvert32to64x2((uint64_t)as_u32(v48 * v48 + v47 * v47 + v49 * v49));
        if (0.0 > as_f64((uint64_t)v50)) {
            v51 = as_f64((uint64_t)sqrt(v50, v50, v44, 255) /* likely */);
            v10 = shadow_2;
        } else {
            v51 = as_f64((uint64_t)v_fsqrt64x2(v50));
            v10 = v44;
        }
        a2 = (struct s_1403f3570_1 *)shadow_1;
        v52 = (float)v51;
        v15 = v35 - 1;
        local_78 = v15;
        a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v52);
        a1->f0x8_f64 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v52))) + a1->f0x8_f64;
        v14 = v14 + 12;
    } while (v35 != 1);
    return;
}

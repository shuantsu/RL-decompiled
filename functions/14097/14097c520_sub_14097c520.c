/* sub_14097c520 @ 0x14097c520
 * 2880 bytes, 32 blocks, 647 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097c75c sub_140982460
 *   0x14097c8c4 sub_140982460
 *   0x14097ca25 sub_140982460
 *   0x14097cb53 sub_140982460
 *   0x14097ccfa sub_140982460
 *   0x14097ce4c sub_140982460
 *   0x14097cfa3 sub_140982460
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14097c520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097c520_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097c520_3) == 44, "");

struct s_14097c520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14097c520_34 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097c520_0) == 76, "");

struct s_14097c520_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097c520_32) == 12, "");

struct s_14097c520_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097c520_33) == 12, "");

struct s_14097c520_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097c520_34) == 12, "");

struct s_14097c520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097c520_35) == 40, "");

// 0x14097c520 sub_14097c520 (2880 bytes)
// likely: the result (heuristic)
int32_t sub_14097c520(struct s_14097c520_0 *a1, void *a2, uint64_t a3, struct s_14097c520_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14097c520_32 *v1;
    struct s_14097c520_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v30, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51,
        v52, v53, v54, v55;
    uint64_t v17;
    int32_t v27, v36;
    uint128_t v28;
    void *v29, *v37;
    struct s_14097c520_34 *v31;
    int64_t v32, v38;
    bool v47;
    struct s_14097c520_35 *v56;
    uint32_t v57, v58;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_14097c520_32 *)a6;
    v2 = (struct s_14097c520_33 *)a5;
    v3 = a4->f0x8_f32;
    v4 = a4->f0x0_f32;
    v5 = a4->f0x14_f32;
    v6 = a4->f0x18_f32;
    v7 = a4->f0x4_f32;
    v8 = a4->f0x10_f32;
    v9 = a4->f0x20_f32;
    v10 = a4->f0x24_f32;
    v11 = a4->f0x28_f32;
    shadow_3 = 0x7f7fc99e;
    local_118 = (uint64_t)&v1->f0x4_32;
    v12 = v6 * v7 - v5 * v3;
    local_124 = as_u32(v4);
    local_120 = as_u32(v7);
    local_11c = as_u32(v3);
    local_100 = as_u32(v5);
    v13 = v8 * v3 - v6 * v4;
    local_134 = as_u32(v12);
    local_130 = as_u32(v12);
    local_12c = as_u32(v13);
    v14 = v5 * v4 - v8 * v7;
    local_138 = as_u32(v14);
    local_128 = as_u32(v14);
    if (!(0.0001f > v13 * v13 + v12 * v12 + v14 * v14)) {
        v15 = as_f32(local_134);
        v16 = as_f32(local_138);
        v17 = sub_140982460(a1, &local_130, v13 * v2->f0x4_f32 + v15 * v2->f0x0_f32 + v16 * v2->f0x8_f32, as_f32((uint32_t)((uint128_t)as_u32(v12 * v4 + v13 * v7 + as_f32(local_138) * v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * v1->f0x0_f32 + as_f32(as_u32(v12 * v8 + v13 * v5 + as_f32(local_138) * v6) & 0x7fffffff) * v1->f0x4_f32 + as_f32(as_u32(v13 * v10 + v15 * v9 + v16 * v11) & 0x7fffffff) * v1->f0x8_f32, &shadow_3, &local_110);
        local_118 = (uint64_t)&v1->f0x4_32;
        if ((uint32_t)v17 == 0) {
            return 1;
        }
    }
    v18 = v5 * v11 - v6 * v10;
    local_130 = as_u32(v18);
    v19 = v6 * v9 - v8 * v11;
    v20 = v8 * v10 - v5 * v9;
    local_134 = as_u32(v19);
    local_12c = as_u32(v19);
    local_138 = as_u32(v20);
    local_128 = as_u32(v20);
    if (!(0.0001f > v19 * v19 + v18 * v18 + v20 * v20)) {
        v21 = as_f32(local_138);
        if ((uint32_t)sub_140982460(a1, &local_130, v18 * v2->f0x0_f32 + as_f32(local_134) * v2->f0x4_f32 + v21 * v2->f0x8_f32, as_f32((uint32_t)((uint128_t)as_u32(v18 * v4 + v19 * v7 + v3 * as_f32(local_138)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * v1->f0x0_f32 + as_f32(as_u32(v18 * v8 + v19 * v5 + as_f32(local_138) * v6) & 0x7fffffff) * v1->f0x4_f32 + as_f32(as_u32(v19 * v10 + v18 * v9 + v21 * v11) & 0x7fffffff) * v1->f0x8_f32, &shadow_3, &local_110) == 0) {
            return 1;
        }
    }
    v22 = v3 * v10 - v7 * v11;
    local_134 = as_u32(v22);
    local_130 = as_u32(v22);
    v23 = v4 * v11 - v3 * v9;
    v24 = v7 * v9 - v4 * v10;
    local_12c = as_u32(v23);
    local_138 = as_u32(v24);
    local_128 = as_u32(v24);
    if (!(0.0001f > v23 * v23 + v22 * v22 + v24 * v24)) {
        v25 = as_f32(local_134);
        v26 = as_f32(local_138);
        if ((uint32_t)sub_140982460(a1, &local_130, v23 * v2->f0x4_f32 + v25 * v2->f0x0_f32 + v26 * v2->f0x8_f32, as_f32((uint32_t)((uint128_t)as_u32(v8 * v22 + v5 * v23 + v6 * as_f32(local_138)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * v1->f0x4_f32 + as_f32(as_u32(v4 * v22 + v7 * v23 + v3 * as_f32(local_138)) & 0x7fffffff) * v1->f0x0_f32 + as_f32(as_u32(v9 * v25 + v10 * v23 + v11 * v26) & 0x7fffffff) * v1->f0x8_f32, &shadow_3, &local_110) == 0) {
            return 1;
        }
    }
    v27 = a1->f0x48_32;
    if (v27 < 1) {
        v28 = (uint128_t)as_u32(v4);
        v29 = (void *)v1 + 4;
    } else {
        v30 = as_f32(local_124);
        v31 = (struct s_14097c520_34 *)a1->f0x40_64;
        v32 = 0;
        do {
            v33 = v31->f0x0_f32;
            v34 = v31->f0x4_f32;
            v35 = v31->f0x8_f32;
            if (!(0.0001f > v34 * v34 + v33 * v33 + v35 * v35)) {
                if ((uint32_t)sub_140982460(a1, v31, v34 * v2->f0x4_f32 + v33 * v2->f0x0_f32 + v35 * v2->f0x8_f32, as_f32((uint32_t)((uint128_t)as_u32(v5 * v34 + v8 * v33 + v6 * v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * *(float_u *)local_118 + as_f32(as_u32(a4->f0x4_f32 * v34 + v30 * v33 + a4->f0x8_f32 * v35) & 0x7fffffff) * v1->f0x0_f32 + as_f32(as_u32(v10 * v34 + v9 * v33 + v11 * v35) & 0x7fffffff) * v1->f0x8_f32, &shadow_3, &local_110) == 0) {
                    return 1;
                }
            }
            v32 = v32 + 1;
            v31 = (void *)v31 + 12;
        } while (v32 < v27);
        v28 = local_124;
        v3 = as_f32(local_11c);
        v7 = as_f32(local_120);
        v29 = (void *)local_118;
    }
    v36 = a1->f0x38_32;
    if (v36 >= 1) {
        v37 = (void *)a1->f0x30_64;
        local_118 = v36;
        v38 = 0;
        do {
            v39 = *(float_u *)(v37 + 8);
            v40 = *(float_u *)(v37 + 4);
            v41 = a4->f0x0_f32;
            v42 = v3 * v40 - v7 * v39;
            v43 = *(float_u *)v37;
            v44 = a4->f0x4_f32 * v43;
            v45 = as_f32((uint32_t)v28) * v39 - a4->f0x8_f32 * v43;
            local_130 = as_u32(v42);
            local_12c = as_u32(v45);
            v46 = v44 - v41 * v40;
            local_128 = as_u32(v46);
            if (!(0.0001f > v45 * v45 + v42 * v42 + v46 * v46)) {
                v47 = (uint32_t)sub_140982460(a1, &local_130, insert128(v28, as_u32(v45 * v2->f0x4_f32 + v42 * v2->f0x0_f32 + v46 * v2->f0x8_f32), 0, 32), as_f32((uint32_t)((uint128_t)as_u32(v8 * v42 + a4->f0x14_f32 * v45 + a4->f0x18_f32 * v46) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * *(float_u *)v29 + as_f32(as_u32(v41 * v42 + a4->f0x4_f32 * v45 + a4->f0x8_f32 * v46) & 0x7fffffff) * v1->f0x0_f32 + as_f32(as_u32(v9 * v42 + v10 * v45 + v11 * v46) & 0x7fffffff) * v1->f0x8_f32, &shadow_3, &local_110) == 0;
                if (v47) {
                    return 1;
                }
            }
            v48 = a4->f0x18_f32;
            v49 = a4->f0x14_f32;
            v50 = v48 * v40 - v49 * v39;
            local_fc = as_u32(v50);
            v51 = v8 * v39 - v48 * v43;
            v52 = v49 * v43 - v8 * v40;
            local_f8 = as_u32(v51);
            local_f4 = as_u32(v52);
            if (!(0.0001f > v51 * v51 + v50 * v50 + v52 * v52)) {
                if ((uint32_t)sub_140982460(a1, &local_fc, v51 * v2->f0x4_f32 + v50 * v2->f0x0_f32 + v52 * v2->f0x8_f32, as_f32((uint32_t)((uint128_t)as_u32(v50 * v8 + v51 * v49 + v52 * a4->f0x18_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * *(float_u *)v29 + as_f32(as_u32(v50 * a4->f0x0_f32 + v51 * a4->f0x4_f32 + v52 * a4->f0x8_f32) & 0x7fffffff) * v1->f0x0_f32 + as_f32(as_u32(v50 * v9 + v51 * v10 + v52 * v11) & 0x7fffffff) * v1->f0x8_f32, &shadow_3, &local_110) == 0) {
                    return 1;
                }
                v49 = as_f32(local_100);
            }
            v53 = v11 * v40 - v10 * v39;
            local_f0 = as_u32(v53);
            v54 = v9 * v39 - v11 * v43;
            v55 = v10 * v43 - v9 * v40;
            local_ec = as_u32(v54);
            local_e8 = as_u32(v55);
            if (0.0001f > v54 * v54 + v53 * v53 + v55 * v55) {
                v7 = as_f32(local_120);
            } else {
                v7 = a4->f0x4_f32;
                if ((uint32_t)sub_140982460(a1, &local_f0, v53 * v2->f0x0_f32 + v54 * v2->f0x4_f32 + v55 * v2->f0x8_f32, as_f32((uint32_t)((uint128_t)as_u32(v53 * v8 + v54 * v49 + v55 * a4->f0x18_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * *(float_u *)v29 + as_f32(as_u32(v53 * a4->f0x0_f32 + v54 * v7 + v55 * a4->f0x8_f32) & 0x7fffffff) * v1->f0x0_f32 + as_f32(as_u32(v53 * v9 + v54 * v10 + v55 * v11) & 0x7fffffff) * v1->f0x8_f32, &shadow_3, &local_110) == 0) {
                    return 1;
                }
            }
            v38 = v38 + 1;
            v37 = v37 + 12;
            v28 = local_124;
            v3 = as_f32(local_11c);
        } while (v38 < (int64_t)local_118);
    }
    v56 = (struct s_14097c520_35 *)shadow_1;
    v57 = local_108;
    v56->f0x1c_64 = local_110;
    v58 = shadow_3;
    v56->f0x24_32 = v57;
    *(uint32_u *)shadow_2 = v58;
    return 0;
}

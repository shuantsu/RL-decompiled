/* sub_1407d89f0 @ 0x1407d89f0
 * 1161 bytes, 33 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d8b31 sub_1407cdc10
 *   0x1407d8c51 sub_140386530
 *   0x1407d8c8b sqrt (import)
 *   0x1407d8cab sub_14080a340
 *   0x1407d8d44 sub_140386530
 *   0x1407d8d7e sqrt (import)
 *   0x1407d8d9e sub_14080a340
 *   0x1407d8e38 sub_140324820
 * structure: 22 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407d89f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d89f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d89f0_3) == 12, "");

struct s_1407d89f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d89f0_2) == 12, "");

struct s_1407d89f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d89f0_1) == 12, "");

struct s_1407d89f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d89f0_0) == 860, "");

struct s_1407d89f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d89f0_32) == 1388, "");

struct s_1407d89f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d89f0_33) == 1388, "");

// 0x1407d89f0 sub_1407d89f0 (1161 bytes)
// likely: the result (heuristic)
int32_t sub_1407d89f0(struct s_1407d89f0_0 *a1, struct s_1407d89f0_1 *a2, struct s_1407d89f0_2 *a3, struct s_1407d89f0_3 *a4)
{
    uint64_t v1, v14, v37;
    float v2, v3, v4, v5, v6, v7, v8, v9, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28,
        v29, v32, v33, v34, v35;
    int32_t v10, v36;
    uint32_t v11, v13;
    void *v12;
    uint128_t v21, v22, v30, v31;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[12];

    v1 = a2->f0x0_64;
    *(uint64_u *)&local_80[4] = v1;
    v2 = *(float_u *)&local_80[8];
    v3 = a2->f0x8_f32;
    v4 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v1), a3->f0x0_f32), a4->f0x0_f32) + 5.0f;
    v5 = f32_max_x86(f32_max_x86(v2, a3->f0x4_f32), a4->f0x4_f32) + 5.0f;
    v6 = f32_max_x86(f32_max_x86(v3, a3->f0x8_f32), a4->f0x8_f32) + 5.0f;
    v7 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v1), a3->f0x0_f32), a4->f0x0_f32) - 5.0f;
    v8 = f32_min_x86(f32_min_x86(v2, a3->f0x4_f32), a4->f0x4_f32) - 5.0f;
    v9 = f32_min_x86(f32_min_x86(v3, a3->f0x8_f32), a4->f0x8_f32) - 5.0f;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    *(float_u *)local_98 = (v4 - v7) * 0.5f;
    *(float_u *)&local_98[4] = (v5 - v8) * 0.5f;
    local_90 = as_u32((v6 - v9) * 0.5f);
    *(float_u *)local_a8 = (v7 + v4) * 0.5f;
    *(float_u *)&local_a8[4] = (v8 + v5) * 0.5f;
    local_a0 = as_u32((v9 + v6) * 0.5f);
    sub_1407cdc10(a1, local_a8, local_98, &local_88);
    v10 = *(uint32_u *)local_80;
    if (v10 < 1) {
        v11 = 1;
    } else {
        v12 = (void *)local_88;
        v13 = 0;
        for (;;) {
            v14 = (uint64_t)*(uint16_u *)v12 * 56 + a1->f0x60_64;
            if (a1->f0x2bc_32 != 0) {
                v15 = *(float_u *)(v14 + 8);
                v16 = *(float_u *)(v14 + 4);
                v17 = *(float_u *)v14;
                *(float_u *)local_98 = v16 * a1->f0x330_f32 + v17 * a1->f0x320_f32 + v15 * a1->f0x340_f32 + a1->f0x350_f32;
                *(float_u *)&local_98[4] = v17 * a1->f0x324_f32 + v16 * a1->f0x334_f32 + v15 * a1->f0x344_f32 + a1->f0x354_f32;
                local_90 = as_u32(v17 * a1->f0x328_f32 + v16 * a1->f0x338_f32 + v15 * a1->f0x348_f32 + a1->f0x358_f32);
            } else {
                *(uint64_u *)local_98 = *(uint64_u *)v14;
                local_90 = *(uint32_u *)(v14 + 8);
            }
            *(uint64_u *)local_a8 = 0;
            local_a0 = 0;
            sub_140386530(local_98, a2, a3, local_a8);
            v18 = *(float_u *)&local_a8[4] - *(float_u *)&local_98[4];
            v19 = *(float_u *)local_a8 - *(float_u *)local_98;
            v20 = v18 * v18;
            v21 = v_fconvert32to64x2((uint64_t)as_u32(v19 * v19 + v20));
            if (0.0 > as_f64((uint64_t)v21)) {
                v22 = sqrt(v21, v20) /* likely */;
            } else {
                v22 = v_fsqrt64x2(v21);
            }
            if (1.0f > (float)as_f64((uint64_t)v22)) {
                v23 = as_f32(local_a0) - as_f32(local_90);
                if (*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v23) & 0x7fffffff)) {
                    v24 = *(float_u *)local_a8;
                    v25 = as_f32(local_a0);
                    v26 = *(float_u *)&local_a8[4];
                    if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v24 - a3->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v26 - a3->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v25 - a3->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_1407d8d44;
                        }
                    }
                    if (!(0.1f > as_f32((uint32_t)((uint128_t)as_u32(v24 - a2->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) break;
                    if (!(0.1f > as_f32((uint32_t)((uint128_t)as_u32(v26 - a2->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) break;
                    if (!(0.1f > as_f32((uint32_t)((uint128_t)as_u32(v25 - a2->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) break;
                }
            }
        L_1407d8d44:
            sub_140386530(local_98, a3, a4, local_a8);
            v27 = *(float_u *)&local_a8[4] - *(float_u *)&local_98[4];
            v28 = *(float_u *)local_a8 - *(float_u *)local_98;
            v29 = v27 * v27;
            v30 = v_fconvert32to64x2((uint64_t)as_u32(v28 * v28 + v29));
            if (0.0 > as_f64((uint64_t)v30)) {
                v31 = sqrt(v30, v29) /* likely */;
            } else {
                v31 = v_fsqrt64x2(v30);
            }
            if (!(1.0f > (float)as_f64((uint64_t)v31))) goto continue_b27;
            v32 = as_f32(local_a0) - as_f32(local_90);
            if (!(*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v32) & 0x7fffffff))) goto continue_b27;
            v33 = *(float_u *)local_a8;
            v34 = as_f32(local_a0);
            v35 = *(float_u *)&local_a8[4];
            if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v33 - a3->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v35 - a3->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v34 - a3->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto continue_b27;
                }
            }
            if (!(0.1f > as_f32((uint32_t)((uint128_t)as_u32(v33 - a4->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) break;
            if (!(0.1f > as_f32((uint32_t)((uint128_t)as_u32(v35 - a4->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) break;
            if (!(0.1f > as_f32((uint32_t)((uint128_t)as_u32(v34 - a4->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) break;
        continue_b27:
            v36 = v13 + 1;
            if (v36 >= v10) {
                v11 = 1;
                goto L_b29;
            }
            v12 = v12 + 2;
            v13 = v36;
        }
        v11 = 0;
    }
L_b29:
    v37 = local_88;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return v11;
}

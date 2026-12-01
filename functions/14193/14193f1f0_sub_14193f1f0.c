/* sub_14193f1f0 @ 0x14193f1f0
 * 1335 bytes, 40 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193f6ea sub_1419399b0
 *   0x14193f70d sub_141939b30
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14193f1f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193f1f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64; /* struct s_14193f1f0_0 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193f1f0_1) == 76, "");

struct s_14193f1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[44];
    uint64_t f0x1d8_64; /* struct s_14193f1f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193f1f0_0) == 480, "");

struct s_14193f1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193f1f0_32) == 296, "");

// 0x14193f1f0 sub_14193f1f0 (1335 bytes)
// likely: the result (heuristic)
int32_t sub_14193f1f0(struct s_14193f1f0_0 *a1, struct s_14193f1f0_1 *a2)
{
    void *rbx; // = rbx at entry
    float v1, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v17, v20, v21, v23, v24, v25, v26, v27,
        v28, v30, v33, v35, v36, v37;
    uint8_t v2, v31;
    struct s_14193f1f0_32 *v9;
    uint32_t v10, v18, v19, v32, v34, v38;
    uint128_t v16, v29;
    uint64_t v22;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x8_f32;
    v2 = 1;
    v3 = as_f32(local_100);
    v4 = as_f32(local_104);
    v5 = as_f32(local_108);
    v6 = a2->f0x4_f32;
    v7 = a2->f0x0_f32;
    v8 = a2->f0xc_f32 - v7;
    v9 = (struct s_14193f1f0_32 *)a1->f0x1d8_64;
    local_f0 = as_u32(v7);
    shadow_1 = as_u32(v6);
    local_dc = as_u32(v8);
    v10 = v9->f0x11c_32;
    v11 = a2->f0x10_f32 - v6;
    shadow_2 = as_u32(v1);
    shadow_0 = 0xff7fffff;
    local_e0 = as_u32(v11);
    local_d8 = as_u32(a2->f0x14_f32 - v1);
    if (v10 == 0) {
        v12 = -3.4028235e38f;
        v13 = as_f32(local_100);
        v14 = as_f32(local_108);
        v15 = as_f32(local_104);
        v16 = 0xff7fffff;
        v17 = 3.4028235e38f;
    } else {
        v18 = local_108;
        rbx = (void *)v9->f0x120_64;
        local_f4 = local_100;
        shadow_3 = local_104;
        local_e8 = as_u32(v4);
        local_e4 = as_u32(v5);
        local_ec = as_u32(v3);
        local_f8 = v18;
        v19 = 0;
        v20 = v1;
        v16 = 0xff7fffff;
        v17 = 3.4028235e38f;
        v21 = -3.4028235e38f;
        v12 = -3.4028235e38f;
        for (;;) {
            v22 = (uint64_t)v19 * 44 + (uint64_t)rbx;
            v23 = *(float_u *)(v22 + 24);
            v24 = *(float_u *)(v22 + 20);
            v13 = *(float_u *)(v22 + 28);
            v25 = *(float_u *)(v22 + 32) - a2->f0x18_f32;
            v26 = v7 * v24;
            v27 = v23 * as_f32(local_e0) + as_f32(local_dc) * v24 + v13 * as_f32(local_d8);
            v28 = v20 * v13 + (v6 * v23 + v26) + v25;
            if (f32_lessgreater(v27, 0.0f)) {
                v29 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
                v30 = (as_f32((uint32_t)v29) - (v23 * a2->f0x4_f32 + v26 + v13 * a2->f0x8_f32)) / v27;
                if (v27 >= 0.0f) {
                    v17 = f32_min_x86(v30, v17);
                } else if (v30 > as_f32((uint32_t)v16)) {
                    local_c0 = as_u32(v24);
                    local_bc = as_u32(v23);
                    local_b8 = as_u32(v13);
                    v16 = insert128(v29, as_u32(v30), 0, 32);
                }
                v21 = as_f32(shadow_0);
            } else if (v28 > 0.0f) {
                v31 = 0;
                return (uint32_t)v31;
            }
            if (v28 > 0.0f || !(v28 > v21)) {
                v7 = as_f32(local_f0);
                v20 = as_f32(shadow_2);
                v6 = as_f32(shadow_1);
            } else {
                v32 = a2->f0x8_32;
                v7 = a2->f0x0_f32;
                shadow_1 = a2->f0x4_32;
                shadow_2 = v32;
                shadow_0 = as_u32(v28);
                local_108 = as_u32(v24);
                local_104 = as_u32(v23);
                local_100 = as_u32(v13);
                v6 = a2->f0x4_f32;
                v33 = a2->f0x8_f32;
                local_d0 = as_u32(v7 - v28 * v24);
                local_cc = as_u32(v6 - v23 * v28);
                local_c8 = as_u32(v33 - v13 * v28);
                v20 = v33;
            }
            if (v28 > a2->f0x1c_f32) {
                v2 = 0;
                v13 = as_f32(local_f4);
                v14 = as_f32(local_f8);
                v15 = as_f32(shadow_3);
            } else if (!(v28 > v12)) {
                v13 = as_f32(local_f4);
                v14 = as_f32(local_f8);
                v15 = as_f32(shadow_3);
            } else {
                local_e4 = as_u32(v24);
                local_e8 = as_u32(v23);
                local_f4 = as_u32(v13);
                v14 = v7 - v28 * v24;
                v15 = v6 - v23 * v28;
                local_f8 = as_u32(v14);
                shadow_3 = as_u32(v15);
                local_ec = as_u32(v20 - v13 * v28);
                v12 = v28;
            }
            v34 = v19 + 1;
            if (v34 >= v10) break;
            v19 = v34;
            v21 = as_f32(shadow_0);
        }
        v5 = as_f32(local_e4);
        v4 = as_f32(local_e8);
        v3 = as_f32(local_ec);
    }
    v31 = 0;
    if (v2 != 0) {
        v35 = a2->f0x3c_f32;
        if (!(v35 >= 0.0f) && v12 >= 0.0f) {
            v36 = a2->f0x1c_f32;
            if (!(v12 > v36)) {
                v37 = as_f32(as_u32(v12 / v36) ^ 0x80000000);
                if (v37 > v35) {
                    if (v37 >= 0.0f) {
                        v37 = -0.0001f;
                    }
                    a2->f0x3c_f32 = v37;
                    a2->f0x24_f32 = v5 * 0.0001f + v14;
                    a2->f0x28_f32 = v4 * 0.0001f + v15;
                    a2->f0x2c_f32 = v13 * 0.0001f + v3;
                    a2->f0x30_f32 = v5;
                    a2->f0x34_f32 = v4;
                    a2->f0x38_f32 = v13;
                    a2->f0x40_64 = (uint64_t)a1;
                    a2->f0x48_32 = a2->f0x48_32 | (a1->f0x1a8_32 & 0x48000);
                    v31 = 1;
                }
            }
        }
    }
    if (as_f32((uint32_t)v16) > v17) {
        return (uint32_t)v31;
    }
    if (as_f32((uint32_t)v16) >= 1.0f || !(v17 >= 0.0f)) {
        return (uint32_t)v31;
    }
    if (!(as_f32((uint32_t)v16) >= 0.0f)) {
        sub_1419399b0(a2, &local_d0, &local_108, a1);
        v31 = 1;
        return (uint32_t)v31;
    }
    if (!(1.0f > a2->f0x3c_f32)) {
        return (uint32_t)v31;
    }
    v38 = (uint8_t)sub_141939b30(a2, v16, &local_c0, a1) != 0 ? 1 : (uint32_t)v31;
    return v38;
}

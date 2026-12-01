/* sub_140f0b9c0 @ 0x140f0b9c0
 * 1408 bytes, 22 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0ba79 sub_140ea9d70
 *   0x140f0baa0 sub_140ea9d70
 *   0x140f0bae2 sub_140f0b740
 *   0x140f0bb92 sub_1402790d0
 *   0x140f0bbad sub_1402790d0
 *   0x140f0bbcd sub_14038b0e0
 *   0x140f0bc8c sub_140372420
 *   0x140f0bc99 sub_1403886e0
 *   0x140f0bd3f sub_1402790d0
 *   0x140f0bd5a sub_1402790d0
 *   0x140f0bd78 sub_14038b0e0
 *   0x140f0be27 sub_140372420
 *   0x140f0be34 sub_1403886e0
 *   0x140f0bf13 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a60ec0 g_141a60ec0 stored
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140f0b9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ea9d70_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f0b9c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b9c0_2) == 76, "");

struct s_140f0b9c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64; /* struct s_140f0b9c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b9c0_1) == 1944, "");

struct s_140f0b9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64; /* struct s_140f0b9c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b9c0_0) == 1944, "");

struct s_140f0b9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b9c0_32) == 216, "");

struct s_140f0b9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b9c0_33) == 216, "");

struct s_140f0b9c0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b9c0_34) == 16, "");

struct s_140f0b9c0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b9c0_35) == 16, "");

// 0x140f0b9c0 sub_140f0b9c0 (1408 bytes)
// likely: the result (heuristic)
uint64_t sub_140f0b9c0(struct s_140f0b9c0_0 *a1, struct s_140f0b9c0_1 *a2, struct s_140f0b9c0_2 *a3)
{
    struct s_140f0b9c0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35;
    struct s_140f0b9c0_34 *v8;
    struct s_140f0b9c0_35 *v21;
    uint64_t v34;
    uint128_t v36, v37;
    uint8_t local_348[48];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint64_t local_2e8;
    uint32_t local_2e0;
    uint128_t local_2d8;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[64];
    uint64_t local_258;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[48];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[48];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[48];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[48];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;

    v1 = (struct s_140f0b9c0_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_348);
    a3->f0x0_32 = 0x3f800000;
    if (a1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140f0b9c0_32 *)a1->f0x790_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0xd0_64 == 0 || a2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140f0b9c0_32 *)a2->f0x790_64;
    if (v1 == NULL || v1->f0xd0_64 == 0) {
        return (uint64_t)v1;
    }
    sub_140ea9d70(local_318, a1, local_188, local_178, local_138);
    sub_140ea9d70(local_318, a2, local_180, local_f8, local_b8);
    local_258 = (uint64_t)&g_141a60ec0;
    local_1a0 = 0;
    local_198 = 0x3d23d70a;
    local_1a8 = 0x3f800000;
    v1 = (struct s_140f0b9c0_32 *)sub_140f0b740(local_188, &local_258);
    v2 = as_f32(local_1a8);
    if (!(1.0f > v2)) {
        return (uint64_t)v1;
    }
    a3->f0x0_f32 = v2;
    v3 = as_f32(local_148) * 50.0f;
    v4 = as_f32(local_144) * 50.0f;
    v5 = as_f32(local_140) * 50.0f;
    v6 = (as_f32(local_100) * 50.0f - v5) * v2 + v5;
    v7 = (as_f32(local_104) * 50.0f - v4) * v2 + v4;
    a3->f0x4_f32 = (as_f32(local_108) * 50.0f - v3) * v2 + v3;
    a3->f0x8_f32 = v7;
    a3->f0xc_f32 = v6;
    sub_1402790d0(local_138, local_308);
    local_2d8 = *(uint128_u *)local_308;
    sub_1402790d0(local_178, local_308);
    local_2f8 = *(uint128_u *)local_308;
    v8 = (struct s_140f0b9c0_34 *)sub_14038b0e0(&local_2b8, &local_2f8, &local_2d8, v2);
    v9 = v8->f0xc_f32;
    v10 = v8->f0x8_f32;
    v11 = v8->f0x4_f32;
    v12 = v8->f0x0_f32;
    v13 = v12 * v12 + v11 * v11 + v10 * v10 + v9 * v9;
    if (!(v13 > 1e-8f)) {
        *(uint128_u *)local_308 = *(uint128_u *)&g_1422b4be0;
    } else {
        v14 = 1.0f / f32_sqrt(v13);
        *(float_u *)local_308 = v12 * v14;
        *(float_u *)&local_308[4] = v14 * v11;
        *(float_u *)&local_308[8] = v14 * v10;
        *(float_u *)&local_308[12] = v14 * v9;
    }
    local_2e8 = 0;
    local_2e0 = 0;
    sub_140372420(local_298, local_308, &local_2e8);
    sub_1403886e0(local_298, &local_2c8);
    a3->f0x10_64 = local_2c8;
    a3->f0x18_32 = local_2c0;
    v15 = as_f32(local_c8) * 50.0f;
    v16 = as_f32(local_c4) * 50.0f;
    v17 = as_f32(local_c0) * 50.0f;
    v18 = a3->f0x0_f32;
    v19 = (as_f32(local_80) * 50.0f - v17) * v18 + v17;
    v20 = (as_f32(local_84) * 50.0f - v16) * v18 + v16;
    a3->f0x1c_f32 = (as_f32(local_88) * 50.0f - v15) * v18 + v15;
    a3->f0x20_f32 = v20;
    a3->f0x24_f32 = v19;
    sub_1402790d0(local_b8, &local_2f8);
    local_2d8 = local_2f8;
    sub_1402790d0(local_f8, &local_2f8);
    local_2b8 = local_2f8;
    v21 = (struct s_140f0b9c0_35 *)sub_14038b0e0(local_2a8, &local_2b8, &local_2d8, v18);
    v22 = v21->f0xc_f32;
    v23 = v21->f0x8_f32;
    v24 = v21->f0x4_f32;
    v25 = v21->f0x0_f32;
    v26 = v25 * v25 + v24 * v24 + v23 * v23 + v22 * v22;
    if (!(v26 > 1e-8f)) {
        *(uint128_u *)local_308 = *(uint128_u *)&g_1422b4be0;
    } else {
        v27 = 1.0f / f32_sqrt(v26);
        *(float_u *)local_308 = v25 * v27;
        *(float_u *)&local_308[4] = v24 * v27;
        *(float_u *)&local_308[8] = v27 * v23;
        *(float_u *)&local_308[12] = v27 * v22;
    }
    local_2e8 = 0;
    local_2e0 = 0;
    sub_140372420(local_298, local_308, &local_2e8);
    sub_1403886e0(local_298, &local_2c8);
    a3->f0x28_64 = local_2c8;
    a3->f0x30_32 = local_2c0;
    v28 = as_f32(local_1b0) * 50.0f;
    v29 = as_f32(local_1b4) * 50.0f;
    a3->f0x34_f32 = as_f32(local_1b8) * 50.0f;
    a3->f0x38_f32 = v29;
    a3->f0x3c_f32 = v28;
    v30 = as_f32(local_1c8);
    v31 = as_f32(local_1c4);
    v32 = as_f32(local_1c0);
    v33 = v31 * v31 + v30 * v30 + v32 * v32;
    if (f32_unordered(v33, 1.0f) || f32_lessgreater(v33, 1.0f)) {
        if (1e-8f > v33) {
            v34 = 0;
            v1 = NULL;
            goto L_b20;
        }
        v35 = 1.0f / f32_sqrt(v33);
        v36 = insert128(0x3f800000, as_u32(v35 * v30), 0, 32);
        v37 = (uint128_t)as_u32(v31 * v35);
        v32 = v32 * v35;
    } else {
        v36 = (uint128_t)as_u32(v30);
        v37 = (uint128_t)as_u32(v31);
    }
    v34 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
    v1 = (struct s_140f0b9c0_32 *)(uint64_t)as_u32(v32);
L_b20:
    a3->f0x40_64 = v34;
    a3->f0x48_32 = (uint32_t)(uint64_t)v1;
    return (uint64_t)v1;
}

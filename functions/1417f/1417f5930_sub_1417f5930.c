/* sub_1417f5930 @ 0x1417f5930
 * 781 bytes, 9 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f597a sub_1417f3fd0
 *   0x1417f5aae sub_141788840
 *   0x1417f5acc sub_141788740
 *   0x1417f5afa sub_1417f5c60
 *   0x1417f5c0a __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417f5930(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417f5930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5930_0) == 24, "");

struct s_1417f5930_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5930_1) == 24, "");

struct s_1417f5930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5930_32) == 12, "");

struct s_1417f5930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5930_33) == 36, "");

// 0x1417f5930 sub_1417f5930 (781 bytes)
// likely: the result (heuristic)
int32_t sub_1417f5930(struct s_1417f5930_0 *a1, struct s_1417f5930_1 *a2)
{
    uint128_t v1, v2, v3, v4, v16, v20, v21;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v22, v23, v24, v25, v26, v27, v28;
    struct s_1417f5930_32 *v14;
    uint32_t v15;
    struct s_1417f5930_33 *v17;
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[48];

    sub_1417f3fd0((void *)a2 + 24, local_a8);
    v1 = *(uint128_u *)local_a8;
    v2 = *(uint128_u *)local_98;
    v3 = *(uint128_u *)&local_98[16];
    v4 = *(uint128_u *)&local_98[32];
    v5 = a2->f0x4_f32;
    v6 = a2->f0x0_f32;
    v7 = a2->f0x8_f32;
    v8 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5));
    *(float_u *)local_d8 = v8;
    *(uint128_u *)&local_98[32] = v4;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint32_u *)&local_d8[12] = 0;
    v9 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6));
    local_bc = 0;
    local_c8 = as_u32(v9);
    *(uint32_u *)local_e8 = v1;
    *(uint32_u *)&local_e8[4] = v2;
    *(uint32_u *)&local_e8[8] = v3;
    v10 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5));
    *(float_u *)&local_d8[4] = v10;
    local_b8 = as_u32(v6 * as_f32((uint32_t)v1) + v5 * v8 + v7 * v9) ^ 0x80000000;
    v11 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6));
    v12 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5));
    *(float_u *)&local_d8[8] = v12;
    v13 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6));
    local_c4 = as_u32(v11);
    local_b4 = as_u32(v6 * as_f32((uint32_t)v2) + v5 * v10 + v7 * v11) ^ 0x80000000;
    local_c0 = as_u32(v13);
    local_ac = 0x3f800000;
    local_b0 = as_u32(v6 * as_f32((uint32_t)v3) + v5 * v12 + v7 * v13) ^ 0x80000000;
    v14 = (struct s_1417f5930_32 *)sub_141788840(a1, local_100, local_e8);
    v15 = v14->f0x8_32;
    *(uint64_u *)local_a8 = v14->f0x0_64;
    *(uint32_u *)&local_a8[8] = v15;
    sub_141788740(local_e8, &local_128);
    v16 = local_118;
    *(uint128_u *)local_e8 = local_128;
    local_c8 = local_108;
    *(uint128_u *)local_d8 = v16;
    v17 = (struct s_1417f5930_33 *)sub_1417f5c60((void *)a1 + 24, &local_128, local_e8);
    v18 = a1->f0xc_f32;
    v19 = a1->f0x10_f32;
    v20 = *(uint128_u *)v17;
    v21 = *(uint128_u *)((void *)v17 + 16);
    v22 = a1->f0x14_f32;
    *(uint32_u *)&local_98[40] = v17->f0x20_32;
    *(uint128_u *)&local_98[8] = v20;
    *(uint128_u *)&local_98[24] = v21;
    v23 = *(float_u *)local_a8;
    v24 = as_f32(as_u32(v18 * as_f32((uint32_t)v20)) & 0x7fffffff) + as_f32(as_u32(v19 * as_f32((uint32_t)v_shuffle32x4(v20, v20, 3, 3, 7, 7))) & 0x7fffffff) + as_f32(as_u32(v22 * as_f32((uint32_t)v_shuffle32x4(v21, v21, 2, 2, 6, 6))) & 0x7fffffff) - a2->f0xc_f32;
    if (v24 > v23 || !(as_f32(as_u32(v24) ^ 0x80000000) >= v23)) {
        return 0;
    }
    v25 = *(float_u *)&local_a8[4];
    v26 = as_f32(as_u32(v18 * *(float_u *)&local_98[12]) & 0x7fffffff) + as_f32(as_u32(v19 * *(float_u *)&local_98[24]) & 0x7fffffff) + as_f32(as_u32(v22 * *(float_u *)&local_98[36]) & 0x7fffffff) - a2->f0x10_f32;
    if (!(v26 > v25) && as_f32(as_u32(v26) ^ 0x80000000) >= v25) {
        v27 = *(float_u *)&local_a8[8];
        v28 = as_f32(as_u32(v18 * *(float_u *)&local_98[16]) & 0x7fffffff) + as_f32(as_u32(v19 * *(float_u *)&local_98[28]) & 0x7fffffff) + as_f32(as_u32(v22 * *(float_u *)&local_98[40]) & 0x7fffffff) - a2->f0x14_f32;
        if (!(v28 > v27) && as_f32(as_u32(v28) ^ 0x80000000) >= v27) {
            return 1;
        }
    }
    return 0;
}

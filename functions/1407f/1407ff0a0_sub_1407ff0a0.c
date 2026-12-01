/* sub_1407ff0a0 @ 0x1407ff0a0
 * 1382 bytes, 27 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ff224 sub_14080a340
 *   0x1407ff2d3 sub_14080a340
 *   0x1407ff2f4 sub_14080a340
 *   0x1407ff37b sub_14073d160
 *   0x1407ff422 sub_14080a340
 *   0x1407ff42a sub_14080a340
 *   0x1407ff4b5 sub_14073d160
 *   0x1407ff4d0 sub_14080a340
 *   0x1407ff4f4 sub_14080a340
 *   0x1407ff515 sub_140386530
 *   0x1407ff540 sub_14073d320
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407ff0a0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037c390_2 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407ff0a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff0a0_3) == 652, "");

struct s_1407ff0a0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407ff0a0_1) == 12, "");

struct s_1407ff0a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407ff0a0_0) == 12, "");

struct s_1407ff0a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff0a0_32) == 12, "");

struct s_1407ff0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1380];
    uint32_t f0x564_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff0a0_33) == 1384, "");

struct s_1407ff0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff0a0_34) == 1376, "");

struct s_1407ff0a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff0a0_35) == 1388, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ff0a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff0a0_36) == 1388, "");

struct s_1407ff0a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff0a0_37) == 1376, "");

struct s_1407ff0a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff0a0_38) == 1388, "");

struct s_1407ff0a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ff0a0_39) == 1388, "");

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

// 0x1407ff0a0 sub_1407ff0a0 (1382 bytes)
// likely: the result (heuristic)
int32_t sub_1407ff0a0(struct s_1407ff0a0_0 *a1, struct s_1407ff0a0_1 *a2, uint128_t a3, struct s_1407ff0a0_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1407ff0a0_32 *v1;
    uint32_t v2, v15, v16, v31;
    float v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20, v21, v22, v25, v27, v28,
        v29, v30, v32, v33, v34, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47;
    uint64_t v11;
    struct s_1407ff0a0_34 *v23;
    struct s_1407ff0a0_35 *v24;
    struct s_140737860_0 *v26;
    struct s_1407ff0a0_36 *v35;
    struct s_1407ff0a0_37 *v36;
    struct s_140737860_0 *v39;
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint32_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;

    v1 = (struct s_1407ff0a0_32 *)a6;
    if (v1 == NULL) {
        *(uint32_u *)local_1f8 = 0x40a00000;
        *(uint32_u *)&local_1f8[4] = 0x40a00000;
        local_1f0 = 0x40a00000;
    } else {
        v2 = v1->f0x8_32;
        *(uint64_u *)local_1f8 = v1->f0x0_64;
        local_1f0 = v2;
    }
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = v3 * v3 + v4 * v4;
    if (f32_unordered(v5, 1.0f) || f32_lessgreater(v5, 1.0f)) {
        if (!(1e-8f > v5)) {
            v6 = 1.0f / f32_sqrt(v5);
            v7 = v6 * v4;
            v8 = v6 * v3;
            v9 = 0.0f;
            v10 = 0.0f;
        } else {
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 0.0f;
            v10 = 0.0f;
        }
    } else {
        v10 = a2->f0x8_f32;
        if (f32_unordered(v10, 0.0f) || f32_lessgreater(v10, 0.0f)) {
            v7 = v4;
            v8 = v3;
            v9 = 0.0f;
            v10 = 0.0f;
        } else {
            v11 = a2->f0x0_64;
            *(uint64_u *)local_1e8 = v11;
            v7 = as_f32((uint32_t)(v11 >> 32));
            v8 = as_f32((uint32_t)v11);
            v9 = 0.0f;
        }
    }
    v12 = 5.0f / (v3 * v8 + v4 * v7 + v10 * a2->f0x8_f32);
    v13 = as_f32((uint32_t)a3) / v12;
    if (-((int32_t)f32_to_i32_nearest(-0.5f - (v13 + v13)) >> 1) < 6) {
        v14 = v12;
    } else {
        v14 = as_f32((uint32_t)a3) / 5.0f;
    }
    v15 = *(uint32_u *)(sub_14080a340() + 1380);
    v16 = a1->f0x8_32;
    local_188 = 0;
    local_158 = 0;
    *(uint64_u *)local_208 = a1->f0x0_64;
    v17 = as_f32((uint32_t)a3) * a2->f0x0_f32;
    *(uint64_u *)local_168 = 0;
    *(uint128_u *)local_178 = 0;
    local_148 = 0;
    v18 = v17 + a1->f0x0_f32;
    v19 = as_f32((uint32_t)a3) * a2->f0x4_f32;
    local_160 = 0x3f800000;
    local_15c = 0xffffffff;
    local_138 = 0;
    v20 = v19 + a1->f0x4_f32;
    *(float_u *)local_1e8 = v18;
    v21 = as_f32((uint32_t)a3) * a2->f0x8_f32;
    local_130 = 0;
    local_128 = 0xffffffff;
    *(float_u *)&local_1e8[4] = v20;
    v22 = v21 + a1->f0x8_f32;
    local_124 = 0;
    local_200 = v16;
    local_1e0 = as_u32(v22);
    v23 = (struct s_1407ff0a0_34 *)sub_14080a340();
    local_200 = as_u32(as_f32(local_200) - (v23->f0x55c_f32 - 5.0f));
    v24 = (struct s_1407ff0a0_35 *)sub_14080a340();
    v25 = *(float_u *)&local_208[4] + v9;
    v26 = *(ptr_u *)&g_1424ffc98;
    v27 = *(float_u *)local_208 + v9;
    v28 = v24->f0x568_f32 + as_f32(local_200);
    local_1d4 = as_u32(v25);
    local_1c4 = as_u32(v25);
    v29 = as_f32(v15 ^ 0x80000000);
    v30 = v29 + as_f32(local_200);
    local_1d8 = as_u32(v27);
    local_1d0 = as_u32(v28);
    local_1c8 = as_u32(v27);
    local_1c0 = as_u32(v30);
    if ((uint32_t)sub_14073d160(v26, &local_188, a4, &local_1c8, &local_1d8, 8414, local_1f8, 0) != 0) {
        return 0;
    }
    v31 = *(uint32_u *)&local_178[4];
    v32 = *(float_u *)&local_178[8];
    *(uint32_u *)local_208 = *(uint32_u *)local_178;
    *(uint32_u *)&local_208[4] = v31;
    local_200 = as_u32(v32);
    if (!(as_f32((uint32_t)a3) >= v9)) {
        return 1;
    }
    v33 = as_f32(a5);
    v34 = 0.0f;
    do {
        local_1a0 = 0;
        local_118 = 0;
        local_108 = 0;
        local_e8 = 0;
        local_d8 = 0;
        local_198 = 0;
        local_f8 = 0;
        local_f0 = 0x3f800000;
        local_ec = 0xffffffff;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0xffffffff;
        local_b4 = 0;
        v35 = (struct s_1407ff0a0_36 *)sub_14080a340();
        v36 = (struct s_1407ff0a0_37 *)sub_14080a340();
        v37 = *(float_u *)&local_208[4] + v9;
        v38 = v35->f0x568_f32 + v36->f0x55c_f32;
        v39 = *(ptr_u *)&g_1424ffc98;
        v40 = *(float_u *)local_208 + v9;
        local_1b4 = as_u32(v37);
        v41 = v38 + as_f32(local_200);
        local_1a8 = as_u32(v37);
        v42 = v29 + as_f32(local_200);
        local_1b8 = as_u32(v40);
        local_1b0 = as_u32(v41);
        local_1ac = as_u32(v40);
        local_1a4 = as_u32(v42);
        if ((uint32_t)sub_14073d160(v39, &local_188, a4, &local_1ac, &local_1b8, 8414, local_1f8, 0) != 0) {
            return 0;
        }
        v43 = *(float_u *)&local_178[8] - v32;
        if (as_f32(as_u32(v43) & 0x7fffffff) > *(float_u *)(sub_14080a340() + 1384)) {
            return 0;
        }
        if (a4->f0x288_f32 > *(float_u *)&local_168[4]) {
            return 0;
        }
        v44 = v33 + *(float_u *)(sub_14080a340() + 1384);
        if (as_f32((uint32_t)sub_140386530(local_178, a1, local_1e8, &local_1a0)) > v44) {
            return 0;
        }
        if ((uint32_t)sub_14073d320(*(uint64_u *)&g_1424ffc98, &local_118, local_208, local_1f8, 8414) == 0) {
            return 0;
        }
        v45 = v34 + v14;
        v32 = *(float_u *)&local_178[8];
        v46 = v14 * a2->f0x4_f32;
        *(float_u *)local_208 = *(float_u *)local_208 + v14 * a2->f0x0_f32;
        v47 = v14 * a2->f0x8_f32 + v32;
        *(float_u *)&local_208[4] = *(float_u *)&local_208[4] + v46;
        local_200 = as_u32(v47);
        v34 = v45;
    } while (as_f32((uint32_t)a3) >= v34);
    return 1;
}

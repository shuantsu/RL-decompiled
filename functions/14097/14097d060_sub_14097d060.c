/* sub_14097d060 @ 0x14097d060
 * 869 bytes, 14 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097d1e3 sub_1408de020
 *   0x14097d208 sub_1408da9c0
 *   0x14097d288 sub_14040a3c0
 *   0x14097d2b7 sub_14097a510
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14097d060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x238_32, f0x23c_32, f0x240_32, f0x244_32 */

struct s_14097d060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct class_1612 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d060_1) == 104, "");

struct s_14097d060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d060_0) == 116, "");

struct s_14097d060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d060_32) == 184, "");

struct s_14097d060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d060_33) == 205, "");

struct s_14097d060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d060_34) == 216, "");

// 0x14097d060 sub_14097d060 (869 bytes)
// likely: the result (heuristic)
int8_t sub_14097d060(struct s_14097d060_0 *a1, struct s_14097d060_1 *a2, struct class_141cdf598 *a3, uint64_t a4, uint64_t a5)
{
    float v1, v3, v4, v5, v6, v7, v8, v13, v14, v15, v16;
    struct s_14097d060_32 *v2;
    uint64_t v9, v12, v25;
    int32_t v10, v26;
    struct s_14097d060_33 *v11;
    uint32_t v17, v19;
    bool v18;
    uint128_t v20, v21, v22, v23, v24;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a3->f0x238_f32;
    v2 = (struct s_14097d060_32 *)a3->f0x90_64;
    v3 = v1 * a3->f0x23c_f32;
    v4 = v1 * a3->f0x240_f32;
    v5 = v1 * a3->f0x244_f32;
    local_158 = as_u32(v3);
    local_154 = as_u32(v4);
    local_150 = as_u32(v5);
    if (v2 != NULL) {
        v6 = v2->f0xa8_f32;
        v7 = v6 * v2->f0xac_f32 * v3;
        v8 = v6 * v2->f0xb4_f32 * v5;
        local_154 = as_u32(v6 * v2->f0xb0_f32 * v4);
        local_158 = as_u32(v7);
        local_150 = as_u32(v8);
    }
    a2->f0x28_32 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    local_138 = 0;
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)&local_128[8] = 0;
    *(uint32_u *)&local_128[12] = 0xffffffff;
    local_118 = 0;
    local_108 = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)local_e8 = 0xffffffff;
    *(uint32_u *)&local_e8[4] = 0;
    shadow_0 = 0;
    if ((int32_t)a1->f0x70_32 < 1) {
        return (uint32_t)0 == 0;
    }
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = *(ptr_u *)(v9 + a1->f0x68_64);
        v12 = sub_1408de020(a3, v11->f0xc4_64);
        if ((v11->f0xcc_8 & 8) != 0) {
            if ((uint32_t)v12 != -1) {
                sub_1408da9c0(a3, &local_d8, (uint32_t)v12);
                v13 = as_f32(local_b4);
                v14 = as_f32(local_c4);
                v15 = as_f32(local_d4);
                v16 = as_f32(local_d0);
                if (as_f32(as_u32((v14 * as_f32(local_b0) - v13 * as_f32(local_c0)) * as_f32(local_d8) - (v15 * as_f32(local_b0) - v16 * v13) * as_f32(local_c8) + (v15 * as_f32(local_c0) - v16 * v14) * as_f32(local_b8)) & 0x7fffffff) > 0.0001f) {
                    sub_14040a3c0(&local_d8, 1e-8f);
                    v17 = (uint32_t)sub_14097a510((void *)v11 + 112, local_148, &local_d8, &local_158, shadow_3, a5);
                    v18 = v17 == 0;
                    shadow_0 = v18;
                    if (v17 != 0) {
                        v19 = v18;
                        goto continue_b12;
                    }
                    v20 = local_138;
                    *(uint128_u *)a2 = *(uint128_u *)local_148;
                    v21 = *(uint128_u *)local_128;
                    *(uint128_u *)((void *)a2 + 16) = v20;
                    v22 = local_118;
                    *(uint128_u *)((void *)a2 + 32) = v21;
                    v23 = local_108;
                    *(uint128_u *)((void *)a2 + 48) = v22;
                    v24 = *(uint128_u *)local_f8;
                    *(uint128_u *)&a2->f0x40_64 = v23;
                    v25 = *(uint64_u *)local_e8;
                    *(uint128_u *)&a2->f0x50_64 = v24;
                    a2->f0x60_64 = v25;
                    a2->f0x2c_32 = v10;
                    a2->f0x50_64 = v11->f0xc4_64;
                    a2->f0x40_64 = (uint64_t)a3;
                    a2->f0x8_64 = a3->f0x90_64;
                    a2->f0x38_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x68_64 + ((int64_t)v10 << 3)) + 208);
                    v19 = shadow_0;
                    break;
                }
            }
        }
        v19 = shadow_0;
    continue_b12:
        v26 = v10 + 1;
        if (v26 >= (int32_t)a1->f0x70_32) break;
        v9 = v9 + 8;
        v10 = v26;
    }
    return v19 == 0;
}

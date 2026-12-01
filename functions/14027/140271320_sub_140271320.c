/* sub_140271320 @ 0x140271320
 * 1082 bytes, 1 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140271703 sub_14027c050
 *   0x140271710 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a60ef8 g_141a60ef8 stored
 * interface:
 *   signature: i64@rax sub_140271320(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140271320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140271320_32 * */
    uint64_t f0x10_64; /* struct s_140271320_33 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140271320_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271320_0) == 48, "");

struct s_140271320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271320_32) == 48, "");

struct s_140271320_33 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271320_33) == 60, "");

struct s_140271320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271320_34) == 32, "");

// 0x140271320 sub_140271320 (1082 bytes)
// likely: the result (heuristic)
uint64_t sub_140271320(struct s_140271320_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_140271320_33 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    void *v20;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_140271320_34 *v40;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = *(uint64_u *)(a1->f0x8_64 + 40) + (int64_t)a2 * 96;
    v2 = *(uint64_u *)(v1 + 64);
    v3 = (struct s_140271320_33 *)a1->f0x10_64;
    v4 = *(float_u *)(v1 + 52);
    v5 = *(float_u *)(v1 + 48);
    v6 = v3->f0x20_f32;
    local_194 = as_u32(v6);
    v7 = *(float_u *)(v1 + 56);
    v8 = v3->f0x10_f32;
    local_198 = as_u32(v8);
    v9 = v3->f0x4_f32;
    v10 = v3->f0x0_f32;
    v11 = v3->f0x8_f32;
    local_184 = as_u32(v6 * v5 + v4 * v3->f0x24_f32 + v7 * v3->f0x28_f32 + v3->f0x38_f32);
    local_188 = as_u32(v8 * v5 + v3->f0x14_f32 * v4 + v3->f0x18_f32 * v7 + v3->f0x34_f32);
    local_18c = as_u32(v5 * v10 + v4 * v9 + v7 * v11 + v3->f0x30_f32);
    v12 = *(float_u *)(v1 + 24);
    v13 = *(float_u *)(v1 + 8);
    v14 = *(float_u *)(v1 + 20);
    v15 = *(float_u *)(v1 + 4);
    v16 = *(float_u *)(v1 + 36);
    v17 = *(float_u *)(v1 + 16);
    v18 = *(float_u *)v1;
    v19 = *(float_u *)(v1 + 32);
    local_190 = as_u32(v18 * v10 + v17 * v9 + v19 * v11);
    v20 = (void *)(v1 + 40);
    v21 = *(float_u *)v20;
    *(uint32_u *)&local_128[12] = 0;
    v22 = as_f32(local_198);
    v23 = v3->f0x14_f32;
    v24 = v22 * v18 + v23 * v17 + v3->f0x18_f32 * v19;
    v25 = v3->f0x18_f32;
    local_198 = as_u32(as_f32(local_198) * v13 + v23 * v12 + v25 * v21);
    *(uint32_u *)&local_118[12] = 0;
    v26 = v3->f0x24_f32;
    v27 = v3->f0x28_f32;
    v28 = as_f32(local_194) * v18 + v26 * v17 + v27 * v19;
    v29 = as_f32(local_194);
    v30 = v29 * v13 + v26 * v12 + v27 * *(float_u *)v20;
    *(uint32_u *)&local_108[12] = 0;
    v31 = insert128(*(uint128_u *)local_128, local_190, 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 1, 0, 6, 7), as_u32(v15 * v10 + v14 * v9 + v16 * v11), 0, 32);
    v33 = insert128(v_shuffle32x4(v32, v32, 2, 1, 4, 7), as_u32(v13 * v10 + v12 * v9 + v21 * v11), 0, 32);
    local_f8 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v34 = insert128(*(uint128_u *)local_118, as_u32(v24), 0, 32);
    v35 = insert128(v_shuffle32x4(v34, v34, 1, 0, 6, 7), as_u32(v22 * v15 + v23 * v14 + v25 * v16), 0, 32);
    v36 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), local_198, 0, 32);
    local_e8 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v37 = insert128(*(uint128_u *)local_108, as_u32(v28), 0, 32);
    v38 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(v29 * v15 + v26 * v14 + v27 * v16), 0, 32);
    v39 = insert128(v_shuffle32x4(v38, v38, 2, 1, 4, 7), as_u32(v30), 0, 32);
    local_d8 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    local_c8 = local_18c;
    local_c4 = local_188;
    local_c0 = local_184;
    local_bc = 0;
    local_150 = 0;
    local_148 = v2;
    local_140 = a1->f0x0_64;
    local_138 = (uint64_t)&local_f8;
    local_130 = 0xffffffff;
    local_12c = a2;
    v40 = (struct s_140271320_34 *)a1->f0x28_64;
    local_178 = 0x3f800000;
    local_170 = 0;
    local_168 = 0xffff0001;
    local_164 = 0;
    local_180 = (uint64_t)&g_141a60ef8;
    local_160 = (uint64_t)v40;
    local_158 = a2;
    local_178 = v40->f0x8_32;
    local_164 = v40->f0x1c_32;
    return sub_14027c050(a1->f0x18_64, a1->f0x20_64, &local_150, &local_180) /* likely */;
}

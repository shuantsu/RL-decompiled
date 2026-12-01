/* sub_1402c6490 @ 0x1402c6490
 * 746 bytes, 1 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c6734 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1402c6490(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c6490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
    uint8_t _pad_0x3c[388];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6490_0) == 460, "");

// 0x1402c6490 sub_1402c6490 (746 bytes)
// likely: the result (heuristic)
uint64_t sub_1402c6490(struct s_1402c6490_0 *a1)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v27;
    uint128_t v24, v26, v28, v29, v30, v31, v32, v33, v34;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_f8;
    v2 = a1->f0x1c8_f32;
    v3 = a1->f0x1c0_f32;
    v4 = a1->f0x1c4_f32;
    v5 = v2 * a1->f0x38_f32;
    *(uint32_u *)&local_e8[12] = 0;
    v6 = v4 * a1->f0x34_f32;
    *(uint32_u *)&local_d8[12] = 0;
    v7 = a1->f0x10_f32;
    v8 = a1->f0x14_f32;
    v9 = a1->f0x24_f32;
    v10 = v3 * a1->f0x20_f32;
    v11 = a1->f0x18_f32;
    v12 = a1->f0x28_f32;
    v13 = v3 * a1->f0x30_f32;
    local_ec = as_u32(v5);
    v14 = v2 * v11;
    local_f4 = as_u32(v4 * v9);
    local_f0 = as_u32(v6);
    v15 = v4 * v8;
    local_f8 = as_u32(v15);
    v16 = v3 * v7;
    v17 = v2 * v12;
    v18 = v15 * v9 + v16 * a1->f0x20_f32 + v14 * v12;
    v19 = as_f32(local_f4);
    v20 = v19 * a1->f0x34_f32;
    local_f8 = as_u32(as_f32(local_f8) * a1->f0x34_f32 + v16 * a1->f0x30_f32 + v14 * a1->f0x38_f32);
    v21 = as_f32(local_ec);
    v22 = as_f32(local_f0);
    v23 = v19 * v9 + v10 * a1->f0x20_f32 + v17 * v12;
    local_f4 = as_u32(v20 + v10 * a1->f0x30_f32 + v17 * a1->f0x38_f32);
    *(uint32_u *)&local_c8[12] = 0;
    v24 = insert128(*(uint128_u *)local_e8, as_u32(v15 * v8 + v16 * v7 + v14 * v11), 0, 32);
    v25 = v22 * a1->f0x34_f32 + v13 * a1->f0x30_f32 + v21 * a1->f0x38_f32;
    v26 = insert128(v_shuffle32x4(v24, v24, 1, 0, 6, 7), as_u32(v18), 0, 32);
    v27 = v22 * v9 + v13 * a1->f0x20_f32 + v21 * v12;
    v28 = insert128(v_shuffle32x4(v26, v26, 2, 1, 4, 7), local_f8, 0, 32);
    v29 = insert128(*(uint128_u *)local_d8, as_u32(v19 * v8 + v10 * v7 + v17 * v11), 0, 32);
    *(uint128_u *)((void *)a1 + 304) = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v30 = insert128(v_shuffle32x4(v29, v29, 1, 0, 6, 7), as_u32(v23), 0, 32);
    v31 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), local_f4, 0, 32);
    v32 = insert128(*(uint128_u *)local_c8, as_u32(v22 * v8 + v13 * v7 + v21 * v11), 0, 32);
    v33 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), as_u32(v27), 0, 32);
    v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v25), 0, 32);
    *(uint128_u *)((void *)a1 + 336) = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    *(uint128_u *)((void *)a1 + 320) = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    return v1;
}

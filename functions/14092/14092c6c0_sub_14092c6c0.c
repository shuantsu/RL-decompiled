/* sub_14092c6c0 @ 0x14092c6c0
 * 1210 bytes, 1 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092c71b sub_14092cf40
 *   0x14092c786 sub_140375a70
 *   0x14092c7b4 sub_14038bc00
 *   0x14092c862 sub_140375a70
 *   0x14092c95b sub_140375a70
 *   0x14092ca59 sub_140375a70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422daf00 g_1422daf00 read 4
 *   0x1422daf04 g_1422daf04 read 4
 *   0x1422daf08 g_1422daf08 read 4
 *   0x1422daf0c g_1422daf0c read 4
 *   0x1422daf10 g_1422daf10 read 4
 *   0x1422daf14 g_1422daf14 read 4
 *   0x1422daf18 g_1422daf18 read 4
 *   0x1422daf1c g_1422daf1c read 4
 *   0x1422daf20 g_1422daf20 read 4
 * interface:
 *   signature: i64@rax sub_14092c6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14092c6c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14092c6c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14092c6c0_32 * */
    uint8_t _pad_0x8[120];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64; /* struct s_14092c6c0_3 * */
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint64_t f0xc4_64;
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint64_t f0xd0_64;
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint64_t f0xdc_64;
    union { uint32_t f0xe4_32; float f0xe4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092c6c0_0) == 232, "");

struct s_14092c6c0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092c6c0_3) == 12, "");

struct s_14092cf40_1; /* likely: accessed elsewhere (types.h) */

struct s_14092cf40_2; /* likely: accessed elsewhere (types.h) */

struct s_14092c6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092c6c0_32) == 40, "");

struct s_14092c6c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092c6c0_33) == 24, "");

// 0x14092c6c0 sub_14092c6c0 (1210 bytes)
// likely: the result (heuristic)
struct s_14092c6c0_0 *sub_14092c6c0(struct s_14092c6c0_0 *a1, struct s_14092cf40_1 *a2, struct s_14092cf40_2 *a3, struct s_14092c6c0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    struct s_14092c6c0_32 *v3, *v15, *v30;
    void *v4, *v10, *v25, *v31;
    struct s_14092c6c0_33 *v5;
    float v6, v7, v8, v9, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v33, v34,
        v35;
    uint128_t v11, v17, v26, v32;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_ec;
    uint32_t local_e4;
    uint8_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    sub_14092cf40(a1, a2, a3, a5, a6, a7);
    a1->f0xb0_64 = (uint64_t)a4;
    v1 = a4->f0x8_32;
    v2 = a4->f0x0_32;
    local_f4 = a4->f0x4_32 ^ 0x80000000;
    local_f8 = v2 ^ 0x80000000;
    local_f0 = v1 ^ 0x80000000;
    local_ec = a4->f0x0_64;
    local_e4 = a4->f0x8_32;
    v3 = (struct s_14092c6c0_32 *)a1->f0x0_64;
    local_e0 = 1;
    v4 = (void *)v3->f0x20_64;
    local_d8 = sub_140375a70(0, *(uint128_u *)(v4 + 16), *(uint128_u *)(v4 + 32), *(uint128_u *)(v4 + 48));
    local_c8 = __clobbered_xmm1;
    local_b8 = __clobbered_xmm2;
    local_a8 = __clobbered_xmm3;
    v5 = (struct s_14092c6c0_33 *)sub_14038bc00(&local_f8, local_98, &local_d8);
    v6 = v5->f0x14_f32 - v5->f0x8_f32;
    v7 = (v5->f0x10_f32 - v5->f0x4_f32) * 0.5f;
    a1->f0xb8_f32 = (v5->f0xc_f32 - v5->f0x0_f32) * 0.5f;
    a1->f0xbc_f32 = v7;
    a1->f0xc0_f32 = v6 * 0.5f;
    v8 = a1->f0x84_f32;
    a1->f0x80_f32 = a1->f0xb8_f32 + a1->f0x80_f32;
    v9 = a1->f0x88_f32;
    a1->f0x84_f32 = v8 + a1->f0xbc_f32;
    a1->f0x88_f32 = v9 + a1->f0xc0_f32;
    v10 = *(ptr_u *)(a1->f0x0_64 + 32);
    v11 = sub_140375a70(0, *(uint128_u *)(v10 + 16), *(uint128_u *)(v10 + 32), *(uint128_u *)(v10 + 48));
    v12 = *(float_u *)&g_1422daf00;
    v13 = *(float_u *)&g_1422daf04;
    v14 = *(float_u *)&g_1422daf08;
    v15 = (struct s_14092c6c0_32 *)a1->f0x0_64;
    v16 = as_f32((uint32_t)__clobbered_xmm2);
    v17 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    v18 = as_f32((uint32_t)__clobbered_xmm1);
    v19 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
    v20 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
    v21 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
    v22 = as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v23 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    v24 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    a1->f0xc4_64 = v_shuffle32x4(insert128(__clobbered_xmm1, as_u32(v18 * v13 + as_f32((uint32_t)v11) * v12 + v16 * v14 + v22), 0, 32), insert128(v17, as_u32(as_f32((uint32_t)v17) * v13 + as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 5, 5)) * v12 + v20 * v14 + v23), 0, 32), 0, 4, 1, 5);
    a1->f0xcc_f32 = v19 * v13 + as_f32((uint32_t)v_shuffle32x4(v11, v11, 2, 2, 6, 6)) * v12 + v21 * v14 + v24;
    v25 = (void *)v15->f0x20_64;
    v26 = sub_140375a70(0, *(uint128_u *)(v25 + 16), *(uint128_u *)(v25 + 32), *(uint128_u *)(v25 + 48));
    v27 = *(float_u *)&g_1422daf0c;
    v28 = *(float_u *)&g_1422daf10;
    v29 = *(float_u *)&g_1422daf14;
    v30 = (struct s_14092c6c0_32 *)a1->f0x0_64;
    a1->f0xd0_64 = ((uint64_t)as_u32(v27 * as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 5, 5)) + as_f32((uint32_t)v17) * v28 + v29 * v20 + v23) << 32) | as_u32(v27 * as_f32((uint32_t)v26) + v18 * v28 + v29 * v16 + v22);
    a1->f0xd8_f32 = v27 * as_f32((uint32_t)v_shuffle32x4(v26, v26, 2, 2, 6, 6)) + v19 * v28 + v29 * v21 + v24;
    v31 = (void *)v30->f0x20_64;
    v32 = sub_140375a70(0, *(uint128_u *)(v31 + 16), *(uint128_u *)(v31 + 32), *(uint128_u *)(v31 + 48));
    v33 = *(float_u *)&g_1422daf20;
    v34 = *(float_u *)&g_1422daf1c;
    v35 = *(float_u *)&g_1422daf18;
    a1->f0xdc_64 = ((uint64_t)as_u32(v35 * as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 5, 5)) + v34 * as_f32((uint32_t)v17) + v33 * v20 + v23) << 32) | as_u32(v35 * as_f32((uint32_t)v32) + v34 * v18 + v33 * v16 + v22);
    a1->f0xe4_f32 = v35 * as_f32((uint32_t)v_shuffle32x4(v32, v32, 2, 2, 6, 6)) + v34 * v19 + v33 * v21 + v24;
    return a1;
}

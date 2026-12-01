/* sub_1406d1110 @ 0x1406d1110
 * 1256 bytes, 1 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d116b sub_1406d19d0
 *   0x1406d11e2 sub_140375a70
 *   0x1406d1210 sub_14038bc00
 *   0x1406d12ca sub_140375a70
 *   0x1406d13d3 sub_140375a70
 *   0x1406d14d4 sub_140375a70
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
 *   signature: i64@rax sub_1406d1110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406d1110_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406d1110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64; /* struct s_1406d1110_3 * */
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
_Static_assert(sizeof(struct s_1406d1110_0) == 232, "");

struct s_1406d1110_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406d1110_3) == 12, "");

struct s_1406d19d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406d19d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1406d1110_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1110_32) == 24, "");

// 0x1406d1110 sub_1406d1110 (1256 bytes)
// likely: the result (heuristic)
struct s_1406d1110_0 *sub_1406d1110(struct s_1406d1110_0 *a1, struct s_1406d19d0_1 *a2, struct s_1406d19d0_2 *a3, struct s_1406d1110_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    void *v3, *v4, *v8, *v13, *v23, *v28, *v29;
    struct s_1406d1110_32 *v5;
    float v6, v7, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v31, v32, v33;
    uint128_t v9, v15, v24, v30;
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

    sub_1406d19d0(a1, a2, a3, a5, a6, a7);
    a1->f0xb0_64 = (uint64_t)a4;
    v1 = a4->f0x8_32;
    v2 = a4->f0x0_32;
    local_f4 = a4->f0x4_32 ^ 0x80000000;
    local_f8 = v2 ^ 0x80000000;
    local_f0 = v1 ^ 0x80000000;
    local_ec = a4->f0x0_64;
    local_e4 = a4->f0x8_32;
    v3 = (void *)a1->f0x0_64;
    local_e0 = 1;
    v4 = *(ptr_u *)v3;
    local_d8 = sub_140375a70(0, *(uint128_u *)(v4 + 224), *(uint128_u *)(v4 + 240), *(uint128_u *)(v4 + 256));
    local_c8 = __clobbered_xmm1;
    local_b8 = __clobbered_xmm2;
    local_a8 = __clobbered_xmm3;
    v5 = (struct s_1406d1110_32 *)sub_14038bc00(&local_f8, local_98, &local_d8);
    v6 = v5->f0x14_f32 - v5->f0x8_f32;
    v7 = (v5->f0x10_f32 - v5->f0x4_f32) * 0.5f;
    a1->f0xb8_f32 = (v5->f0xc_f32 - v5->f0x0_f32) * 0.5f;
    a1->f0xbc_f32 = v7;
    a1->f0xc0_f32 = v6 * 0.5f;
    a1->f0x80_f32 = a1->f0xb8_f32 + a1->f0x80_f32;
    a1->f0x84_f32 = a1->f0xbc_f32 + a1->f0x84_f32;
    a1->f0x88_f32 = a1->f0xc0_f32 + a1->f0x88_f32;
    v8 = *(ptr_u *)a1->f0x0_64;
    v9 = sub_140375a70(0, *(uint128_u *)(v8 + 224), *(uint128_u *)(v8 + 240), *(uint128_u *)(v8 + 256));
    v10 = *(float_u *)&g_1422daf00;
    v11 = *(float_u *)&g_1422daf04;
    v12 = *(float_u *)&g_1422daf08;
    v13 = (void *)a1->f0x0_64;
    v14 = as_f32((uint32_t)__clobbered_xmm2);
    v15 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    v16 = as_f32((uint32_t)__clobbered_xmm1);
    v17 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
    v18 = as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v19 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
    v20 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    v21 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    v22 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
    a1->f0xc4_64 = v_shuffle32x4(insert128(__clobbered_xmm1, as_u32(v16 * v11 + as_f32((uint32_t)v9) * v10 + v12 * v14 + v18), 0, 32), insert128(v15, as_u32(as_f32((uint32_t)v15) * v11 + as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 5, 5)) * v10 + v12 * v19 + v20), 0, 32), 0, 4, 1, 5);
    a1->f0xcc_f32 = v17 * v11 + as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 2, 6, 6)) * v10 + v12 * v22 + v21;
    v23 = *(ptr_u *)v13;
    v24 = sub_140375a70(0, *(uint128_u *)(v23 + 224), *(uint128_u *)(v23 + 240), *(uint128_u *)(v23 + 256));
    v25 = *(float_u *)&g_1422daf0c;
    v26 = *(float_u *)&g_1422daf10;
    v27 = *(float_u *)&g_1422daf14;
    v28 = (void *)a1->f0x0_64;
    a1->f0xd0_64 = v_shuffle32x4(insert128(__clobbered_xmm1, as_u32(v16 * v26 + as_f32((uint32_t)v24) * v25 + v14 * v27 + v18), 0, 32), insert128(v15, as_u32(as_f32((uint32_t)v15) * v26 + as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 5, 5)) * v25 + v19 * v27 + v20), 0, 32), 0, 4, 1, 5);
    a1->f0xd8_f32 = v17 * v26 + as_f32((uint32_t)v_shuffle32x4(v24, v24, 2, 2, 6, 6)) * v25 + v22 * v27 + v21;
    v29 = *(ptr_u *)v28;
    v30 = sub_140375a70(0, *(uint128_u *)(v29 + 224), *(uint128_u *)(v29 + 240), *(uint128_u *)(v29 + 256));
    v31 = *(float_u *)&g_1422daf20;
    v32 = *(float_u *)&g_1422daf18;
    v33 = *(float_u *)&g_1422daf1c;
    a1->f0xdc_64 = ((uint64_t)as_u32(v33 * as_f32((uint32_t)v15) + v32 * as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 5, 5)) + v31 * v19 + v20) << 32) | as_u32(v33 * v16 + v32 * as_f32((uint32_t)v30) + v31 * v14 + v18);
    a1->f0xe4_f32 = v33 * v17 + v32 * as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6)) + v31 * v22 + v21;
    return a1;
}

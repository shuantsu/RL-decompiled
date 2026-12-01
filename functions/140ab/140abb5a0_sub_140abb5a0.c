/* sub_140abb5a0 @ 0x140abb5a0
 * 1485 bytes, 7 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abb79b sub_140385c70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i32@rax sub_140abb5a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140abb5a0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140abb5a0_3) == 12, "");

struct s_140abb5a0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140abb5a0_2) == 12, "");

struct s_140abb5a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abb5a0_1) == 36, "");

struct s_140abb5a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140abb5a0_32) == 12, "");

struct s_140abb5a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abb5a0_33) == 12, "");

struct s_140abb5a0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140abb5a0_34) == 60, "");

struct s_140abb5a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abb5a0_35) == 12, "");

// 0x140abb5a0 sub_140abb5a0 (1485 bytes)
// likely: the result (heuristic)
int32_t sub_140abb5a0(uint64_t a1, struct s_140abb5a0_1 *a2, struct s_140abb5a0_2 *a3, struct s_140abb5a0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v3, v4, v8, v9, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25, v26, v27, v52,
        v53, v54, v55;
    struct s_140abb5a0_32 *v2;
    uint128_t v5, v6, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v50, v51;
    uint64_t v7, v17, v18;
    struct s_140abb5a0_34 *v10;
    uint32_t v19, v35;
    struct s_140abb5a0_35 *v49;
    struct s_140abb5a0_33 *v56;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = as_f32(a6);
    v2 = (struct s_140abb5a0_32 *)a5;
    v3 = v1 * v2->f0x0_f32 + a4->f0x0_f32;
    v4 = v1 * v2->f0x4_f32 + a4->f0x4_f32;
    a4->f0x8_f32 = v1 * v2->f0x8_f32 + a4->f0x8_f32;
    v5 = insert128((uint128_t)a4->f0x0_64, as_u32(v3), 0, 32);
    v6 = insert128(v_shuffle32x4(v5, v5, 1, 0, 6, 7), as_u32(v4), 0, 32);
    v7 = v_shuffle32x4(v6, v6, 1, 0, 6, 7);
    a4->f0x0_64 = v7;
    a2->f0x18_64 = v7;
    a2->f0x20_32 = a4->f0x8_32;
    v8 = a4->f0x0_f32;
    if (!(0.0001f > as_f32(as_u32(v8) & 0x7fffffff)) || !(0.0001f > as_f32(a4->f0x4_32 & 0x7fffffff)) || !(0.0001f > as_f32(a4->f0x8_32 & 0x7fffffff))) {
        v9 = a4->f0x8_f32;
        v10 = (struct s_140abb5a0_34 *)a8;
        v11 = a4->f0x4_f32;
        v12 = v9 * v10->f0x24_f32;
        v13 = v9 * v10->f0x28_f32;
        v14 = v11 * v10->f0x14_f32;
        v15 = v11 * v10->f0x18_f32;
        *(float_u *)local_108 = (v8 * v10->f0x0_f32 + v11 * v10->f0x10_f32 + v9 * v10->f0x20_f32 + v10->f0x30_f32 * 0.0f) * 360.0f;
        v16 = v15 + v8 * v10->f0x8_f32 + v13 + v10->f0x38_f32 * 0.0f;
        *(float_u *)&local_108[4] = (v8 * v10->f0x4_f32 + v14 + v12 + v10->f0x34_f32 * 0.0f) * 360.0f;
        *(float_u *)&local_108[8] = v16 * 360.0f;
        sub_140385c70(local_f8, local_108);
        v17 = *(uint64_u *)&local_f8[8];
        v18 = *(uint64_u *)local_f8;
        v19 = *(uint32_u *)&local_f8[4];
        v20 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v17 >> 2) & 0x3fff) << 2));
        v21 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v18 >> 2) & 0x3fff) << 2));
        v22 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)v19 >> 2) & 0x3fff) << 2));
        v23 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v17 + 0x4000) >> 2) & 0x3fff) << 2));
        v24 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v18 + 0x4000) >> 2) & 0x3fff) << 2));
        v25 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(v19 + 0x4000) >> 2) & 0x3fff) << 2));
        v26 = v23 * v21;
        *(uint32_u *)&local_d8[12] = 0;
        *(uint32_u *)&local_e8[12] = 0;
        v27 = v21 * v20;
        *(uint32_u *)&local_c8[12] = 0;
        *(uint32_u *)&local_b8[12] = 0x3f800000;
        v28 = *(uint128_u *)v10;
        v29 = insert128(*(uint128_u *)local_e8, as_u32(v25 * v24), 0, 32);
        v30 = insert128(*(uint128_u *)local_d8, as_u32(v27 * v25 - v23 * v22), 0, 32);
        v31 = insert128(v_shuffle32x4(v30, v30, 1, 0, 6, 7), as_u32(v25 * v23 + v27 * v22), 0, 32);
        v32 = insert128(*(uint128_u *)local_c8, as_u32(v26 * v25 + v22 * v20) ^ 0x80000000, 0, 32);
        v33 = insert128(*(uint128_u *)local_b8, *(uint32_u *)&g_1423e7980, 0, 32);
        v34 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), as_u32(v25 * v20 - v26 * v22), 0, 32);
        v35 = *(uint32_u *)&g_1423e7988;
        v36 = insert128(v_shuffle32x4(v31, v31, 2, 1, 4, 7), as_u32(as_f32(as_u32(v20) ^ 0x80000000) * v24), 0, 32);
        v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v38 = insert128(v_shuffle32x4(v29, v29, 1, 0, 6, 7), as_u32(v24 * v22), 0, 32);
        v39 = insert128(v_shuffle32x4(v38, v38, 2, 1, 4, 7), as_u32(v21), 0, 32);
        *(uint128_u *)local_f8 = v37;
        v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
        *(uint128_u *)local_108 = v40;
        v41 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), *(uint32_u *)&g_1423e7984, 0, 32);
        v42 = insert128(v_shuffle32x4(v34, v34, 2, 1, 4, 7), as_u32(v24 * v23), 0, 32);
        v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v44 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), v35, 0, 32);
        v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v46 = *(uint128_u *)&v10->f0x10_32;
        v47 = *(uint128_u *)local_108;
        v48 = *(uint128_u *)local_f8;
        v49 = (struct s_140abb5a0_35 *)a7;
        *(uint128_u *)v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v37), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v40)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v45));
        *(uint128_u *)&v10->f0x10_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v45));
        v50 = *(uint128_u *)&v10->f0x20_32;
        *(uint128_u *)&v10->f0x20_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v45));
        v51 = *(uint128_u *)&v10->f0x30_32;
        *(uint128_u *)&v10->f0x30_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v48), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 4, 4), v47)), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v45));
        v52 = a3->f0x0_f32;
        v53 = a3->f0x4_f32;
        v54 = a3->f0x8_f32;
        v55 = v52 * v10->f0x8_f32 + v53 * v10->f0x18_f32 + v54 * v10->f0x28_f32 + v10->f0x38_f32;
        v49->f0x0_64 = ((uint64_t)as_u32(v53 * v10->f0x14_f32 + v52 * v10->f0x4_f32 + v54 * v10->f0x24_f32 + v10->f0x34_f32) << 32) | as_u32(v52 * v10->f0x0_f32 + v53 * v10->f0x10_f32 + v54 * v10->f0x20_f32 + v10->f0x30_f32);
        v49->f0x8_f32 = v55;
    } else {
        v56 = (struct s_140abb5a0_33 *)a7;
        v56->f0x0_64 = a3->f0x0_64;
        v56->f0x8_32 = a3->f0x8_32;
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    a4->f0x0_64 = 0;
    a4->f0x8_32 = 0;
    v2->f0x0_64 = 0;
    v2->f0x8_32 = 0;
    return 0;
}

/* sub_14079cdf0 @ 0x14079cdf0
 * 985 bytes, 1 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079ce32 sub_14079d1d0
 *   0x14079ce9c sub_14038bc00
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
 *   signature: i64@rax sub_14079cdf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14079cdf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14079cdf0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14079cdf0_3) == 12, "");

struct s_14079cdf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64; /* struct s_14079cdf0_3 * */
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
_Static_assert(sizeof(struct s_14079cdf0_0) == 232, "");

struct s_14079d1d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14079d1d0_2; /* likely: accessed elsewhere (types.h) */

struct s_14079cdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079cdf0_32) == 924, "");

struct s_14079cdf0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079cdf0_33) == 24, "");

// 0x14079cdf0 sub_14079cdf0 (985 bytes)
// likely: the result (heuristic)
struct s_14079cdf0_0 *sub_14079cdf0(struct s_14079cdf0_0 *a1, struct s_14079d1d0_1 *a2, struct s_14079d1d0_2 *a3, struct s_14079cdf0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    void *v3, *v12;
    struct s_14079cdf0_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26;
    struct s_14079cdf0_32 *v13, *v17, *v22;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint8_t local_50;
    uint8_t local_4c[36];

    sub_14079d1d0(a1, a2, a3, a5, a6, a7);
    a1->f0xb0_64 = (uint64_t)a4;
    v1 = a4->f0x4_32;
    v2 = a4->f0x8_32;
    local_68 = a4->f0x0_32 ^ 0x80000000;
    local_64 = v1 ^ 0x80000000;
    local_60 = v2 ^ 0x80000000;
    local_5c = a4->f0x0_64;
    local_54 = a4->f0x8_32;
    v3 = (void *)a1->f0x0_64;
    local_50 = 1;
    v4 = (struct s_14079cdf0_33 *)sub_14038bc00(&local_68, local_4c, *(uint64_u *)v3 + 864);
    v5 = v4->f0x10_f32 - v4->f0x4_f32;
    v6 = (v4->f0x14_f32 - v4->f0x8_f32) * 0.5f;
    a1->f0xb8_f32 = (v4->f0xc_f32 - v4->f0x0_f32) * 0.5f;
    a1->f0xbc_f32 = v5 * 0.5f;
    a1->f0xc0_f32 = v6;
    v7 = a1->f0x84_f32;
    a1->f0x80_f32 = a1->f0xb8_f32 + a1->f0x80_f32;
    v8 = a1->f0x88_f32;
    a1->f0x84_f32 = v7 + a1->f0xbc_f32;
    a1->f0x88_f32 = v8 + a1->f0xc0_f32;
    v9 = *(float_u *)&g_1422daf00;
    v10 = *(float_u *)&g_1422daf04;
    v11 = *(float_u *)&g_1422daf08;
    v12 = (void *)a1->f0x0_64;
    v13 = *(ptr_u *)v12;
    v14 = v11 * v13->f0x388_f32;
    v15 = v13->f0x398_f32;
    v16 = v9 * v13->f0x368_f32 + v10 * v13->f0x378_f32;
    a1->f0xc4_64 = ((uint64_t)as_u32(v9 * v13->f0x364_f32 + v10 * v13->f0x374_f32 + v11 * v13->f0x384_f32 + v13->f0x394_f32 * 0.0f) << 32) | as_u32(v10 * v13->f0x370_f32 + v9 * v13->f0x360_f32 + v11 * v13->f0x380_f32 + v13->f0x390_f32 * 0.0f);
    a1->f0xcc_f32 = v16 + v14 + v15 * 0.0f;
    v17 = *(ptr_u *)v12;
    v18 = *(float_u *)&g_1422daf0c;
    v19 = *(float_u *)&g_1422daf10;
    v20 = *(float_u *)&g_1422daf14;
    v21 = v18 * v17->f0x368_f32 + v19 * v17->f0x378_f32 + v20 * v17->f0x388_f32 + v17->f0x398_f32 * 0.0f;
    a1->f0xd0_64 = ((uint64_t)as_u32(v18 * v17->f0x364_f32 + v19 * v17->f0x374_f32 + v20 * v17->f0x384_f32 + v17->f0x394_f32 * 0.0f) << 32) | as_u32(v19 * v17->f0x370_f32 + v18 * v17->f0x360_f32 + v20 * v17->f0x380_f32 + v17->f0x390_f32 * 0.0f);
    a1->f0xd8_f32 = v21;
    v22 = *(ptr_u *)v12;
    v23 = *(float_u *)&g_1422daf18;
    v24 = *(float_u *)&g_1422daf1c;
    v25 = *(float_u *)&g_1422daf20;
    v26 = v23 * v22->f0x368_f32 + v24 * v22->f0x378_f32 + v25 * v22->f0x388_f32 + v22->f0x398_f32 * 0.0f;
    a1->f0xdc_64 = ((uint64_t)as_u32(v23 * v22->f0x364_f32 + v24 * v22->f0x374_f32 + v25 * v22->f0x384_f32 + v22->f0x394_f32 * 0.0f) << 32) | as_u32(v24 * v22->f0x370_f32 + v23 * v22->f0x360_f32 + v25 * v22->f0x380_f32 + v22->f0x390_f32 * 0.0f);
    a1->f0xe4_f32 = v26;
    return a1;
}

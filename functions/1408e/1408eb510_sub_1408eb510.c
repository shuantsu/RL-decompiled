/* sub_1408eb510 @ 0x1408eb510
 * 916 bytes, 1 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408eb552 sub_1408eb8b0
 *   0x1408eb5b6 sub_14038bc00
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
 *   signature: i64@rax sub_1408eb510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408eb510_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408eb510_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408eb510_3) == 12, "");

struct s_1408eb510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408eb510_32 * */
    uint8_t _pad_0x8[120];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64; /* struct s_1408eb510_3 * */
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
_Static_assert(sizeof(struct s_1408eb510_0) == 232, "");

struct s_1408eb8b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1408eb8b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1408eb510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[4];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eb510_32) == 156, "");

struct s_1408eb510_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eb510_33) == 24, "");

// 0x1408eb510 sub_1408eb510 (916 bytes)
// likely: the result (heuristic)
struct s_1408eb510_0 *sub_1408eb510(struct s_1408eb510_0 *a1, struct s_1408eb8b0_1 *a2, struct s_1408eb8b0_2 *a3, struct s_1408eb510_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1408eb510_32 *v1, *v9;
    uint32_t v2, v3;
    struct s_1408eb510_33 *v4;
    float v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint8_t local_50;
    uint8_t local_4c[36];

    sub_1408eb8b0(a1, a2, a3, a5, a6, a7);
    v1 = (struct s_1408eb510_32 *)a1->f0x0_64;
    a1->f0xb0_64 = (uint64_t)a4;
    v2 = a4->f0x4_32;
    v3 = a4->f0x8_32;
    local_68 = a4->f0x0_32 ^ 0x80000000;
    local_64 = v2 ^ 0x80000000;
    local_60 = v3 ^ 0x80000000;
    local_5c = a4->f0x0_64;
    local_54 = a4->f0x8_32;
    local_50 = 1;
    v4 = (struct s_1408eb510_33 *)sub_14038bc00(&local_68, local_4c, (void *)v1 + 96);
    v5 = v4->f0x14_f32 - v4->f0x8_f32;
    v6 = (v4->f0x10_f32 - v4->f0x4_f32) * 0.5f;
    a1->f0xb8_f32 = (v4->f0xc_f32 - v4->f0x0_f32) * 0.5f;
    a1->f0xbc_f32 = v6;
    a1->f0xc0_f32 = v5 * 0.5f;
    v7 = a1->f0x84_f32;
    a1->f0x80_f32 = a1->f0x80_f32 + a1->f0xb8_f32;
    v8 = a1->f0x88_f32;
    a1->f0x84_f32 = v7 + a1->f0xbc_f32;
    a1->f0x88_f32 = v8 + a1->f0xc0_f32;
    v9 = (struct s_1408eb510_32 *)a1->f0x0_64;
    v10 = *(float_u *)&g_1422daf04;
    v11 = *(float_u *)&g_1422daf00;
    v12 = *(float_u *)&g_1422daf08;
    v13 = v12 * v9->f0x88_f32;
    v14 = v9->f0x98_f32 * 0.0f;
    v15 = v10 * v9->f0x78_f32 + v11 * v9->f0x68_f32;
    a1->f0xc4_64 = ((uint64_t)as_u32(v10 * v9->f0x74_f32 + v11 * v9->f0x64_f32 + v12 * v9->f0x84_f32 + v9->f0x94_f32 * 0.0f) << 32) | as_u32(v11 * v9->f0x60_f32 + v10 * v9->f0x70_f32 + v12 * v9->f0x80_f32 + v9->f0x90_f32 * 0.0f);
    a1->f0xcc_f32 = v15 + v13 + v14;
    v16 = *(float_u *)&g_1422daf0c;
    v17 = *(float_u *)&g_1422daf10;
    v18 = *(float_u *)&g_1422daf14;
    v19 = v16 * v9->f0x68_f32 + v17 * v9->f0x78_f32 + v18 * v9->f0x88_f32 + v9->f0x98_f32 * 0.0f;
    a1->f0xd0_64 = ((uint64_t)as_u32(v17 * v9->f0x74_f32 + v16 * v9->f0x64_f32 + v18 * v9->f0x84_f32 + v9->f0x94_f32 * 0.0f) << 32) | as_u32(v17 * v9->f0x70_f32 + v16 * v9->f0x60_f32 + v18 * v9->f0x80_f32 + v9->f0x90_f32 * 0.0f);
    a1->f0xd8_f32 = v19;
    v20 = *(float_u *)&g_1422daf18;
    v21 = *(float_u *)&g_1422daf1c;
    v22 = *(float_u *)&g_1422daf20;
    v23 = v20 * v9->f0x68_f32 + v21 * v9->f0x78_f32 + v22 * v9->f0x88_f32 + v9->f0x98_f32 * 0.0f;
    a1->f0xdc_64 = ((uint64_t)as_u32(v20 * v9->f0x64_f32 + v21 * v9->f0x74_f32 + v22 * v9->f0x84_f32 + v9->f0x94_f32 * 0.0f) << 32) | as_u32(v20 * v9->f0x60_f32 + v21 * v9->f0x70_f32 + v22 * v9->f0x80_f32 + v9->f0x90_f32 * 0.0f);
    a1->f0xe4_f32 = v23;
    return a1;
}

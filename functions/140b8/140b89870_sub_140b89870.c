/* sub_140b89870 @ 0x140b89870
 * 783 bytes, 1 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b898de sub_140b89b80
 *   0x140b8993f sub_14038bc00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140b89870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b89870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b89870_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b89870_3) == 12, "");

struct s_140b89870_0 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[188];
    uint64_t f0x108_64; /* struct s_140b89870_3 * */
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint64_t f0x11c_64;
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint64_t f0x128_64;
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint64_t f0x134_64;
    union { uint32_t f0x13c_32; float f0x13c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89870_0) == 320, "");

struct s_140b89b80_1; /* likely: accessed elsewhere (types.h) */

struct s_140b89b80_2; /* likely: accessed elsewhere (types.h) */

struct class_141d5e630; /* likely: a class, its layout is in types.h */

struct s_140b89870_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89870_32) == 24, "");

// 0x140b89870 sub_140b89870 (783 bytes)
// likely: the result (heuristic)
struct s_140b89870_0 *sub_140b89870(struct s_140b89870_0 *a1, struct s_140b89b80_1 *a2, struct s_140b89b80_2 *a3, struct s_140b89870_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    struct s_140b89870_32 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_dc;
    uint32_t local_d4;
    uint8_t local_d0;
    uint8_t local_cc[36];

    sub_140b89b80(a1, a2, a3, a5, a6, a7);
    a1->f0x108_64 = (uint64_t)a4;
    v1 = a4->f0x4_32;
    v2 = a4->f0x8_32;
    local_e8 = a4->f0x0_32 ^ 0x80000000;
    local_e4 = v1 ^ 0x80000000;
    local_e0 = v2 ^ 0x80000000;
    local_dc = a4->f0x0_64;
    local_d4 = a4->f0x8_32;
    local_d0 = 1;
    v3 = (struct s_140b89870_32 *)sub_14038bc00(&local_e8, local_cc, (void *)a1 + 16);
    v4 = v3->f0x14_f32 - v3->f0x8_f32;
    v5 = (v3->f0x10_f32 - v3->f0x4_f32) * 0.5f;
    a1->f0x110_f32 = (v3->f0xc_f32 - v3->f0x0_f32) * 0.5f;
    a1->f0x114_f32 = v5;
    a1->f0x118_f32 = v4 * 0.5f;
    v6 = a1->f0x10_f32;
    v7 = a1->f0x28_f32 * 0.0f + a1->f0x18_f32 + a1->f0x38_f32 * 0.0f + a1->f0x48_f32 * 0.0f;
    a1->f0x11c_64 = ((uint64_t)as_u32(a1->f0x24_f32 * 0.0f + a1->f0x14_f32 + a1->f0x34_f32 * 0.0f + a1->f0x44_f32 * 0.0f) << 32) | as_u32(a1->f0x20_f32 * 0.0f + v6 + a1->f0x30_f32 * 0.0f + a1->f0x40_f32 * 0.0f);
    a1->f0x124_f32 = v7;
    v8 = a1->f0x20_f32;
    v9 = a1->f0x24_f32;
    v10 = a1->f0x28_f32;
    v11 = a1->f0x30_f32;
    v12 = a1->f0x34_f32;
    v13 = a1->f0x48_f32 * 0.0f;
    v14 = v6 * 0.0f;
    v15 = a1->f0x14_f32 * 0.0f;
    v16 = a1->f0x18_f32 * 0.0f;
    v17 = a1->f0x40_f32 * 0.0f;
    v18 = a1->f0x44_f32 * 0.0f;
    v19 = a1->f0x38_f32;
    a1->f0x128_64 = ((uint64_t)as_u32(v15 + v9 + v12 * 0.0f + v18) << 32) | as_u32(v14 + v8 + v11 * 0.0f + v17);
    a1->f0x130_f32 = v16 + v10 + v19 * 0.0f + v13;
    a1->f0x134_64 = ((uint64_t)as_u32(v9 * 0.0f + v15 + v12 + v18) << 32) | as_u32(v8 * 0.0f + v14 + v11 + v17);
    a1->f0x13c_f32 = v10 * 0.0f + v16 + v19 + v13;
    return a1;
}

/* sub_1404ad5f0 @ 0x1404ad5f0
 * 471 bytes, 3 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ad61b sub_1404b17d0
 *   0x1404ad628 sub_1404b2130
 *   0x1404ad635 sub_1404b17d0
 *   0x1404ad642 sub_1404b2130
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1404ad5f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1404ad5f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ad5f0_1) == 48, "");

struct s_1404ad5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[3];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ad5f0_0) == 704, "");

// 0x1404ad5f0 sub_1404ad5f0 (471 bytes)
// likely: the result (heuristic)
float sub_1404ad5f0(struct s_1404ad5f0_0 *a1, struct s_1404ad5f0_1 *a2)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t v5;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_98[4];
    uint32_t local_94;
    uint32_t local_88;
    uint32_t local_7c;
    uint32_t local_68;
    uint32_t local_5c;

    sub_1404b17d0(a1, &local_68);
    sub_1404b2130(a1, local_98);
    sub_1404b17d0(a1, &local_88);
    sub_1404b2130(a1, &local_a8);
    v1 = as_f32(local_a8);
    if (a1->f0x2b8_8 == 1) {
        v1 = (as_f32(local_7c) - as_f32(local_88)) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x2bc_32)) * 0.3f + v1;
    }
    v2 = as_f32(local_5c) - as_f32(local_68);
    v3 = as_f32(local_94);
    v4 = as_f32(local_a4);
    v5 = v_sitof32x4((uint128_t)a1->f0x2bc_32);
    a2->f0xc_32 = 0;
    v6 = v2 / as_f32((uint32_t)v5) * 0.3f;
    v7 = v1 * 0.5f;
    v8 = v3 * 0.5f;
    v9 = v4 * 0.5f;
    v10 = v6 + v6;
    a2->f0x14_f32 = v8;
    a2->f0x2c_f32 = v8;
    v11 = v8 + v8;
    v12 = v1 - v10;
    a2->f0x1c_f32 = v11;
    a2->f0x24_f32 = v11;
    v13 = v6 - v7;
    v14 = v12 + v6 - v7;
    a2->f0x0_f32 = v13;
    a2->f0x8_f32 = v14;
    a2->f0x4_f32 = 0.0f - v9;
    v15 = a2->f0xc_f32 - v9;
    a2->f0x10_f32 = v12 + v10 - v7;
    a2->f0x20_f32 = v13;
    a2->f0x18_f32 = v14;
    a2->f0xc_f32 = v15;
    v16 = a2->f0x14_f32 - v9;
    a2->f0x28_f32 = 0.0f - v7;
    a2->f0x14_f32 = v16;
    a2->f0x1c_f32 = a2->f0x1c_f32 - v9;
    a2->f0x24_f32 = a2->f0x24_f32 - v9;
    v17 = a2->f0x2c_f32 - v9;
    a2->f0x2c_f32 = v17;
    return v17;
}

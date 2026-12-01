/* sub_1413a6bf0 @ 0x1413a6bf0
 * 315 bytes, 1 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a6cfb sub_1413646c0
 *   0x1413a6d08 sub_141360190
 *   0x1413a6d18 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1413a6bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd4c40_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413a6bf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6bf0_1) == 24, "");

struct s_1413a6bf0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6bf0_0) == 32, "");

struct s_1413a6bf0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6bf0_2) == 24, "");

// 0x1413a6bf0 sub_1413a6bf0 (315 bytes)
// likely: the result (heuristic)
struct s_1413a6bf0_0 *sub_1413a6bf0(struct s_1413a6bf0_0 *a1, struct s_1413a6bf0_1 *a2, struct s_1413a6bf0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v14, v15;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x10_f32 - v2;
    v4 = a2->f0x8_f32 - v2;
    v5 = a2->f0xc_f32;
    v6 = a2->f0x14_f32 - v1;
    a1->f0xc_f32 = v2;
    v7 = v5 - v1;
    a1->f0x1c_f32 = v1;
    a1->f0x4_f32 = v3;
    a1->f0x0_f32 = v4;
    a1->f0x14_f32 = v6;
    a1->f0x10_f32 = v7;
    a1->f0x8_32 = 0;
    a1->f0x18_32 = 0;
    v8 = a3->f0x0_f32;
    v9 = a3->f0x8_f32 - v8;
    v10 = a3->f0x10_f32 - v8;
    local_3c = as_u32(v8);
    v11 = a3->f0x4_f32;
    local_2c = as_u32(v11);
    local_5c = as_u32(v2);
    local_48 = as_u32(v9);
    v12 = a3->f0xc_f32;
    local_44 = as_u32(v10);
    v13 = a3->f0x14_f32 - v11;
    local_58 = as_u32(v7);
    local_54 = as_u32(v6);
    local_4c = as_u32(v1);
    local_38 = as_u32(v12 - v11);
    v14 = a1->f0x0_32;
    local_34 = as_u32(v13);
    v15 = a1->f0x4_32;
    local_68 = v14;
    local_64 = v15;
    local_40 = 0;
    local_30 = 0;
    local_60 = 0;
    local_50 = 0;
    sub_1413646c0(a1, &local_68);
    sub_141360190(a1, &local_48);
    return a1;
}

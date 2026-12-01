/* sub_1417591b0 @ 0x1417591b0
 * 380 bytes, 1 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175927a sub_141756710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417591b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417591b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417591b0_3) == 16, "");

struct s_1417591b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417591b0_1) == 16, "");

struct s_1417591b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417591b0_0) == 12, "");

struct s_1417591b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417591b0_2) == 16, "");

// 0x1417591b0 sub_1417591b0 (380 bytes)
// likely: the result (heuristic)
struct s_1417591b0_0 *sub_1417591b0(struct s_1417591b0_0 *a1, struct s_1417591b0_1 *a2, struct s_1417591b0_2 *a3, struct s_1417591b0_3 *a4)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9;
    uint128_t v3;
    float v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_54;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_30;
    uint32_t local_24;

    *(uint64_u *)local_b8 = a4->f0x0_64;
    *(uint64_u *)local_a8 = a3->f0x0_64;
    v1 = *(uint32_u *)&local_a8[4];
    *(uint64_u *)local_98 = a2->f0x0_64;
    local_b0 = a4->f0x8_32;
    v2 = a3->f0x8_32;
    local_24 = local_b0;
    local_30 = *(uint32_u *)&local_b8[4];
    local_b0 = *(uint32_u *)local_b8;
    v3 = v_shuffle32x4((uint128_t)*(uint32_u *)local_98, *(uint128_u *)local_a8, 0, 4, 1, 5);
    *(uint32_u *)&local_a8[8] = v2;
    v4 = a2->f0x8_32;
    v5 = *(uint32_u *)&local_a8[8];
    local_60 = v3;
    v6 = *(uint32_u *)&local_98[4];
    local_90 = v4;
    v7 = local_b0;
    local_54 = ((uint64_t)v1 << 32) | v6;
    v8 = local_90;
    local_58 = v7;
    local_4c = local_30;
    v9 = local_24;
    local_48 = ((uint64_t)v5 << 32) | v8;
    local_40 = v9;
    sub_141756710(&local_88, &local_60);
    v10 = as_f32(a3->f0xc_32 ^ 0x80000000);
    v11 = as_f32((uint32_t)((uint128_t)a2->f0xc_32 ^ 0x80000000));
    v12 = as_f32(a4->f0xc_32 ^ 0x80000000);
    v13 = v12 * as_f32(local_6c);
    v14 = v10 * as_f32(local_74) + v11 * as_f32(local_80);
    v15 = v12 * as_f32(local_68);
    v16 = v10 * as_f32(local_78) + v11 * as_f32(local_84);
    a1->f0x0_f32 = v10 * as_f32(local_7c) + v11 * as_f32(local_88) + v12 * as_f32(local_70);
    a1->f0x8_f32 = v14 + v15;
    a1->f0x4_f32 = v16 + v13;
    return a1;
}

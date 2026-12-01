/* sub_14037cc80 @ 0x14037cc80
 * 486 bytes, 1 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037cd89 sub_140385720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14037cc80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037cc80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cc80_2) == 12, "");

struct s_14037cc80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cc80_0) == 16, "");

struct s_14037cc80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cc80_3) == 12, "");

struct s_14037cc80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cc80_1) == 12, "");

struct s_14037cc80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cc80_32) == 12, "");

struct s_14037cc80_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037cc80_33) == 12, "");

// 0x14037cc80 sub_14037cc80 (486 bytes)
// likely: the result (heuristic)
struct s_14037cc80_0 *sub_14037cc80(struct s_14037cc80_0 *a1, struct s_14037cc80_1 *a2, struct s_14037cc80_2 *a3, struct s_14037cc80_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    struct s_14037cc80_32 *v9;
    struct s_14037cc80_33 *v13;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = a3->f0x0_f32;
    v2 = a3->f0x8_f32;
    v3 = a3->f0x4_f32;
    v4 = a4->f0x4_f32 - v3;
    v5 = a2->f0x8_f32 - v2;
    v6 = a2->f0x0_f32;
    local_c8 = as_u32(a4->f0x0_f32 - v1);
    v7 = v6 - v1;
    v8 = a4->f0x8_f32 - v2;
    local_c4 = as_u32(v4);
    v9 = (struct s_14037cc80_32 *)a5;
    v10 = a2->f0x4_f32 - v3;
    local_bc = 0;
    local_c0 = as_u32(v8);
    v11 = v9->f0x0_f32 - v1;
    v12 = v9->f0x4_f32 - v3;
    local_ac = 0;
    local_9c = 0;
    local_b8 = as_u32(v11);
    v13 = (struct s_14037cc80_33 *)a6;
    v14 = v9->f0x8_f32 - v2;
    local_b4 = as_u32(v12);
    v15 = v13->f0x4_f32;
    local_b0 = as_u32(v14);
    v16 = v13->f0x0_f32 - v1;
    local_a4 = as_u32(v15 - v3);
    local_a8 = as_u32(v16);
    v17 = v13->f0x8_f32 - v2;
    local_98 = u128(0x3f80000000000000, 0x0);
    local_a0 = as_u32(v17);
    sub_140385720(&local_c8, &local_88);
    v18 = v10 * as_f32(local_78) + v7 * as_f32(local_88) + v5 * as_f32(local_68) + as_f32(local_58) * 0.0f;
    v19 = v10 * as_f32(local_74) + v7 * as_f32(local_84) + v5 * as_f32(local_64) + as_f32(local_54) * 0.0f;
    v20 = v10 * as_f32(local_70) + v7 * as_f32(local_80) + v5 * as_f32(local_60) + as_f32(local_50) * 0.0f;
    a1->f0x4_f32 = v18;
    a1->f0x8_f32 = v19;
    a1->f0xc_f32 = v20;
    a1->f0x0_f32 = 1.0f - v18 - v19 - v20;
    return a1;
}

/* sub_1403859a0 @ 0x1403859a0
 * 717 bytes, 14 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140385a23 sub_14036c520
 *   0x140385c57 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: i64@rax sub_1403859a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403859a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403859a0_1) == 12, "");

struct s_1403859a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403859a0_0) == 16, "");

struct s_1403859a0_32 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403859a0_32) == 44, "");

// 0x1403859a0 sub_1403859a0 (717 bytes)
// likely: the result (heuristic)
struct s_1403859a0_0 *sub_1403859a0(struct s_1403859a0_0 *a1, struct s_1403859a0_1 *a2)
{
    float v1, v2, v3, v5, v12, v13, v14, v22, v23, v24, v25;
    struct s_1403859a0_32 *v4;
    uint32_t v6, v7, v8, v9, v10, v11;
    bool v15;
    uint64_t v16, v17, v18, v19, v20, v21;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[64];
    uint8_t local_38[16];

    v1 = a2->f0x4_f32 * 182.04445f;
    local_88 = 0;
    local_80 = 0;
    v2 = a2->f0x8_f32 * 182.04445f;
    *(uint32_u *)local_38 = f32_to_i32_trunc(v1);
    v3 = a2->f0x0_f32 * 182.04445f;
    *(uint32_u *)&local_38[4] = f32_to_i32_trunc(v2);
    *(uint32_u *)&local_38[8] = f32_to_i32_trunc(v3);
    v4 = (struct s_1403859a0_32 *)sub_14036c520(local_78, local_38, &local_88);
    v5 = v4->f0x0_f32;
    v6 = v4->f0x4_32;
    v7 = v4->f0x8_32;
    if (0.0001f > as_f32(as_u32(v5) & 0x7fffffff) && 0.0001f > as_f32(v6 & 0x7fffffff) && 0.0001f > as_f32(v7 & 0x7fffffff)) {
        v8 = v4->f0x14_32;
        v9 = v4->f0x18_32;
        if (0.0001f > as_f32(v4->f0x10_32 & 0x7fffffff) && 0.0001f > as_f32(v8 & 0x7fffffff) && 0.0001f > as_f32(v9 & 0x7fffffff)) {
            v10 = v4->f0x24_32;
            v11 = v4->f0x28_32;
            if (0.0001f > as_f32(v4->f0x20_32 & 0x7fffffff) && 0.0001f > as_f32(v10 & 0x7fffffff) && 0.0001f > as_f32(v11 & 0x7fffffff)) {
                *(uint128_u *)a1 = *(uint128_u *)&g_1422b4be0;
                return a1;
            }
        }
    }
    v12 = v4->f0x28_f32;
    v13 = v4->f0x14_f32;
    v14 = v13 + v5 + v12;
    if (!(v14 > 0.0f)) {
        v15 = v13 > v5;
        v16 = v12 > *(float_u *)((void *)v4 + (uint64_t)v15 * 20) ? 2 : (uint32_t)v15;
        v17 = v16 << 2;
        v18 = *(int32_u *)(g_141b62688 + v17);
        v19 = v18 << 2;
        v20 = *(int32_u *)(g_141b62688 + v19);
        v21 = v20 << 2;
        v22 = 1.0f / f32_sqrt(*(float_u *)((void *)v4 + v16 * 20) - *(float_u *)((void *)v4 + v18 * 20) - *(float_u *)((void *)v4 + v20 * 20) + 1.0f);
        v23 = v22 * 0.5f;
        *(float_u *)(local_a8 + v17 + 112) = 0.5f / v22;
        *(float_u *)&local_38[12] = (*(float_u *)((void *)v4 + ((v20 + v19) << 2)) - *(float_u *)((void *)v4 + ((v18 + v21) << 2))) * v23;
        *(float_u *)(local_a8 + v19 + 112) = (*(float_u *)((void *)v4 + ((v18 + v17) << 2)) + *(float_u *)((void *)v4 + ((v16 + v19) << 2))) * v23;
        *(float_u *)(local_a8 + v21 + 112) = (*(float_u *)((void *)v4 + ((v20 + v17) << 2)) + *(float_u *)((void *)v4 + ((v16 + v21) << 2))) * v23;
        *(uint128_u *)a1 = *(uint128_u *)local_38;
        return a1;
    }
    v24 = 1.0f / f32_sqrt(v14 + 1.0f);
    v25 = v24 * 0.5f;
    a1->f0xc_f32 = 0.5f / v24;
    a1->f0x0_f32 = (v4->f0x18_f32 - v4->f0x24_f32) * v25;
    a1->f0x4_f32 = (v4->f0x20_f32 - v4->f0x8_f32) * v25;
    a1->f0x8_f32 = (v4->f0x4_f32 - v4->f0x10_f32) * v25;
    return a1;
}

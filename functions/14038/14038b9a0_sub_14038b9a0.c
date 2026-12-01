/* sub_14038b9a0 @ 0x14038b9a0
 * 586 bytes, 14 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038bbdf __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: i64@rax sub_14038b9a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038b9a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b9a0_1) == 16, "");

// 0x14038b9a0 sub_14038b9a0 (586 bytes)
// likely: the result (heuristic)
struct s_14038b9a0_1 *sub_14038b9a0(void *a1, struct s_14038b9a0_1 *a2)
{
    float v1, v10, v11, v12, v20, v21, v22, v23;
    void *v2, *v4;
    uint32_t v3, v5, v6, v7, v8, v9;
    bool v13;
    uint64_t v14, v15, v16, v17, v18, v19;
    uint8_t local_28[16];

    v1 = *(float_u *)a1;
    v2 = a1 + 4;
    v3 = *(uint32_u *)v2;
    v4 = a1 + 8;
    v5 = *(uint32_u *)v4;
    if (0.0001f > as_f32(as_u32(v1) & 0x7fffffff) && 0.0001f > as_f32(v3 & 0x7fffffff) && 0.0001f > as_f32(v5 & 0x7fffffff)) {
        v6 = *(uint32_u *)(a1 + 20);
        v7 = *(uint32_u *)(a1 + 24);
        if (0.0001f > as_f32(*(uint32_u *)(a1 + 16) & 0x7fffffff) && 0.0001f > as_f32(v6 & 0x7fffffff) && 0.0001f > as_f32(v7 & 0x7fffffff)) {
            v8 = *(uint32_u *)(a1 + 36);
            v9 = *(uint32_u *)(a1 + 40);
            if (0.0001f > as_f32(*(uint32_u *)(a1 + 32) & 0x7fffffff) && 0.0001f > as_f32(v8 & 0x7fffffff) && 0.0001f > as_f32(v9 & 0x7fffffff)) {
                *(uint128_u *)a2 = *(uint128_u *)&g_1422b4be0;
                return a2;
            }
        }
    }
    v10 = *(float_u *)(a1 + 40);
    v11 = *(float_u *)(a1 + 20);
    v12 = v11 + v1 + v10;
    if (!(v12 > 0.0f)) {
        v13 = v11 > v1;
        v14 = v10 > *(float_u *)(a1 + (uint64_t)v13 * 20) ? 2 : (uint32_t)v13;
        v15 = v14 << 2;
        v16 = *(int32_u *)(g_141b62688 + v15);
        v17 = v16 << 2;
        v18 = *(int32_u *)(g_141b62688 + v17);
        v19 = v18 << 2;
        v20 = 1.0f / f32_sqrt(*(float_u *)(a1 + v14 * 20) - *(float_u *)(a1 + v16 * 20) - *(float_u *)(a1 + v18 * 20) + 1.0f);
        v21 = v20 * 0.5f;
        *(float_u *)(local_28 + v15) = 0.5f / v20;
        *(float_u *)&local_28[12] = (*(float_u *)(a1 + ((v18 + v17) << 2)) - *(float_u *)(a1 + ((v16 + v19) << 2))) * v21;
        *(float_u *)(local_28 + v17) = (*(float_u *)(a1 + ((v16 + v15) << 2)) + *(float_u *)(a1 + ((v14 + v17) << 2))) * v21;
        *(float_u *)(local_28 + v19) = (*(float_u *)(a1 + ((v18 + v15) << 2)) + *(float_u *)(a1 + ((v14 + v19) << 2))) * v21;
        *(uint128_u *)a2 = *(uint128_u *)local_28;
        return a2;
    }
    v22 = 1.0f / f32_sqrt(v12 + 1.0f);
    v23 = v22 * 0.5f;
    a2->f0xc_f32 = 0.5f / v22;
    a2->f0x0_f32 = (*(float_u *)(a1 + 24) - *(float_u *)(a1 + 36)) * v23;
    a2->f0x4_f32 = (*(float_u *)(a1 + 32) - *(float_u *)v4) * v23;
    a2->f0x8_f32 = (*(float_u *)v2 - *(float_u *)(a1 + 16)) * v23;
    return a2;
}

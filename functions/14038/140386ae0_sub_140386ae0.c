/* sub_140386ae0 @ 0x140386ae0
 * 598 bytes, 14 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140386b1a sub_14036c520
 *   0x140386d16 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_140386ae0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c520_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140386ae0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386ae0_1) == 16, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

// 0x140386ae0 sub_140386ae0 (598 bytes)
// likely: the result (heuristic)
struct s_140386ae0_1 *sub_140386ae0(struct s_14036c520_1 *a1, struct s_140386ae0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v14, v15, v16, v17, v18, v19, v20;
    bool v7;
    uint64_t v8, v9, v10, v11, v12, v13;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[4];
    uint8_t local_48[16];

    sub_14036c520(&local_88, a1, &g_1423e7980);
    v1 = *(float_u *)local_60;
    v2 = as_f32(local_68);
    v3 = as_f32(local_70);
    v4 = as_f32(local_74);
    v5 = as_f32(local_84);
    if (!(0.0001f > as_f32(local_88 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v5) & 0x7fffffff)) || !(0.0001f > as_f32(local_80 & 0x7fffffff)) || !(0.0001f > as_f32(local_78 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v4) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v3) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v2) & 0x7fffffff)) || !(0.0001f > as_f32(local_64 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v1) & 0x7fffffff))) {
        v6 = v4 + as_f32(local_88) + v1;
        if (!(v6 > 0.0f)) {
            v7 = v4 > as_f32(local_88);
            v8 = v1 > *(float_u *)(&local_60[1] + (uint64_t)v7 * 20 - 41) ? 2 : (uint32_t)v7;
            v9 = v8 << 2;
            v10 = *(int32_u *)(g_141b62688 + v9);
            v11 = v10 << 2;
            v12 = *(int32_u *)(g_141b62688 + v11);
            v13 = v12 << 2;
            v14 = 1.0f / f32_sqrt(*(float_u *)(&local_60[1] + v8 * 20 - 41) - *(float_u *)(&local_60[1] + v10 * 20 - 41) - *(float_u *)(&local_60[1] + v12 * 20 - 41) + 1.0f);
            v15 = v14 * 0.5f;
            *(float_u *)(&local_60[1] + v9 + 23) = 0.5f / v14;
            *(float_u *)&local_48[12] = (*(float_u *)(&local_60[1] + ((v12 + v11) << 2) - 41) - *(float_u *)(&local_60[1] + ((v10 + v13) << 2) - 41)) * v15;
            *(float_u *)(&local_60[1] + v11 + 23) = (*(float_u *)(&local_60[1] + ((v10 + v9) << 2) - 41) + *(float_u *)(&local_60[1] + ((v8 + v11) << 2) - 41)) * v15;
            *(float_u *)(&local_60[1] + v13 + 23) = (*(float_u *)(&local_60[1] + ((v12 + v9) << 2) - 41) + *(float_u *)(&local_60[1] + ((v8 + v13) << 2) - 41)) * v15;
            *(uint128_u *)a2 = *(uint128_u *)local_48;
        } else {
            v16 = v3 - as_f32(local_64);
            v17 = v2 - as_f32(local_80);
            v18 = v5 - as_f32(local_78);
            v19 = 1.0f / f32_sqrt(v6 + 1.0f);
            v20 = v19 * 0.5f;
            a2->f0xc_f32 = 0.5f / v19;
            a2->f0x0_f32 = v16 * v20;
            a2->f0x4_f32 = v17 * v20;
            a2->f0x8_f32 = v18 * v20;
        }
    } else {
        *(uint128_u *)a2 = *(uint128_u *)&g_1422b4be0;
    }
    return a2;
}

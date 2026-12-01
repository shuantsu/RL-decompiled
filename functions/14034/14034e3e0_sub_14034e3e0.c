/* sub_14034e3e0 @ 0x14034e3e0
 * 692 bytes, 17 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034e436 (indirect)
 *   0x14034e461 (indirect)
 *   0x14034e472 sub_14036c520
 *   0x14034e672 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_14034e3e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034e3e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034e3e0_1) == 48, "");

// 0x14034e3e0 sub_14034e3e0 (692 bytes)
// likely: that there is no result (heuristic)
void sub_14034e3e0(uint64_t a1, struct s_14034e3e0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v18, v19, v20, v21, v22, v23;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v25;
    bool v17;
    uint128_t v26;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_5f[7];
    uint8_t local_58[16];

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_a8) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    sub_14036c520(&local_98, local_a8, &g_1423e7980);
    v6 = as_f32(local_70);
    v7 = as_f32(local_78);
    v8 = as_f32(local_80);
    v9 = as_f32(local_84);
    v10 = as_f32(local_94);
    if (!(0.0001f > as_f32(local_98 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v10) & 0x7fffffff)) || !(0.0001f > as_f32(local_90 & 0x7fffffff)) || !(0.0001f > as_f32(local_88 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v9) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v8) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v7) & 0x7fffffff)) || !(0.0001f > as_f32(local_74 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v6) & 0x7fffffff))) {
        v11 = v9 + as_f32(local_98) + v6;
        if (v11 > 0.0f) {
            v12 = v8 - as_f32(local_74);
            v13 = v7 - as_f32(local_90);
            v14 = v10 - as_f32(local_88);
            v15 = 1.0f / f32_sqrt(v11 + 1.0f);
            v16 = v15 * 0.5f;
            *(float_u *)&local_a8[12] = 0.5f / v15;
            *(float_u *)local_a8 = v12 * v16;
            *(float_u *)&local_a8[4] = v13 * v16;
            *(float_u *)&local_a8[8] = v14 * v16;
            *(uint128_u *)a3 = *(uint128_u *)local_a8;
            return;
        }
        v17 = v9 > as_f32(local_98);
        v18 = v6 > *(float_u *)(local_5f + (uint64_t)v17 * 20 - 57) ? 2 : (uint32_t)v17;
        v19 = v18 << 2;
        v20 = *(int32_u *)(g_141b62688 + v19);
        v21 = v20 << 2;
        v22 = *(int32_u *)(g_141b62688 + v21);
        v23 = v22 << 2;
        v24 = 1.0f / f32_sqrt(*(float_u *)(local_5f + v18 * 20 - 57) - *(float_u *)(local_5f + v20 * 20 - 57) - *(float_u *)(local_5f + v22 * 20 - 57) + 1.0f);
        v25 = v24 * 0.5f;
        *(float_u *)(local_5f + v19 + 7) = 0.5f / v24;
        *(float_u *)&local_58[12] = (*(float_u *)(local_5f + ((v22 + v21) << 2) - 57) - *(float_u *)(local_5f + ((v20 + v23) << 2) - 57)) * v25;
        *(float_u *)(local_5f + v21 + 7) = (*(float_u *)(local_5f + ((v18 + v21) << 2) - 57) + *(float_u *)(local_5f + ((v20 + v19) << 2) - 57)) * v25;
        *(float_u *)(local_5f + v23 + 7) = (*(float_u *)(local_5f + ((v18 + v23) << 2) - 57) + *(float_u *)(local_5f + ((v22 + v19) << 2) - 57)) * v25;
        v26 = *(uint128_u *)local_58;
    } else {
        v26 = *(uint128_u *)&g_1422b4be0;
    }
    *(uint128_u *)local_a8 = v26;
    *(uint128_u *)a3 = *(uint128_u *)local_a8;
    return;
}

/* sub_1407c2130 @ 0x1407c2130
 * 823 bytes, 15 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c22ac sub_1407d9bf0
 *   0x1407c2348 sub_140388900
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422dc0a8 g_1422dc0a8 read 4
 * interface:
 *   signature: i32@rax sub_1407c2130(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407c2130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c2130_0) == 104, "");

struct s_1407c2130_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c2130_3) == 12, "");

// 0x1407c2130 sub_1407c2130 (823 bytes)
// likely: the result (heuristic)
int32_t sub_1407c2130(struct s_1407c2130_0 *a1, uint16_t a2, uint16_t a3, struct s_1407c2130_3 *a4, uint32_t a5)
{
    void *v1, *v20, *v22;
    uint64_t v2, v3, v5, v6, v11, v13, v14, v15, v16, v17, v19, v21, v23, v24;
    float v4, v8, v25, v26, v27, v28, v29, v30;
    uint32_t v7, v9, v10, v12, v18;
    int32_t v31;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;

    v1 = (void *)a1->f0x60_64;
    local_150 = 0;
    local_160 = 0;
    v2 = (uint64_t)a2 * 56 + (uint64_t)v1;
    v3 = *(uint64_u *)v2;
    local_130 = *(uint32_u *)(v2 + 8);
    *(uint64_u *)local_138 = v3;
    v4 = *(float_u *)&local_138[4];
    *(uint32_u *)local_158 = v3;
    *(float_u *)&local_158[4] = v4;
    v5 = (uint64_t)a3 * 56 + (uint64_t)v1;
    v6 = *(uint64_u *)v5;
    v7 = *(uint32_u *)(v5 + 8);
    *(uint64_u *)local_148 = v6;
    v8 = *(float_u *)&local_148[4];
    *(float_u *)&local_168[4] = v8;
    *(uint32_u *)local_168 = v6;
    local_140 = v7;
    if ((int32_t)a4->f0x8_32 < 1) {
        return 0;
    }
    v9 = a5;
    v10 = local_150;
    v11 = *(uint64_u *)local_158;
    v12 = local_160;
    v13 = *(uint64_u *)local_168;
    v14 = 0;
    v15 = 0;
    for (;;) {
        v16 = (uint64_t)*(uint16_u *)(v14 + a4->f0x0_64) * 56 + a1->f0x60_64;
        v17 = *(uint64_u *)v16;
        v18 = *(uint32_u *)(v16 + 8);
        local_128 = v17;
        local_120 = v18;
        if (v9 != 0) {
            sub_1407d9bf0(&local_128, local_138, local_148, 1, *(uint32_u *)&g_1422dc0a8, /*out rax*/ &v19);
            if ((uint32_t)v19 != 0) break;
        }
        local_110 = 0;
        local_100 = 0;
        v20 = (void *)a4->f0x0_64;
        v21 = (int32_t)(v15 + 1) % (int32_t)a4->f0x8_32;
        local_108 = v17;
        local_f8 = v13;
        local_f0 = v12;
        v22 = (void *)a1->f0x60_64;
        v23 = (uint64_t)*(uint16_u *)(v20 + (v21 << 1)) * 56;
        local_e8 = v11;
        local_e0 = v10;
        v24 = *(uint64_u *)(v22 + v23);
        *(uint64_u *)local_168 = 0;
        local_160 = 0;
        *(uint64_u *)local_158 = 0;
        local_150 = 0;
        local_118 = v24;
        sub_140388900(&local_e8, &local_f8, &local_108, &local_118, local_168, local_158);
        v25 = *(float_u *)local_168;
        v26 = *(float_u *)&local_168[4];
        v27 = v25 - *(float_u *)local_158;
        v28 = as_f32(local_160);
        v29 = v26 - *(float_u *)&local_158[4];
        v30 = v28 - as_f32(local_150);
        if (!(1.0f > v29 * v29 + v27 * v27 + v30 * v30)) goto continue_b11;
        if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v25 - as_f32((uint32_t)v3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v26 - v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v28 - 0.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto continue_b11;
            }
        }
        if (!(0.1f > as_f32(as_u32(v25 - as_f32((uint32_t)v6)) & 0x7fffffff)) || !(0.1f > as_f32(as_u32(v26 - v8) & 0x7fffffff)) || !(0.1f > as_f32(as_u32(v28 - 0.0f) & 0x7fffffff))) break;
    continue_b11:
        v31 = (uint32_t)v15 + 1;
        if (v31 >= (int32_t)a4->f0x8_32) {
            return 0;
        }
        v14 = v14 + 2;
        v15 = (uint32_t)v31;
    }
    return 1;
}

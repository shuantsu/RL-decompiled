/* sub_140409c40 @ 0x140409c40
 * 715 bytes, 29 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140409c7c sub_1402d7bd0
 *   0x140409c9f sub_140324c10
 *   0x140409cdd sub_1403ed2d0
 *   0x140409d02 sub_1402d7bd0
 *   0x140409d25 sub_140324c10
 *   0x140409d66 sub_1403ed1d0
 *   0x140409e38 sub_1402d5360
 *   0x140409ec2 sub_1403ed390
 *   0x140409ed6 sub_1403f64c0
 *   0x140409ee7 sub_1402d5360
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 * interface:
 *   signature: i64@rax sub_140409c40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ee7d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1403ed390_2; /* likely: accessed elsewhere (types.h) */

struct s_140409c40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140409c40_2) == 16, "");

struct s_140409c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140409c40_0) == 296, "");

struct s_1403ed390_3; /* likely: accessed elsewhere (types.h) */

// 0x140409c40 sub_140409c40 (715 bytes)
// likely: the result (heuristic)
uint64_t sub_140409c40(struct s_140409c40_0 *a1, uint32_t a2, struct s_140409c40_2 *a3, struct s_1403ed390_2 *a4, uint64_t a5)
{
    int32_t v1, v2, v3, v4, v7, v8, v9, v10, v26;
    uint64_t v5, v11, v13, v24, v25, v27;
    void *v6;
    uint32_t v12, v28;
    float v14, v18, v19, v20, v21, v22, v23;
    uint128_t v15, v16, v17;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        v1 = a1->f0x124_32;
        v2 = a1->f0x120_32;
        v3 = v2 + 16;
        a1->f0x120_32 = v3;
        if (v3 > v1) {
            v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 1);
            a1->f0x124_32 = v4;
            v5 = a1->f0x118_64;
            if (v5 != 0 || v4 >= 1) {
                a1->f0x118_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
            }
        }
        v6 = (void *)a1->f0x118_64;
        *(uint128_u *)(v6 + v2) = *(uint128_u *)a3;
        return (uint64_t)v6;
    }
    if (a2 == 1) {
        sub_1403ed2d0(&local_48, a3);
        v7 = a1->f0x120_32;
        v8 = a1->f0x124_32;
        v9 = v7 + 12;
        a1->f0x120_32 = v9;
        if (v9 > v8) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 1);
            a1->f0x124_32 = v10;
            v11 = a1->f0x118_64;
            if (v11 != 0 || v10 >= 1) {
                a1->f0x118_64 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
            }
        }
        v12 = local_40;
        v13 = v7 + a1->f0x118_64;
        *(uint64_u *)v13 = local_48;
        *(uint32_u *)(v13 + 8) = v12;
        return v12;
    }
    if (a2 != 4) {
        if (a2 == 2) {
            v14 = a3->f0xc_f32;
            v15 = a3->f0x0_32;
            v16 = a3->f0x4_32;
            v17 = a3->f0x8_32;
            if (!(0.0f > v14)) {
                v18 = v14;
            } else {
                v15 = v15 ^ 0x80000000;
                v18 = as_f32((uint32_t)((uint128_t)as_u32(v14) ^ 0x80000000));
                v16 = v16 ^ 0x80000000;
                v17 = v17 ^ 0x80000000;
            }
            v19 = as_f32((uint32_t)v15) * as_f32((uint32_t)v15) + as_f32((uint32_t)v16) * as_f32((uint32_t)v16) + as_f32((uint32_t)v17) * as_f32((uint32_t)v17) + v18 * v18;
            if (!(v19 > 1e-8f)) {
                v20 = *(float_u *)&g_1422b4be0;
                v21 = *(float_u *)&g_1422b4be4;
                v22 = *(float_u *)&g_1422b4be8;
            } else {
                v23 = 1.0f / f32_sqrt(v19);
                v20 = as_f32((uint32_t)v15) * v23;
                v21 = as_f32((uint32_t)v16) * v23;
                v22 = as_f32((uint32_t)v17) * v23;
            }
            v24 = sub_1402d5360((void *)a1 + 280, 6);
            v25 = (int32_t)v24 + a1->f0x118_64;
            *(uint16_u *)v25 = 0x7fff - (uint16_t)f32_to_i32_trunc(v20 * -32767.0f);
            *(uint16_u *)(v25 + 2) = 0x7fff - (uint16_t)f32_to_i32_trunc(v21 * -32767.0f);
            v26 = f32_to_i32_trunc(v22 * -32767.0f);
            *(uint16_u *)(v25 + 4) = 0x7fff - (uint16_t)v26;
            return (uint32_t)v26;
        }
        if (a2 != 3) {
            if (a2 != 5) {
                return (uint64_t)a4;
            }
            sub_1403f64c0(&shadow_1, a3);
        } else {
            sub_1403ed390(&shadow_1, a3, a4, a5);
        }
    } else {
        sub_1403ed1d0(&shadow_1, a3);
    }
    v27 = sub_1402d5360((void *)a1 + 280, 4);
    v28 = shadow_1;
    *(uint32_u *)((int32_t)v27 + a1->f0x118_64) = v28;
    a4 = (struct s_1403ed390_2 *)(uint64_t)v28;
    return (uint64_t)a4;
}

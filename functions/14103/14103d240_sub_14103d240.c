/* sub_14103d240 @ 0x14103d240
 * 958 bytes, 30 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103d3a7 memset (import)
 *   0x14103d3cb sub_14103d8f0
 *   0x14103d4ac sub_14103ad80
 *   0x14103d4d0 sub_14103ad80
 *   0x14103d584 memset (import)
 *   0x14103d5ca sub_141039a80
 *   0x14103d5e5 sub_14103d600
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_14103d240(v128 a0@xmm0, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103d240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103d240_1) == 20, "");

struct s_14103d240_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[24];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103d240_2) == 73, "");

// 0x14103d240 sub_14103d240 (958 bytes)
// likely: that there is no result (heuristic)
void sub_14103d240(uint128_t a1, struct s_14103d240_1 *a2, struct s_14103d240_2 *a3)
{
    uint8_t v1, v4, v13, v14;
    uint128_t v2, v3, v9, v11, v20, v23, v24, v25, v26, v28;
    uint32_t v5, v12, v29;
    uint64_t v6, v7, v15, v16, v17, v18;
    void *v8, *v10, *v19, *v21, *v22, *v27;
    float v30;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2->f0x12_16 == 0) {
        a1 = 0;
    }
    v1 = a3->f0x48_8;
    shadow_1 = v1;
    shadow_2 = 0;
    if ((v1 & 1) == 0) {
        v2 = u128(0x4f0000004f000000, 0x4f0000004f000000);
        v3 = u128(0xcf000000cf000000, 0xcf000000cf000000);
    } else {
        v4 = a2->f0x8_8;
        if (!(as_f32((uint32_t)a1) > 0.0f)) {
            if (v4 == 0) {
                v2 = u128(0x4f0000004f000000, 0x4f0000004f000000);
                v3 = u128(0xcf000000cf000000, 0xcf000000cf000000);
            } else {
                memset(a3->f0x0_64, 0, (uint64_t)v4 << 2) /* likely */;
                v2 = u128(0x4f0000004f000000, 0x4f0000004f000000);
                v3 = u128(0xcf000000cf000000, 0xcf000000cf000000);
            }
        } else {
            v5 = 0;
            do {
                v6 = a2->f0x10_16;
                v7 = v5;
                v8 = (void *)(a2->f0x0_64 + ((v7 * v6) << 2));
                v9 = u128(0x4f0000004f000000, 0x4f0000004f000000);
                v10 = v8;
                v11 = u128(0xcf000000cf000000, 0xcf000000cf000000);
                do {
                    v9 = v_fmin_x86_32x4(v9, *(uint128_u *)v10);
                    v11 = v_fmax_x86_32x4(v11, *(uint128_u *)v10);
                    v10 = v10 + 16;
                } while ((uint64_t)v10 < (v6 >> 2 << 4) + (uint64_t)v8);
                v12 = v5 + 1;
                *(float_u *)(a3->f0x0_64 + (v7 << 2)) = f32_max_x86(as_f32((uint32_t)(insert128(v9, as_u32(f32_min_x86(f32_min_x86(f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 5, 5))), as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 2, 6, 6))), as_f32((uint32_t)v_shuffle32x4(v9, v9, 3, 3, 7, 7)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 5, 5))), as_f32((uint32_t)v_shuffle32x4(v11, v11, 2, 2, 6, 6))), as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7)))) * (as_f32((uint32_t)a1) * 1.0009619f);
                v5 = v12;
            } while (v5 < v4);
            v2 = u128(0x4f0000004f000000, 0x4f0000004f000000);
            v3 = u128(0xcf000000cf000000, 0xcf000000cf000000);
        }
    }
    if ((v1 & 4) != 0) {
        sub_14103d8f0(a3, a1, a2);
        v2 = u128(0x4f0000004f000000, 0x4f0000004f000000);
        v3 = u128(0xcf000000cf000000, 0xcf000000cf000000);
    }
    if ((v1 & 2) == 0) {
        v13 = v1;
    } else {
        v14 = a2->f0x8_8;
        if (!(as_f32((uint32_t)a1) > 0.0f)) {
            if (v14 == 0) {
                v13 = v1;
            } else {
                memset(a3->f0x8_64, 0, (uint64_t)v14 << 2) /* likely */;
                v13 = v1;
            }
        } else {
            v15 = 0;
            do {
                v16 = a2->f0x10_16;
                v17 = (uint32_t)v15;
                v18 = a3->f0x28_64 + ((uint64_t)((uint32_t)(v15 * 3) << 2) << 2);
                v19 = (void *)(v18 + 16);
                v20 = *(uint128_u *)v19;
                v21 = (void *)(a2->f0x0_64 + ((v17 * v16) << 2));
                local_e8 = *(uint128_u *)v18;
                v22 = (void *)(v18 + 32);
                v23 = *(uint128_u *)v22;
                local_d8 = v20;
                v24 = *(uint128_u *)v21;
                local_c8 = v23;
                v25 = *(uint128_u *)(v21 + 16);
                local_b8 = v24;
                v26 = *(uint128_u *)(v21 + 32);
                *(uint128_u *)local_108 = v2;
                local_98 = v26;
                *(uint128_u *)local_f8 = v3;
                local_a8 = v25;
                sub_14103ad80(&local_e8, &local_b8, local_108, local_f8);
                v27 = v21 + (((v16 >> 2) - 3) << 4);
                sub_14103ad80(v21, v27, local_108, local_f8);
                v28 = *(uint128_u *)v27;
                v29 = shadow_2 + 1;
                shadow_2 = v29;
                *(uint128_u *)v18 = v28;
                *(uint128_u *)v19 = *(uint128_u *)(v27 + 16);
                v30 = f32_min_x86(*(float_u *)local_108, *(float_u *)&local_108[4]);
                *(uint128_u *)v22 = *(uint128_u *)(v27 + 32);
                *(float_u *)(a3->f0x8_64 + (v17 << 2)) = f32_max_x86(as_f32(as_u32(f32_min_x86(f32_min_x86(v30, *(float_u *)&local_108[8]), *(float_u *)&local_108[12])) & 0x7fffffff), f32_max_x86(f32_max_x86(f32_max_x86(*(float_u *)local_f8, *(float_u *)&local_f8[4]), *(float_u *)&local_f8[8]), *(float_u *)&local_f8[12])) * (as_f32((uint32_t)a1) * 1.0009619f);
                v15 = v29;
            } while (v29 < v14);
            v13 = shadow_1;
        }
    }
    if ((v13 & 0x10) != 0) {
        sub_141039a80(a3, a1, a2);
    }
    if ((v13 & 0x20) != 0) {
        sub_14103d600(a3, a1, a2);
    }
    return;
}

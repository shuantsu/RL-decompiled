/* sub_140538740 @ 0x140538740
 * 1152 bytes, 6 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405387e6 sub_1402d2e70
 *   0x140538846 sub_1409cf9b0
 *   0x14053886b sub_140375a70
 *   0x140538ab6 sub_1405399d0
 *   0x140538add (indirect)
 *   0x140538af2 sub_140324820
 *   0x140538b15 sub_1402d2e70
 *   0x140538b68 sub_1409cf9b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140538740(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140538740_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140538740_3) == 76, "");

struct s_140538740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140538740_32) == 8, "");

struct s_140538740_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140538740_33) == 8, "");

// 0x140538740 sub_140538740 (1152 bytes)
// likely: the result (heuristic)
uint64_t sub_140538740(uint64_t a1, void *a2, uint64_t a3, struct s_140538740_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_140538740_32 *v1;
    struct s_140538740_33 *v2;
    int32_t v3, v4;
    void *v5, *v8, *v9, *v11, *v13;
    uint64_t v6, v36, v37;
    uint128_t v7, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    float v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint8_t local_108;
    uint16_t local_107;
    uint8_t local_105;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;

    v1 = (struct s_140538740_32 *)a5;
    v2 = (struct s_140538740_33 *)a6;
    v3 = v2->f0x0_32 + (a8 * 130 + 2);
    v4 = a7 * 130 + 2 + v2->f0x4_32;
    sub_1402d2e70(&local_100, a9);
    sub_1409cf9b0(a4, (float)(v3 - 1), (float)(v4 - 1), 130.0f, 0x43020000, 0, 0, 0, 0, &local_100, 0, 1);
    v5 = (void *)a4->f0x40_64;
    v6 = (int32_t)a4->f0x48_32;
    v7 = sub_140375a70(0, *(uint128_u *)(v5 + 16), *(uint128_u *)(v5 + 32), *(uint128_u *)(v5 + 48));
    v8 = v5 + v6 * 80;
    v9 = v8 - 80;
    v10 = *(uint128_u *)v9;
    v11 = v8 - 64;
    v12 = *(uint128_u *)v11;
    v13 = v8 - 48;
    v14 = *(uint128_u *)v13;
    v15 = *(uint128_u *)(v8 - 32);
    v16 = *(uint128_u *)v9;
    v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), __clobbered_xmm3));
    v18 = *(uint128_u *)v11;
    v19 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), __clobbered_xmm3));
    v20 = *(uint128_u *)v13;
    v21 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), __clobbered_xmm3));
    v22 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), __clobbered_xmm3));
    v23 = (float)v3;
    v24 = (float)v4;
    v25 = as_f32((uint32_t)v21) * 0.0f;
    v26 = as_f32((uint32_t)v19) * v24 + as_f32((uint32_t)v17) * v23 + v25 + as_f32((uint32_t)v22);
    v27 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 5, 5)) * 0.0f;
    v28 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 5, 5));
    v29 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5));
    v30 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 5, 5));
    v31 = v28 * v24 + v29 * v23 + v27 + v30;
    v32 = (float)(v3 + 128);
    v33 = (float)(v4 + 128);
    v34 = as_f32((uint32_t)v19) * v33 + as_f32((uint32_t)v17) * v32 + v25 + as_f32((uint32_t)v22);
    v35 = v28 * v33 + v29 * v32 + v27 + v30;
    local_f0 = (int32_t)f32_to_i32_nearest(v26 + v26 + 0.5f) >> 1;
    local_ec = (int32_t)f32_to_i32_nearest(v31 + v31 + 0.5f) >> 1;
    local_e8 = (int32_t)f32_to_i32_nearest(v34 + v34 + 0.5f) >> 1;
    local_e4 = (int32_t)f32_to_i32_nearest(v35 + v35 + 0.5f) >> 1;
    if (v1->f0x0_64 == 0) {
        local_107 = 0x4040;
        local_108 = 64;
        local_105 = 255;
        sub_1402d2e70(&local_100, &local_108);
        v36 = sub_1409cf9b0(a4, v23, v24, 128.0f, 0x43000000, 0, 0, 0, 0, &local_100, 0, 1);
    } else {
        sub_1405399d0(v1, &local_100, 0);
        VCALL(a2, 1)(a2, v1->f0x0_64, &local_100, a3, a4, &local_f0) /* likely */;
        local_f8 = 0;
        v37 = local_100;
        if (v37 == 0) {
            v36 = 0;
        } else {
            v36 = sub_140324820(v37) /* likely */;
        }
    }
    return v36;
}

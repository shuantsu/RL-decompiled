/* sub_1418b7720 @ 0x1418b7720
 * 887 bytes, 14 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418b7720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b7720_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7720_3) == 12, "");

struct s_1418b7720_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7720_1) == 36, "");

// 0x1418b7720 sub_1418b7720 (887 bytes)
// likely: the result (heuristic)
float sub_1418b7720(void *a1, struct s_1418b7720_1 *a2, void *a3, struct s_1418b7720_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v24, v25,
        v26, v27, v28, v30, v31, v33, v34;
    void *v19, *v35, *v36;
    uint32_t v21, v37;
    uint64_t v22, v23, v32;
    uint128_t v29;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = *(float_u *)(a1 + 8);
    v2 = *(float_u *)(a1 + 4);
    v3 = *(float_u *)a1;
    v4 = *(float_u *)(a3 + 8);
    v5 = *(float_u *)a3;
    v6 = *(float_u *)(a3 + 4);
    v7 = a4->f0x8_f32;
    v8 = a4->f0x4_f32;
    v9 = a4->f0x0_f32;
    v10 = v5 * (v3 - v9) + v6 * (v2 - v8) + v4 * (v1 - v7);
    v11 = v9 + v5 * v10;
    v12 = v8 + v6 * v10;
    v13 = v7 + v4 * v10;
    v14 = v3 - v11;
    local_b8 = as_u32(v11);
    v15 = v2 - v12;
    local_b4 = as_u32(v12);
    v16 = v1 - v13;
    local_b0 = as_u32(v13);
    v17 = v15 * a2->f0x4_f32 + v14 * a2->f0x0_f32 + v16 * a2->f0x8_f32;
    v18 = v15 * a2->f0x10_f32 + v14 * a2->f0xc_f32 + v16 * a2->f0x14_f32;
    v19 = (void *)a5;
    v20 = v15 * a2->f0x1c_f32 + v14 * a2->f0x18_f32 + v16 * a2->f0x20_f32;
    local_c8 = as_u32(v4 * v15 - v6 * v16);
    local_c4 = as_u32(v5 * v16 - v4 * v14);
    local_c0 = as_u32(v6 * v14 - v5 * v15);
    local_e8 = as_u32(v17 + v11);
    local_d4 = as_u32(v5 * v20 - v4 * v17);
    local_e0 = as_u32(v20 + v13);
    local_e4 = as_u32(v18 + v12);
    local_d8 = as_u32(v4 * v18 - v6 * v20);
    local_d0 = as_u32(v6 * v17 - v5 * v18);
    v21 = 0;
    do {
        v22 = (int64_t)(int32_t)v21 << 2;
        v23 = (uint64_t)&local_e8 + v22;
        if ((int32_t)(*(uint32_u *)(v23 + 16) ^ *(uint32_u *)(v23 + 32)) > -1) {
            v24 = *(float_u *)(a1 + v22);
            v25 = *(float_u *)v23;
            if (!(v24 > v25)) {
                v26 = v24;
                v24 = v25;
            } else {
                v26 = v25;
            }
        } else {
            v27 = *(float_u *)(a3 + v22);
            v28 = *(float_u *)(a1 + v22);
            v29 = (uint128_t)as_u64((double)(1.0f - v27 * v27)) & 0x7fffffffffffffff;
            v30 = *(float_u *)(v23 + 48);
            v31 = *(float_u *)v23;
            v32 = v_fconvert64to32x2(v_fsqrt64x2(insert128(v29, as_u64(as_f64((uint64_t)v29) * (double)(v15 * v15 + v14 * v14 + v16 * v16)), 0, 64)));
            if (!((v31 + v28) * 0.5f > v30)) {
                v26 = v30 - as_f32((uint32_t)v32);
                v24 = f32_max_x86(v31, v28);
            } else {
                v26 = f32_min_x86(v31, v28);
                v24 = v30 + as_f32((uint32_t)v32);
            }
        }
        v33 = v26 + -0.0001f;
        v34 = v24 + 0.0001f;
        v35 = v19 + v22;
        if (!(v33 >= *(float_u *)v35)) {
            *(float_u *)v35 = v33;
        }
        v36 = v35 + 12;
        if (v34 > *(float_u *)v36) {
            *(float_u *)v36 = v34;
        }
        v37 = v21 + 1;
        v21 = v37;
    } while (v21 < 3);
    return v33;
}

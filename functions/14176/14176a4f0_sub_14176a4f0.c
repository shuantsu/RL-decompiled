/* sub_14176a4f0 @ 0x14176a4f0
 * 643 bytes, 16 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14176a4f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176a4f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176a4f0_0) == 16, "");

// 0x14176a4f0 sub_14176a4f0 (643 bytes)
// likely: the result (heuristic)
struct s_14176a4f0_0 *sub_14176a4f0(struct s_14176a4f0_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v7, v8, v9, v13, v14, v15, v19, v21, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v39, v40, v41;
    bool v5;
    uint32_t v6, v10, v22;
    void *v11, *v17, *v23, *v37;
    uint64_t v12, v16, v18, v20, v24, v38;

    if ((uint32_t)a3 == 0) {
        v1 = -1.0f;
        v2 = as_f32(__undef32());
        v3 = as_f32(__undef32());
        v4 = as_f32(__undef32());
    } else {
        v5 = (uint32_t)a3 < 4;
        if (v5) {
            v6 = 0;
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 0.0f;
        } else {
            v10 = ((uint32_t)(a3 - 4) >> 2) + 1;
            v7 = 0.0f;
            v11 = a2 + 20;
            v8 = 0.0f;
            v9 = 0.0f;
            v12 = v10;
            do {
                v7 = v7 + *(float_u *)(v11 - 20) + *(float_u *)(v11 - 8) + *(float_u *)(v11 + 4) + *(float_u *)(v11 + 16);
                v8 = v8 + *(float_u *)(v11 - 16) + *(float_u *)(v11 - 4) + *(float_u *)(v11 + 8) + *(float_u *)(v11 + 20);
                v9 = v9 + *(float_u *)(v11 - 12) + *(float_u *)v11 + *(float_u *)(v11 + 12) + *(float_u *)(v11 + 24);
                v11 = v11 + 48;
                v12 = v12 - 1;
            } while (v12 != 0);
            v6 = v10 << 2;
        }
        if (v6 >= (uint32_t)a3) {
            v13 = v7;
            v14 = v8;
            v15 = v9;
        } else {
            v16 = v6;
            v17 = a2 + ((v16 + ((v16 + 1) << 1)) << 2);
            v18 = (uint32_t)a3 - v6;
            do {
                v13 = v7 + *(float_u *)(v17 - 8);
                v14 = v8 + *(float_u *)(v17 - 4);
                v15 = v9 + *(float_u *)v17;
                v7 = v13;
                v17 = v17 + 12;
                v8 = v14;
                v9 = v15;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        v19 = 1.0f / (float)(int64_t)(uint64_t)(uint32_t)a3;
        v2 = v13 * v19;
        v3 = v14 * v19;
        v4 = v15 * v19;
        if (v5) {
            v20 = 0;
            v21 = -1.0f;
        } else {
            v22 = ((uint32_t)(a3 - 4) >> 2) + 1;
            v23 = a2 + 20;
            v21 = -1.0f;
            v24 = v22;
            do {
                v25 = *(float_u *)(v23 - 20) - v2;
                v26 = *(float_u *)(v23 - 16) - v3;
                v27 = *(float_u *)(v23 - 12) - v4;
                v28 = *(float_u *)(v23 - 8) - v2;
                v29 = *(float_u *)v23 - v4;
                v30 = *(float_u *)(v23 - 4) - v3;
                v31 = *(float_u *)(v23 + 4) - v2;
                v32 = *(float_u *)(v23 + 12) - v4;
                v33 = *(float_u *)(v23 + 8) - v3;
                v34 = *(float_u *)(v23 + 16) - v2;
                v35 = *(float_u *)(v23 + 24) - v4;
                v36 = *(float_u *)(v23 + 20) - v3;
                v21 = f32_max_x86(v36 * v36 + v34 * v34 + v35 * v35, f32_max_x86(v33 * v33 + v31 * v31 + v32 * v32, f32_max_x86(v30 * v30 + v28 * v28 + v29 * v29, f32_max_x86(v26 * v26 + v25 * v25 + v27 * v27, v21))));
                v23 = v23 + 48;
                v24 = v24 - 1;
            } while (v24 != 0);
            v20 = v22 << 2;
        }
        if ((uint32_t)v20 < (uint32_t)a3) {
            v37 = a2 + ((v20 + ((v20 + 1) << 1)) << 2);
            v38 = (uint32_t)a3 - (uint32_t)v20;
            do {
                v39 = *(float_u *)(v37 - 4) - v3;
                v40 = *(float_u *)(v37 - 8) - v2;
                v41 = *(float_u *)v37 - v4;
                v21 = f32_max_x86(v39 * v39 + v40 * v40 + v41 * v41, v21);
                v37 = v37 + 12;
                v38 = v38 - 1;
            } while (v38 != 0);
        }
        v1 = f32_sqrt(v21) + 0.0001f;
    }
    a1->f0xc_f32 = v1;
    a1->f0x0_f32 = v2;
    a1->f0x4_f32 = v3;
    a1->f0x8_f32 = v4;
    return a1;
}

/* sub_1407fda10 @ 0x1407fda10
 * 741 bytes, 23 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc08c g_1422dc08c read 4
 * interface:
 *   signature: i32@rax sub_1407fda10(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407fda10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fda10_1) == 28, "");

struct s_1407fda10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fda10_0) == 104, "");

// 0x1407fda10 sub_1407fda10 (741 bytes)
// likely: the result (heuristic)
int32_t sub_1407fda10(struct s_1407fda10_0 *a1, struct s_1407fda10_1 *a2, uint16_t a3)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9, v10, v11, v15, v16;
    float v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;

    v1 = a2->f0x18_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = 0xfffffffe;
    for (;;) {
        if (*(uint16_u *)(v2 + (v3 << 1)) != a3) goto continue_b19;
        if ((int32_t)v4 > -1) {
            v5 = v4;
        } else {
            v5 = (uint32_t)v1 + v4;
        }
        if (v3 == 0) {
            v6 = v1 - 1;
        } else {
            v6 = v4 + 1;
        }
        v7 = (void *)a1->f0x60_64;
        v8 = (uint64_t)*(uint16_u *)(v2 + ((int64_t)v5 << 1)) * 56 + (uint64_t)v7;
        v9 = *(uint64_u *)v8;
        v10 = (uint64_t)*(uint16_u *)(v2 + ((int64_t)v6 << 1)) * 56 + (uint64_t)v7;
        v11 = *(uint64_u *)v10;
        v12 = *(float_u *)(v10 + 8);
        v13 = as_f32((uint32_t)v9) - as_f32((uint32_t)v11);
        v14 = as_f32((uint32_t)(v9 >> 32)) - as_f32((uint32_t)(v11 >> 32));
        v15 = (uint64_t)*(uint16_u *)(v2 + ((int64_t)((int32_t)(v4 + 3) % v1) << 1)) * 56 + (uint64_t)v7;
        v16 = *(uint64_u *)v15;
        v17 = *(float_u *)(v8 + 8) - v12;
        v18 = v14 * v14 + v13 * v13 + v17 * v17;
        if (f32_unordered(v18, 1.0f) || f32_lessgreater(v18, 1.0f)) {
            if (!(1e-8f > v18)) {
                v19 = 1.0f / f32_sqrt(v18);
                v17 = v19 * v17;
                v14 = v19 * v14;
                v20 = v14;
                v21 = v17;
                v22 = v14;
                v13 = v19 * v13;
                v23 = v17;
            } else {
                v14 = 0.0f;
                v17 = 0.0f;
                v20 = 0.0f;
                v21 = 0.0f;
                v22 = 0.0f;
                v13 = 0.0f;
                v23 = 0.0f;
            }
        } else {
            v20 = v14;
            v21 = v17;
            v22 = v14;
            v23 = v17;
        }
        v24 = as_f32((uint32_t)v16) - as_f32((uint32_t)v11);
        v25 = as_f32((uint32_t)(v16 >> 32)) - as_f32((uint32_t)(v11 >> 32));
        v26 = *(float_u *)(v15 + 8) - v12;
        v27 = v25 * v25 + v24 * v24 + v26 * v26;
        if (f32_unordered(v27, 1.0f) || f32_lessgreater(v27, 1.0f)) {
            if (!(1e-8f > v27)) {
                v28 = 1.0f / f32_sqrt(v27);
                v22 = v20;
                v25 = v28 * v25;
                v24 = v28 * v24;
                v26 = v28 * v26;
                v23 = v21;
            } else {
                v22 = v14;
                v25 = 0.0f;
                v24 = 0.0f;
                v26 = 0.0f;
                v23 = v17;
            }
        }
        if (v22 * v25 + v13 * v24 + v26 * v23 > *(float_u *)&g_1422dc08c) {
            return 0;
        }
    continue_b19:
        if ((int32_t)((uint32_t)v4 + 3) < v1) {
            v3 = v3 + 1;
            v4 = (uint32_t)v4 + 1;
        } else {
            break;
        }
    }
    return 1;
}

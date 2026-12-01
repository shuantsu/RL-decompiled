/* sub_1407fde00 @ 0x1407fde00
 * 715 bytes, 19 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc0ac g_1422dc0ac read 4
 *   0x1424fe760 g_1424fe760 read 4
 * interface:
 *   signature: i32@rax sub_1407fde00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407b3440_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1407fde00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fde00_0) == 12, "");

struct s_1407fde00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fde00_1) == 104, "");

// 0x1407fde00 sub_1407fde00 (715 bytes)
// likely: the result (heuristic)
int32_t sub_1407fde00(struct s_1407fde00_0 *a1, struct s_1407fde00_1 *a2)
{
    int32_t v1;
    void *v2, *v3;
    int64_t v4;
    uint64_t v5, v6, v7, v8, v9, v14, v15;
    float v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;

    if (*(uint32_u *)&g_1424fe760 != 0) {
        return 1;
    }
    v1 = a1->f0x8_32;
    if (v1 < 3) {
        return 0;
    }
    v2 = (void *)a2->f0x60_64;
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    v5 = 1;
    for (;;) {
        v6 = (uint64_t)*(uint16_u *)(v3 + ((int64_t)(int32_t)(v4 != 0 ? (uint32_t)(v5 - 2) : (uint32_t)(v1 - 1)) << 1)) * 56 + (uint64_t)v2;
        v7 = *(uint64_u *)v6;
        v8 = (uint64_t)*(uint16_u *)(v3 + (v4 << 1)) * 56 + (uint64_t)v2;
        v9 = *(uint64_u *)v8;
        v10 = *(float_u *)(v8 + 8);
        v11 = as_f32((uint32_t)v7) - as_f32((uint32_t)v9);
        v12 = as_f32((uint32_t)(v7 >> 32)) - as_f32((uint32_t)(v9 >> 32));
        v13 = *(float_u *)(v6 + 8) - v10;
        v14 = (uint64_t)*(uint16_u *)(v3 + ((int64_t)((int32_t)v5 % v1) << 1)) * 56 + (uint64_t)v2;
        v15 = *(uint64_u *)v14;
        v16 = v12 * v12 + v11 * v11 + v13 * v13;
        if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
            if (!(1e-8f > v16)) {
                v17 = 1.0f / f32_sqrt(v16);
                v13 = v17 * v13;
                v12 = v17 * v12;
                v18 = v12;
                v19 = v13;
                v20 = v12;
                v11 = v17 * v11;
                v21 = v13;
            } else {
                v12 = 0.0f;
                v13 = 0.0f;
                v18 = 0.0f;
                v19 = 0.0f;
                v20 = 0.0f;
                v11 = 0.0f;
                v21 = 0.0f;
            }
        } else {
            v18 = v12;
            v19 = v13;
            v20 = v12;
            v21 = v13;
        }
        v22 = as_f32((uint32_t)v15) - as_f32((uint32_t)v9);
        v23 = as_f32((uint32_t)(v15 >> 32)) - as_f32((uint32_t)(v9 >> 32));
        v24 = *(float_u *)(v14 + 8) - v10;
        v25 = v23 * v23 + v22 * v22 + v24 * v24;
        if (f32_unordered(v25, 1.0f) || f32_lessgreater(v25, 1.0f)) {
            if (!(1e-8f > v25)) {
                v26 = 1.0f / f32_sqrt(v25);
                v23 = v26 * v23;
                v20 = v18;
                v22 = v26 * v22;
                v24 = v26 * v24;
                v21 = v19;
            } else {
                v23 = 0.0f;
                v20 = v12;
                v22 = 0.0f;
                v24 = 0.0f;
                v21 = v13;
            }
        }
        if (v23 * v20 + v11 * v22 + v24 * v21 >= *(float_u *)&g_1422dc0ac) break;
        v4 = v4 + 1;
        if (v4 >= v1) {
            return 1;
        }
        v5 = (uint32_t)v5 + 1;
    }
    return 0;
}

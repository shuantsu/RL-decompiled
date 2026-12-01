/* sub_1403f2cc0 @ 0x1403f2cc0
 * 676 bytes, 18 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f2eb6 acosf (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * interface:
 *   signature: void sub_1403f2cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ee600_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403f2cc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f2cc0_1) == 12, "");

struct s_1403f2cc0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f2cc0_0) == 36, "");

// 0x1403f2cc0 sub_1403f2cc0 (676 bytes)
// likely: that there is no result (heuristic)
void sub_1403f2cc0(struct s_1403f2cc0_0 *a1, struct s_1403f2cc0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v5, v9;
    float v3, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v26, v29;
    double v4;
    uint128_t v22, v25, v27, v28;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        a1->f0x20_32 = 6;
    } else {
        v2 = 0;
        v3 = a1->f0x0_f32;
        v4 = a1->f0x8_f64;
        v5 = v1;
        do {
            v6 = *(float_u *)&g_1422b4bec;
            v7 = *(float_u *)&g_1422b4be8;
            v8 = *(float_u *)&g_1422b4be4;
            v9 = v2 + a2->f0x0_64;
            v10 = *(float_u *)v9;
            v11 = *(float_u *)(v9 + 4);
            v12 = *(float_u *)(v9 + 8);
            v13 = *(float_u *)(v9 + 12);
            v14 = *(float_u *)&g_1422b4be0;
            v15 = v11 * v11 + v10 * v10 + v12 * v12 + v13 * v13;
            if (!(v15 > 1e-8f)) {
                v16 = v8;
                v17 = v14;
                v18 = v6;
                v19 = v7;
            } else {
                v20 = 1.0f / f32_sqrt(v15);
                v16 = v20 * v11;
                v17 = v20 * v10;
                v18 = v20 * v13;
                v19 = v20 * v12;
            }
            v21 = v14 * v14 + v8 * v8 + v7 * v7 + v6 * v6;
            if (!(v21 > 1e-8f)) {
                v22 = (uint128_t)as_u32(v8);
                v23 = v6;
            } else {
                v24 = 1.0f / f32_sqrt(v21);
                v22 = insert128(0x3f800000, as_u32(v24 * v8), 0, 32);
                v14 = v24 * v14;
                v23 = v24 * v6;
                v7 = v24 * v7;
            }
            v25 = insert128(v22, as_u32(as_f32((uint32_t)v22) * v16 + v14 * v17 + v7 * v19 + v23 * v18), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(0.9999999f > as_f32((uint32_t)v25 & 0x7fffffff))) {
                v26 = 0.0f;
            } else {
                if (!(-1.0f > as_f32((uint32_t)v25))) {
                    v27 = insert128(v25, as_u32(f32_min_x86(as_f32((uint32_t)v25), 1.0f)), 0, 32);
                } else {
                    v27 = 0xbf800000;
                }
                v28 = acosf(v27, v27, 0.9999999f, v6) /* likely */;
                v26 = as_f32((uint32_t)v28) * 0.31830987f;
            }
            v29 = f32_max_x86(v3, v26);
            a1->f0x0_f32 = v29;
            v4 = (double)v26 + v4;
            a1->f0x8_f64 = v4;
            v2 = v2 + 16;
            v3 = v29;
            v5 = v5 - 1;
        } while (v5 != 0);
        a1->f0x20_32 = 6;
    }
    return;
}

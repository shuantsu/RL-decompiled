/* sub_1403f64c0 @ 0x1403f64c0
 * 558 bytes, 23 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 * interface:
 *   signature: f32@xmm0 sub_1403f64c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f64c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f64c0_1) == 16, "");

// 0x1403f64c0 sub_1403f64c0 (558 bytes)
// likely: the result (heuristic)
float sub_1403f64c0(void *a1, struct s_1403f64c0_1 *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6, v11;
    uint32_t v7, v8, v9, v10, v12, v14, v15, v17, v19;
    int32_t v13, v18, v20;
    uint64_t v16;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_f32;
    if (0.0f > v4) {
        v4 = as_f32(as_u32(v4) ^ 0x80000000);
        v1 = v1 ^ 0x80000000;
        v2 = v2 ^ 0x80000000;
        v3 = v3 ^ 0x80000000;
    }
    v5 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
    v6 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1) + v5 + as_f32((uint32_t)v3) * as_f32((uint32_t)v3) + v4 * v4;
    if (!(v6 > 1e-8f)) {
        v7 = *(uint32_u *)&g_1422b4be0;
        v8 = *(uint32_u *)&g_1422b4be4;
        v9 = *(uint32_u *)&g_1422b4be8;
        v10 = as_u32(v5);
    } else {
        v11 = 1.0f / f32_sqrt(v6);
        v7 = as_u32(as_f32((uint32_t)v1) * v11);
        v8 = as_u32(as_f32((uint32_t)v2) * v11);
        v9 = as_u32(as_f32((uint32_t)v3) * v11);
        v10 = as_u32(v11);
    }
    if (f32_unordered(as_f32(v7), 0.0f) || f32_lessgreater(as_f32(v7), 0.0f)) {
        v12 = (v7 & 0x7fffff) + 0x8000;
        v13 = (uint8_t)(v7 >> 23) + ((uint32_t)((v12 >> 23) & 1) - 127);
        if (v13 > -5) {
            v14 = 0;
            v15 = (((v13 > 3 ? 3 : v13) + 4) << 7) | (v7 >> 31 << 10) | (((v12 >> 23) & 1 ? 0 : v12) >> 16);
        } else {
            v14 = 0;
            v15 = 0;
        }
    } else {
        v14 = 0;
        v15 = 0;
    }
    if (f32_unordered(as_f32(v8), 0.0f) || f32_lessgreater(as_f32(v8), 0.0f)) {
        v16 = v14;
        v17 = (v8 & 0x7fffff) + 0x8000;
        v18 = (uint8_t)(v8 >> 23) + ((uint32_t)((v16 & 0xffffffffffffff00) | (uint8_t)((v17 >> 23) & 1)) - 127);
        if (v18 > -5) {
            v16 = (((v18 > 3 ? 3 : v18) + 4) << 7) | (v8 >> 31 << 10) | (((v17 >> 23) & 1 ? v14 : v17) >> 16);
        }
    } else {
        v16 = v14;
    }
    if (f32_unordered(as_f32(v9), 0.0f) || f32_lessgreater(as_f32(v9), 0.0f)) {
        v19 = (v9 & 0x7fffff) + 0x10000;
        v20 = (uint32_t)(((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((v19 >> 23) & 1)) + ((uint32_t)(uint8_t)(v9 >> 23) - 127);
        if (v20 >= -4) {
            v14 = (((v20 > 3 ? 3 : v20) + 4) << 6) | (v9 >> 31 << 9) | (((v19 >> 23) & 1 ? v14 : v19) >> 17);
        }
    }
    *(uint32_u *)a1 = (((v15 << 11) | (uint32_t)v16) << 10) | v14;
    return as_f32(v10);
}

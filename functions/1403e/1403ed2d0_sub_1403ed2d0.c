/* sub_1403ed2d0 @ 0x1403ed2d0
 * 188 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 * interface:
 *   signature: i64@rax sub_1403ed2d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ed2d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ed2d0_1) == 16, "");

struct s_1403ed2d0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ed2d0_0) == 12, "");

// 0x1403ed2d0 sub_1403ed2d0 (188 bytes)
// likely: the result (heuristic)
struct s_1403ed2d0_0 *sub_1403ed2d0(struct s_1403ed2d0_0 *a1, struct s_1403ed2d0_1 *a2)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = a2->f0xc_f32;
    if (0.0f > v4) {
        v2 = as_f32(as_u32(v2) ^ 0x80000000);
        v4 = as_f32(as_u32(v4) ^ 0x80000000);
        v1 = v1 ^ 0x80000000;
        v3 = as_f32(as_u32(v3) ^ 0x80000000);
    }
    v5 = v2 * v2 + as_f32((uint32_t)v1) * as_f32((uint32_t)v1) + v3 * v3 + v4 * v4;
    if (!(v5 > 1e-8f)) {
        v6 = *(float_u *)&g_1422b4be0;
        v7 = *(float_u *)&g_1422b4be4;
        v8 = *(float_u *)&g_1422b4be8;
    } else {
        v9 = 1.0f / f32_sqrt(v5);
        v6 = as_f32((uint32_t)v1) * v9;
        v7 = v2 * v9;
        v8 = v3 * v9;
    }
    a1->f0x0_f32 = v6;
    a1->f0x4_f32 = v7;
    a1->f0x8_f32 = v8;
    return a1;
}

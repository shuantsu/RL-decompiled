/* sub_1403ed390 @ 0x1403ed390
 * 286 bytes, 6 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 * interface:
 *   signature: i64@rax sub_1403ed390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ed390_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ed390_1) == 16, "");

struct s_1403ed390_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ed390_2) == 12, "");

struct s_1403ed390_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ed390_3) == 12, "");

// 0x1403ed390 sub_1403ed390 (286 bytes)
// likely: the result (heuristic)
void *sub_1403ed390(void *a1, struct s_1403ed390_1 *a2, struct s_1403ed390_2 *a3, struct s_1403ed390_3 *a4)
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
        v6 = *(float_u *)&g_1422b4be4;
        v7 = *(float_u *)&g_1422b4be8;
        v8 = *(float_u *)&g_1422b4be0;
    } else {
        v9 = 1.0f / f32_sqrt(v5);
        v6 = v2 * v9;
        v7 = v3 * v9;
        v8 = as_f32((uint32_t)v1) * v9;
    }
    *(uint32_u *)a1 = ((1023 - f32_to_i32_trunc((v6 - a3->f0x4_f32) / a4->f0x4_f32 * -1023.0f)) << 10) | (511 - f32_to_i32_trunc((v7 - a3->f0x8_f32) / a4->f0x8_f32 * -511.0f)) | ((1023 - f32_to_i32_trunc((v8 - a3->f0x0_f32) / a4->f0x0_f32 * -1023.0f)) << 21);
    return a1;
}

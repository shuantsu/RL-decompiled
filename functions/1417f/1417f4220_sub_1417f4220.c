/* sub_1417f4220 @ 0x1417f4220
 * 610 bytes, 3 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f4237 sub_1417f4030
 *   0x1417f424c sub_1417f4030
 *   0x1417f4262 sub_1417f4030
 *   0x1417f4279 sub_1417f4030
 *   0x1417f42b7 sub_1417f4030
 *   0x1417f42cf sub_1417f4030
 *   0x1417f42e7 sub_1417f4030
 *   0x1417f42ff sub_1417f4030
 *   0x1417f4318 sub_1417f4030
 *   0x1417f4332 sub_1417f4030
 *   0x1417f434d sub_1417f4030
 *   0x1417f4368 sub_1417f4030
 *   0x1417f4381 sub_1417f4030
 *   0x1417f439c sub_1417f4030
 *   0x1417f43b6 sub_1417f4030
 *   0x1417f43d1 sub_1417f4030
 *   0x1417f43ea sub_1417f4030
 *   0x1417f4405 sub_1417f4030
 *   0x1417f4420 sub_1417f4030
 *   0x1417f443a sub_1417f4030
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417f4220(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f4220_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4220_0) == 16, "");

// 0x1417f4220 sub_1417f4220 (610 bytes)
// likely: the result (heuristic)
struct s_1417f4220_0 *sub_1417f4220(struct s_1417f4220_0 *a1)
{
    uint128_t v1, v3, v5, v7, v10, v11, v12, v13;
    float v2, v4, v6, v8, v9;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = sub_1417f4030(a1, 0, 1);
    v2 = as_f32((uint32_t)v1) * a1->f0x4_f32;
    v3 = sub_1417f4030(a1, 0, 0);
    v4 = v2 + as_f32((uint32_t)v3) * a1->f0x0_f32;
    v5 = sub_1417f4030(a1, 0, 2);
    v6 = v4 + as_f32((uint32_t)v5) * a1->f0x8_f32;
    v7 = sub_1417f4030(a1, 0, 3);
    v8 = v6 + as_f32((uint32_t)v7) * a1->f0xc_f32;
    if (as_f32((uint32_t)(insert128(v1, as_u32(v8), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 1e-7f) {
        v9 = 1.0f / v8;
        *(float_u *)local_68 = as_f32((uint32_t)sub_1417f4030(a1, 0, 0)) * v9;
        *(float_u *)local_58 = as_f32((uint32_t)sub_1417f4030(a1, 0, 1)) * v9;
        *(float_u *)local_48 = as_f32((uint32_t)sub_1417f4030(a1, 0, 2)) * v9;
        *(float_u *)local_38 = as_f32((uint32_t)sub_1417f4030(a1, 0, 3)) * v9;
        *(float_u *)&local_68[4] = as_f32((uint32_t)sub_1417f4030(a1, 1, 0)) * v9;
        *(float_u *)&local_58[4] = as_f32((uint32_t)sub_1417f4030(a1, 1, 1)) * v9;
        *(float_u *)&local_48[4] = as_f32((uint32_t)sub_1417f4030(a1, 1, 2)) * v9;
        *(float_u *)&local_38[4] = as_f32((uint32_t)sub_1417f4030(a1, 1, 3)) * v9;
        *(float_u *)&local_68[8] = as_f32((uint32_t)sub_1417f4030(a1, 2, 0)) * v9;
        *(float_u *)&local_58[8] = as_f32((uint32_t)sub_1417f4030(a1, 2, 1)) * v9;
        *(float_u *)&local_48[8] = as_f32((uint32_t)sub_1417f4030(a1, 2, 2)) * v9;
        *(float_u *)&local_38[8] = as_f32((uint32_t)sub_1417f4030(a1, 2, 3)) * v9;
        *(float_u *)&local_68[12] = as_f32((uint32_t)sub_1417f4030(a1, 3, 0)) * v9;
        *(float_u *)&local_58[12] = as_f32((uint32_t)sub_1417f4030(a1, 3, 1)) * v9;
        *(float_u *)&local_48[12] = as_f32((uint32_t)sub_1417f4030(a1, 3, 2)) * v9;
        v10 = sub_1417f4030(a1, 3, 3);
        v11 = *(uint128_u *)local_58;
        *(float_u *)&local_38[12] = as_f32((uint32_t)v10) * v9;
        *(uint128_u *)a1 = *(uint128_u *)local_68;
        v12 = *(uint128_u *)local_48;
        *(uint128_u *)((void *)a1 + 16) = v11;
        v13 = *(uint128_u *)local_38;
        *(uint128_u *)((void *)a1 + 32) = v12;
        *(uint128_u *)((void *)a1 + 48) = v13;
    }
    return a1;
}

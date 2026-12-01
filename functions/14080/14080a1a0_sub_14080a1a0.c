/* sub_14080a1a0 @ 0x14080a1a0
 * 410 bytes, 8 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080a208 sub_1405b0210
 *   0x14080a26f sub_14073d160
 *   0x14080a2a9 (indirect)
 *   0x14080a2ef sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: f32@xmm0 sub_14080a1a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_14080a1a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[276];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a1a0_0) == 436, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14080a1a0 sub_14080a1a0 (410 bytes)
// likely: the result (heuristic)
float sub_14080a1a0(struct s_14080a1a0_0 *a1)
{
    struct s_1405b0210_1 *v1;
    float v2, v3, v5, v7, v8;
    struct s_140737860_0 *v4;
    uint128_t v6;
    double v9, v10;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_48[16];

    local_98 = 0;
    local_90 = 0x3f800000;
    local_b8 = 0;
    *(uint128_u *)local_a8 = 0;
    local_8c = 0xffffffff;
    local_68 = 0;
    local_60 = 0;
    local_54 = 0;
    local_88 = 0;
    local_78 = 0;
    local_58 = 0xffffffff;
    v1 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_48);
    v2 = a1->f0x94_f32 - 0.0f;
    local_c8 = as_u32(a1->f0x90_f32 - 0.0f);
    v3 = a1->f0x98_f32 - 1024.0f;
    v4 = *(ptr_u *)&g_1424ffc98;
    local_c4 = as_u32(v2);
    local_c0 = as_u32(v3);
    if ((uint32_t)sub_14073d160(v4, &local_b8, a1, &local_c8, (void *)a1 + 144, 8326, v1, 0) != 0) {
        return 0.0f;
    }
    v5 = *(float_u *)&local_a8[8] - a1->f0x98_f32;
    v6 = VCALL(a1, 82)(a1) /* likely */;
    v7 = a1->f0x1b0_f32;
    v8 = v7 * v7;
    v9 = (double)((as_f32((uint32_t)v6) + as_f32((uint32_t)v6)) * v5 + v8);
    if (0.0 > v9) {
        v10 = as_f64((uint64_t)sqrt(v9, v8) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v9)));
    }
    return (as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))) - (float)v10) / as_f32((uint32_t)v6);
}

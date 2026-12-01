/* sub_1403126d0 @ 0x1403126d0
 * 492 bytes, 11 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1403126d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403126d0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1403126d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403126d0_0) == 36, "");

struct s_1403126d0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403126d0_1) == 13, "");

// 0x1403126d0 sub_1403126d0 (492 bytes)
// likely: the result (heuristic)
struct s_1403126d0_0 *sub_1403126d0(struct s_1403126d0_0 *a1, struct s_1403126d0_1 *a2)
{
    uint16_t v1, v3, v4, v6;
    float v2, v8, v10;
    uint32_t v5, v7, v9;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)&a1->f0x10_32 = 0;
    *(uint128_u *)&a1->f0x20_32 = 0;
    v1 = a2->f0x0_16;
    v2 = as_f32(((uint32_t)v1 & 0xffff8000) << 16);
    v3 = v1 & 0x7c00;
    if (v3 != 0) {
        if (v3 != 0x7c00) {
            v2 = as_f32((((((uint32_t)v1 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v1 & 0x3ff) << 13) | as_u32(v2));
        } else {
            v2 = as_f32(as_u32(v2) | 0x477fe000);
        }
    }
    v4 = a2->f0x2_16;
    v5 = ((uint32_t)v4 & 0xffff8000) << 16;
    v6 = v4 & 0x7c00;
    if (v6 == 0) {
        v7 = v5;
        v8 = as_f32(v7);
    } else if (v6 != 0x7c00) {
        v8 = as_f32((((((uint32_t)v4 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v4 & 0x3ff) << 13) | v5);
    } else {
        v9 = v5 | 0x477fe000;
        v8 = as_f32(v9);
    }
    v10 = v8 - v2;
    a1->f0x0_f32 = (float)(int32_t)(uint32_t)a2->f0x4_8 * v10 / 255.0f + v2;
    a1->f0x4_f32 = (float)(int32_t)(uint32_t)a2->f0x5_8 * v10 / 255.0f + v2;
    a1->f0x8_f32 = (float)(int32_t)(uint32_t)a2->f0x6_8 * v10 / 255.0f + v2;
    a1->f0xc_f32 = (float)(int32_t)(uint32_t)a2->f0x7_8 * v10 / 255.0f + v2;
    a1->f0x10_f32 = (float)(int32_t)(uint32_t)a2->f0x8_8 * v10 / 255.0f + v2;
    a1->f0x14_f32 = (float)(int32_t)(uint32_t)a2->f0x9_8 * v10 / 255.0f + v2;
    a1->f0x18_f32 = (float)(int32_t)(uint32_t)a2->f0xa_8 * v10 / 255.0f + v2;
    a1->f0x1c_f32 = (float)(int32_t)(uint32_t)a2->f0xb_8 * v10 / 255.0f + v2;
    a1->f0x20_f32 = (float)(int32_t)(uint32_t)a2->f0xc_8 * v10 / 255.0f + v2;
    return a1;
}

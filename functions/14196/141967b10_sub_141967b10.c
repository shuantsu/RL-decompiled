/* sub_141967b10 @ 0x141967b10
 * 143 bytes, 10 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141967b10(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141966650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141967b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967b10_0) == 64, "");

// 0x141967b10 sub_141967b10 (143 bytes)
// likely: the result (heuristic)
__regs_t sub_141967b10(struct s_141967b10_0 *a1, float a2, float a3)
{
    float v1, v2, v5, v8, v10;
    uint32_t v3, v4, v6, v7, v9, v11;
    bool v12;
    uint64_t v13;

    v1 = f32_max_x86(a2, 0.0f);
    v2 = f32_max_x86(a3, 0.0f);
    v3 = f32_to_i64_trunc(v1);
    v4 = a1->f0x24_32 - 2;
    if (v3 <= v4) {
        v5 = v1 - (float)(int64_t)(uint64_t)v3;
    } else {
        v3 = v4;
        v5 = 1.0f;
    }
    v6 = a1->f0x28_32;
    v7 = f32_to_i64_trunc(v2);
    v8 = (float)(int64_t)(uint64_t)v7;
    v9 = v6 - 2;
    if (v7 <= v9) {
        v10 = v2 - v8;
    } else {
        v7 = v9;
        v10 = 1.0f;
    }
    v11 = v6 * v3 + v7;
    if (*(uint8_t *)(a1->f0x30_32 * v11 + a1->f0x38_64 + 2) < 128) {
        v12 = !(v5 + v10 > 1.0f);
    } else {
        v12 = !(v10 > v5);
    }
    if (v12) {
        v13 = v11 << 1;
    } else {
        v13 = (uint32_t)(((uint64_t)v11 << 1) + 1);
    }
    return __regs(/*rax*/ v13, /*xmm0*/ (uint128_t)as_u32(v8));
}

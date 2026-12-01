/* sub_141967ba0 @ 0x141967ba0
 * 379 bytes, 18 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141967ba0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141967ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967ba0_0) == 72, "");

struct s_141967ba0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967ba0_1) == 12, "");

// 0x141967ba0 sub_141967ba0 (379 bytes)
// likely: the result (heuristic)
struct s_141967ba0_1 *sub_141967ba0(struct s_141967ba0_0 *a1, struct s_141967ba0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v8, v9, v10, v11, v13, v16, v21;
    void *v2;
    uint8_t v4, v6, v7, v12, v17;
    uint64_t v5;
    uint128_t v14, v15, v18;
    float v19, v20;

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    v3 = (uint32_t)a3 >> 1;
    v4 = ~(uint8_t)a3;
    v5 = v1 * v3 + (uint64_t)v2 + 2;
    if (*(uint8_t *)v5 < 128) {
        v6 = v4 & 1;
        v7 = v6;
        if (v6 == 0) {
            v8 = a1->f0x28_32 + v3;
            v9 = v8 + 1;
            v10 = v8;
            v11 = v3 + 1;
        } else {
            v9 = v3;
            v10 = v3 + 1;
            v11 = a1->f0x28_32 + v3;
        }
    } else {
        v12 = v4 & 1;
        v7 = v12;
        if (v12 == 0) {
            v9 = v3 + 1;
            v10 = a1->f0x28_32 + 1 + v3;
            v11 = v3;
        } else {
            v13 = a1->f0x28_32;
            v9 = v13 + v3;
            v10 = v3;
            v11 = v13 + 1 + v3;
        }
    }
    a2->f0x4_64 = 0x3f800000;
    v14 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + v1 * v9));
    v15 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + v1 * v10));
    v16 = *(int16_u *)(v2 + v1 * v11);
    v17 = *(uint8_t *)v5;
    a2->f0x0_32 = 0;
    v18 = v_sitof32x4((uint128_t)v16);
    if (v17 < 128) {
        if (v7 == 0) {
            a2->f0x8_32 = as_u32(as_f32((uint32_t)v14) - as_f32((uint32_t)v15)) ^ 0x80000000;
            v19 = as_f32((uint32_t)v14) - as_f32((uint32_t)v18);
            a2->f0x0_32 = as_u32(v19) ^ 0x80000000;
        } else {
            a2->f0x0_32 = as_u32(as_f32((uint32_t)v18) - as_f32((uint32_t)v14)) ^ 0x80000000;
            a2->f0x8_32 = as_u32(as_f32((uint32_t)v15) - as_f32((uint32_t)v14)) ^ 0x80000000;
        }
    } else if (v7 == 0) {
        a2->f0x0_32 = as_u32(as_f32((uint32_t)v15) - as_f32((uint32_t)v14)) ^ 0x80000000;
        a2->f0x8_32 = as_u32(as_f32((uint32_t)v14) - as_f32((uint32_t)v18)) ^ 0x80000000;
    } else {
        a2->f0x8_32 = as_u32(as_f32((uint32_t)v18) - as_f32((uint32_t)v14)) ^ 0x80000000;
        v20 = as_f32((uint32_t)v14) - as_f32((uint32_t)v15);
        a2->f0x0_32 = as_u32(v20) ^ 0x80000000;
    }
    if (!(0.0f >= a1->f0x44_f32)) {
        v21 = (uint128_t)a2->f0x8_32 ^ 0x80000000;
        a2->f0x0_32 = a2->f0x0_32 ^ 0x80000000;
        a2->f0x8_32 = v21;
        a2->f0x4_32 = 0xbf800000;
    }
    return a2;
}

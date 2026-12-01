/* sub_141966860 @ 0x141966860
 * 590 bytes, 11 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141966860(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141966860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966860_0) == 64, "");

struct s_141966860_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966860_2) == 12, "");

struct s_141966860_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966860_3) == 12, "");

// 0x141966860 sub_141966860 (590 bytes)
// likely: that there is no result (heuristic)
void sub_141966860(struct s_141966860_0 *a1, uint32_t a2, struct s_141966860_2 *a3, struct s_141966860_3 *a4)
{
    uint32_t v1, v2, v3, v5, v10, v13, v18;
    int64_t v4;
    void *v6, *v11, *v14;
    float v7, v8, v9, v12, v15, v17;
    uint64_t v16;

    v1 = a1->f0x28_32;
    v2 = a2 / 3;
    v3 = v2 % v1;
    v4 = v2 / v1;
    v5 = a2 % 3;
    if (a2 == v2 * 3) {
        v6 = (void *)a1->f0x38_64;
        v7 = a1->f0x10_f32;
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v6 + a1->f0x30_32 * v2))) * a1->f0x8_f32;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v6 + (v2 + 1) * a1->f0x30_32))) * a1->f0x8_f32;
        a3->f0x0_f32 = (float)v4 * a1->f0xc_f32;
        a3->f0x4_f32 = v8;
        a3->f0x8_f32 = (float)(int64_t)(uint64_t)v3 * v7;
        v10 = a1->f0x10_32;
        a4->f0x0_32 = 0;
    } else {
        if (v5 != 1) {
            if (v5 != 2) {
                return;
            }
            v11 = (void *)a1->f0x38_64;
            v12 = a1->f0x10_f32;
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + a1->f0x30_32 * v2))) * a1->f0x8_f32;
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v1 + v2) * a1->f0x30_32))) * a1->f0x8_f32;
            a3->f0x0_f32 = (float)v4 * a1->f0xc_f32;
            a3->f0x4_f32 = v8;
            a3->f0x8_f32 = (float)(int64_t)(uint64_t)v3 * v12;
            a4->f0x0_32 = a1->f0xc_32;
            a4->f0x8_32 = 0;
            a4->f0x4_f32 = v9 - v8;
            return;
        }
        v13 = a1->f0x30_32;
        v14 = (void *)a1->f0x38_64;
        v15 = a1->f0x10_f32;
        v16 = v13 * v2 + (uint64_t)v14;
        v17 = (float)v4 * a1->f0xc_f32;
        if (*(uint8_t *)(v16 + 2) < 128) {
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v14 + (v2 + 1) * v13))) * a1->f0x8_f32;
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v14 + (v1 + v2) * v13))) * a1->f0x8_f32;
            a3->f0x0_f32 = v17;
            a3->f0x4_f32 = v8;
            a3->f0x8_f32 = (float)(int64_t)(uint64_t)(v3 + 1) * v15;
            v18 = a1->f0x10_32;
            a4->f0x0_32 = a1->f0xc_32;
            v10 = v18 ^ 0x80000000;
        } else {
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v16)) * a1->f0x8_f32;
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v14 + (v1 + 1 + v2) * v13))) * a1->f0x8_f32;
            a3->f0x0_f32 = v17;
            a3->f0x4_f32 = v8;
            a3->f0x8_f32 = (float)(int64_t)(uint64_t)v3 * v15;
            v10 = a1->f0x10_32;
            a4->f0x0_32 = a1->f0xc_32;
        }
    }
    a4->f0x8_32 = v10;
    a4->f0x4_f32 = v9 - v8;
    return;
}

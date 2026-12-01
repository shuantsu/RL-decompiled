/* sub_141967260 @ 0x141967260
 * 716 bytes, 17 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141967260(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141967260_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141967260_0) == 64, "");

struct s_141967260_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967260_2) == 12, "");

struct s_141967260_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141967260_3) == 12, "");

// 0x141967260 sub_141967260 (716 bytes)
// likely: the result (heuristic)
float sub_141967260(struct s_141967260_0 *a1, uint32_t a2, struct s_141967260_2 *a3, struct s_141967260_3 *a4)
{
    float v1, v2, v3, v4, v10, v14, v15, v19, v21, v23, v24;
    uint32_t v5, v6, v7, v9, v12, v13, v16, v20;
    int64_t v8;
    void *v11, *v17;
    uint64_t v18;
    uint128_t v22;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = as_f32(__undef32());
    v2 = as_f32(__undef32());
    v3 = as_f32(__undef32());
    v4 = as_f32(shadow_1);
    v5 = a1->f0x28_32;
    v6 = a2 / 3;
    v7 = v6 % v5;
    v8 = v6 / v5;
    v9 = a2 % 3;
    if (a2 == v6 * 3) {
        v10 = a1->f0x10_f32;
        v11 = (void *)a1->f0x38_64;
        v12 = v6 + 1;
        v13 = *(int16_u *)(v11 + a1->f0x30_32 * v6);
        v14 = v10 * v10;
        v1 = (float)v8 * a1->f0xc_f32;
        v3 = (float)(int64_t)(uint64_t)v7 * v10;
        v15 = 0.0f;
    } else {
        if (v9 == 1) {
            v15 = a1->f0xc_f32;
            v16 = a1->f0x30_32;
            v17 = (void *)a1->f0x38_64;
            v18 = v16 * v6 + (uint64_t)v17;
            if (*(uint8_t *)(v18 + 2) < 128) {
                v19 = a1->f0x10_f32;
                v20 = v5 + v6;
                v21 = v19 * v19;
                v22 = (uint32_t)*(int16_u *)(v17 + (v6 + 1) * v16);
                v3 = (float)(int64_t)(uint64_t)(v7 + 1) * v19;
                v10 = as_f32(as_u32(v19) ^ 0x80000000);
            } else {
                v10 = a1->f0x10_f32;
                v20 = v5 + 1 + v6;
                v21 = v10 * v10;
                v22 = (uint32_t)*(int16_u *)v18;
                v3 = (float)(int64_t)(uint64_t)v7 * v10;
            }
            v2 = as_f32((uint32_t)v_sitof32x4(v22)) * a1->f0x8_f32;
            v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v17 + v20 * v16))) * a1->f0x8_f32 - v2;
            v1 = (float)v8 * v15;
            v4 = v21 + v15 * v15 + v23 * v23;
            goto L_b11;
        }
        if (v9 != 2) {
            v15 = v1;
            v23 = v2;
            v10 = v3;
            goto L_b11;
        }
        v15 = a1->f0xc_f32;
        v11 = (void *)a1->f0x38_64;
        v12 = v5 + v6;
        v13 = *(int16_u *)(v11 + a1->f0x30_32 * v6);
        v14 = v15 * v15;
        v1 = (float)v8 * v15;
        v3 = (float)(int64_t)(uint64_t)v7 * a1->f0x10_f32;
        v10 = 0.0f;
    }
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)v13)) * a1->f0x8_f32;
    v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + v12 * a1->f0x30_32))) * a1->f0x8_f32 - v2;
    v4 = v14 + v23 * v23;
L_b11:
    v24 = ((a3->f0x4_f32 - v2) * v23 + (a3->f0x0_f32 - v1) * v15 + (a3->f0x8_f32 - v3) * v10) / v4;
    if (v24 >= 0.0f) {
        if (!(v24 > 1.0f)) {
            v10 = v10 * v24;
            v23 = v23 * v24;
            v15 = v15 * v24;
        }
        a4->f0x8_f32 = v10 + v3;
        a4->f0x4_f32 = v23 + v2;
        a4->f0x0_f32 = v15 + v1;
    } else {
        a4->f0x0_f32 = v1;
        a4->f0x4_f32 = v2;
        a4->f0x8_f32 = v3;
    }
    return v24;
}

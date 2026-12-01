/* sub_141968100 @ 0x141968100
 * 334 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141968100(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141968100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968100_0) == 76, "");

// 0x141968100 sub_141968100 (334 bytes)
// likely: the result (heuristic)
int8_t sub_141968100(struct s_141968100_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v11, v14;
    void *v2;
    float v6, v7, v8, v10, v12, v13;
    uint64_t v9;
    bool v15;
    uint8_t v16;

    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x38_64;
    v3 = a1->f0x30_32;
    v4 = a2 / v1;
    v5 = a2 % v1;
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + v3 * a2)));
    v7 = v6 + v6;
    if (v4 == 0) {
        v8 = 0.0f;
        v9 = v4;
        v10 = 0.0f;
    } else {
        v11 = a1->f0x24_32 - 1;
        if (v4 >= v11) {
            v8 = 0.0f;
            v9 = v11;
            v10 = 0.0f;
        } else {
            v9 = (a2 - v1) * v3;
            v8 = 1.0f;
            v10 = v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + (v1 + a2) * v3))) - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + v9)));
        }
    }
    if (v5 == 0) {
        v12 = 0.0f;
        v13 = 0.0f;
    } else {
        v14 = v1 - 1;
        if (v5 >= v14) {
            v12 = 0.0f;
            v9 = v14;
            v13 = 0.0f;
        } else {
            v9 = (a2 - 1) * v3;
            v12 = 1.0f;
            v13 = v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + (a2 + 1) * v3))) - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + v9)));
        }
    }
    if (f32_lessgreater(v8, 0.0f) || f32_lessgreater(v12, 0.0f)) {
        if ((!(v10 > 0.0f) || v13 >= 0.0f) && (v10 >= 0.0f || !(v13 > 0.0f))) {
            if (!(0.0f >= a1->f0x40_f32) || !(0.0f >= a1->f0x44_f32)) {
                v15 = !(as_f32((uint32_t)((uint128_t)a1->f0x48_32 ^ u128(0x8000000080000000, 0x8000000080000000))) > v13 + v10);
            } else {
                v15 = !(v13 + v10 > a1->f0x48_f32);
            }
            v16 = !v15;
        } else {
            v16 = 0;
        }
    } else {
        v16 = 1;
    }
    return v16;
}

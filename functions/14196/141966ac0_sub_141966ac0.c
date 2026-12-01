/* sub_141966ac0 @ 0x141966ac0
 * 428 bytes, 11 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141966ac0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141966ac0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966ac0_1) == 12, "");

struct s_141966ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966ac0_0) == 64, "");

// 0x141966ac0 sub_141966ac0 (428 bytes)
// likely: the result (heuristic)
struct s_141966ac0_1 *sub_141966ac0(struct s_141966ac0_0 *a1, struct s_141966ac0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v12;
    void *v4, *v7, *v11;
    uint64_t v8, v13;
    float v14, v15;

    v1 = a3 / 3;
    v2 = a3 % 3;
    if (a3 == v1 * 3) {
        v3 = a1->f0x30_32;
        v4 = (void *)a1->f0x38_64;
        a2->f0x8_32 = a1->f0x10_32;
        v5 = *(int16_u *)(v4 + (v1 + 1) * v3);
        a2->f0x0_32 = 0;
        a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * a1->f0x8_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v4 + v3 * v1))) * a1->f0x8_f32;
        return a2;
    }
    if (v2 != 1) {
        if (v2 == 2) {
            v6 = a1->f0x30_32;
            v7 = (void *)a1->f0x38_64;
            v8 = (a1->f0x28_32 + v1) * v6;
            a2->f0x0_32 = a1->f0xc_32;
            v9 = *(int16_u *)(v7 + v8);
            a2->f0x8_32 = 0;
            a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9)) * a1->f0x8_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7 + v6 * v1))) * a1->f0x8_f32;
            return a2;
        }
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    v10 = a1->f0x30_32;
    v11 = (void *)a1->f0x38_64;
    v12 = a1->f0x10_32;
    a2->f0x0_32 = a1->f0xc_32;
    v13 = v10 * v1 + (uint64_t)v11;
    if (*(uint8_t *)(v13 + 2) < 128) {
        v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (a1->f0x28_32 + v1) * v10))) * a1->f0x8_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (v1 + 1) * v10))) * a1->f0x8_f32;
        v12 = v12 ^ 0x80000000;
    } else {
        v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v11 + (a1->f0x28_32 + 1 + v1) * v10))) * a1->f0x8_f32;
        v14 = v15 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v13)) * a1->f0x8_f32;
    }
    a2->f0x8_32 = v12;
    a2->f0x4_f32 = v14;
    return a2;
}

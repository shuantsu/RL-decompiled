/* sub_141116160 @ 0x141116160
 * 366 bytes, 21 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x142397fc0 g_142397fc0 read|write 8
 * interface:
 *   signature: void sub_141116160(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115310_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141116160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141116160_33 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116160_0) == 76, "");

struct s_141116160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116160_32) == 24, "");

struct s_141116160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116160_33) == 36, "");

struct s_141116160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116160_34) == 24, "");

struct s_141116160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116160_35) == 88, "");

struct s_141116160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116160_36) == 4, "");

// 0x141116160 sub_141116160 (366 bytes)
// likely: that there is no result (heuristic)
void sub_141116160(struct s_141116160_0 *a1, float a2, float a3)
{
    uint32_t v1, v3, v9, v10, v12;
    struct s_141116160_32 *v2;
    int32_t v4, v5, v6, v7, v11;
    uint64_t v8, v15, v17, v18;
    bool v13;
    struct s_141116160_34 *v14;
    struct s_141116160_35 *v16;
    struct s_141116160_36 *v19;
    uint16_t v20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_141116160_32 *)(v1 + a1->f0x10_64);
    } else {
        v2 = NULL;
    }
    v3 = *(uint32_u *)(a1->f0x18_64 + 32);
    v4 = v2->f0x14_32 - v3 - 1;
    v5 = v3 + 1;
    v6 = a1->f0x24_32;
    if (v6 <= v4) {
        v7 = v6;
    } else {
        a1->f0x24_32 = v4;
        v7 = v4;
    }
    if (v7 < v5) {
        a1->f0x24_32 = v5;
    }
    v8 = *(uint64_u *)&g_142397fc0;
    for (;;) {
        v8 = v8 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142397fc0 = v8;
        v9 = *(uint32_u *)(a1->f0x18_64 + 32);
        v10 = -v9 - f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)(v8 >> 33) * -4.656612873077393e-10))) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)v9 << 1) + 1))));
        if (v10 == a1->f0x28_32 && v9 != 0) continue;
        v11 = a1->f0x24_32 + v10;
        if (v11 < 0) continue;
        v12 = a1->f0x4_32;
        v13 = v12 != 0;
        if (v13) {
            v14 = (struct s_141116160_34 *)(a1->f0x10_64 + v12);
            v15 = v12;
        } else {
            v14 = NULL;
            v15 = 0;
        }
        if (v11 >= (int32_t)v14->f0x14_32) continue;
        a1->f0x20_32 = v11;
        if (v13) {
            v16 = (struct s_141116160_35 *)(a1->f0x10_64 + v15);
        } else {
            v16 = NULL;
        }
        v17 = v16->f0x54_32;
        *(uint64_u *)shadow_0 = 0;
        *(uint16_u *)shadow_0 = 1;
        *(uint32_u *)&shadow_0[4] = v17 + ((uint64_t)(uint32_t)(v11 * 3) << 2);
        v18 = *(uint64_u *)shadow_0;
        a1->f0x8_64 = v18;
        if ((uint32_t)(v18 >> 32) == 0) {
            v19 = NULL;
        } else {
            v19 = (struct s_141116160_36 *)(a1->f0x10_64 + (v18 >> 32));
        }
        v20 = v19->f0x2_16;
        a1->f0x28_32 = v10;
        a1->f0x48_32 = a1->f0x3c_32;
        a1->f0x40_32 = as_u32(a3);
        a1->f0x38_32 = v_sitof32x4((uint128_t)v20);
        a1->f0x3c_32 = as_u32(a2);
        return;
    }
}

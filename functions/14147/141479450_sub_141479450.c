/* sub_141479450 @ 0x141479450
 * 351 bytes, 28 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141479450(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rdx, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141479450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479450_0) == 69, "");

struct s_141479450_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141479450_0 * */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479450_1) == 25, "");

struct s_141479450_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[10];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479450_32) == 42, "");

struct s_141479450_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[10];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479450_33) == 42, "");

// 0x141479450 sub_141479450 (351 bytes)
// likely: the result (heuristic)
struct s_141479450_1 *sub_141479450(struct s_141479450_0 *a1, struct s_141479450_1 *a2, float a3)
{
    int64_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    struct s_141479450_32 *v6;
    float v7;
    bool v8, v13;
    uint32_t v9, v10, v12, v14, v15;
    struct s_141479450_33 *v11;
    uint8_t v16;

    if (a1->f0x8_64 != 0) {
        v1 = a1->f0x8_64;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x0_64;
            v2 = 0;
            do {
                v4 = v1 >> 1;
                v5 = v4 + v2;
                v6 = *(ptr_u *)(v3 + (v5 << 3));
                v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)v6->f0x10_32));
                if (a3 >= v7) {
                    v8 = (uint8_t)(v6->f0x0_32 >> 31) == 0;
                    if (v8) {
                        v9 = v6->f0x18_32;
                    } else {
                        v9 = v6->f0x16_16;
                    }
                    if (v8) {
                        v10 = (int16_t)v6->f0x28_16;
                    } else {
                        v10 = (int8_t)v6->f0x1d_8;
                    }
                    if (as_f32((uint32_t)v_sitof32x4((uint128_t)v9)) + v7 + as_f32((uint32_t)v_sitof32x4((uint128_t)v10)) > a3) {
                        v1 = v4;
                        continue;
                    }
                }
                if ((int32_t)f32_to_i32_trunc(v7 - a3) > -1) {
                    v1 = v4;
                } else {
                    v1 = v1 + (-1 - v4);
                    v2 = v5 + 1;
                }
            } while (v1 > 0);
        }
        if (v2 == a1->f0x8_64) {
            v2 = v2 - 1;
        }
        v11 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(uint32_t)v2 << 3));
        v12 = v11->f0x10_32;
        if (a3 >= as_f32((uint32_t)v_sitof32x4((uint128_t)v12))) {
            v13 = (uint8_t)(v11->f0x0_32 >> 31) == 0;
            if (v13) {
                v14 = v11->f0x18_32;
            } else {
                v14 = v11->f0x16_16;
            }
            if (v13) {
                v15 = (int16_t)v11->f0x28_16;
            } else {
                v15 = (int8_t)v11->f0x1d_8;
            }
            if (as_f32((uint32_t)v_sitof32x4((uint128_t)(v15 + v12 + v14))) > a3) {
                v16 = (a1->f0x44_8 >> 2) & 1;
                a2->f0x0_64 = (uint64_t)a1;
                a2->f0x18_8 = v16;
                a2->f0x10_32 = v2;
                a2->f0x14_32 = 0;
                a2->f0x8_64 = 0;
                return a2;
            }
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_8 = 0;
    a2->f0x8_64 = 0;
    return a2;
}

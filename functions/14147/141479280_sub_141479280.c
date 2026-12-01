/* sub_141479280 @ 0x141479280
 * 455 bytes, 37 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141479280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141479280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479280_0) == 69, "");

struct s_141479280_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479280_2) == 8, "");

struct s_141479280_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141479280_0 * */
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
_Static_assert(sizeof(struct s_141479280_1) == 25, "");

struct s_141479280_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141479280_32) == 42, "");

struct s_141479280_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[1];
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[10];
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479280_33) == 42, "");

// 0x141479280 sub_141479280 (455 bytes)
// likely: the result (heuristic)
struct s_141479280_1 *sub_141479280(struct s_141479280_0 *a1, struct s_141479280_1 *a2, struct s_141479280_2 *a3)
{
    int64_t v1, v5, v6;
    uint64_t v2, v7;
    void *v3, *v13;
    float v4, v9, v16, v22;
    struct s_141479280_32 *v8;
    bool v10, v18;
    uint32_t v11, v12, v15, v17, v19, v20, v21, v23;
    struct s_141479280_33 *v14;
    uint8_t v24;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        if (v1 < 1) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x0_64;
            v4 = a3->f0x4_f32;
            v5 = v1;
            v2 = 0;
            do {
                v6 = v5 >> 1;
                v7 = v6 + v2;
                v8 = *(ptr_u *)(v3 + (v7 << 3));
                v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v8->f0x10_32));
                if (v4 >= v9) {
                    v10 = (uint8_t)(v8->f0x0_32 >> 31) == 0;
                    if (v10) {
                        v11 = v8->f0x18_32;
                    } else {
                        v11 = v8->f0x16_16;
                    }
                    if (v10) {
                        v12 = (int16_t)v8->f0x28_16;
                    } else {
                        v12 = (int8_t)v8->f0x1d_8;
                    }
                    if (as_f32((uint32_t)v_sitof32x4((uint128_t)v11)) + v9 + as_f32((uint32_t)v_sitof32x4((uint128_t)v12)) > v4) {
                        v5 = v6;
                        continue;
                    }
                }
                if ((int32_t)f32_to_i32_trunc(v9 - v4) > -1) {
                    v5 = v6;
                } else {
                    v5 = v5 + (-1 - v6);
                    v2 = v7 + 1;
                }
            } while (v5 > 0);
        }
        if (v2 == (uint64_t)v1) {
            v2 = v2 - 1;
        }
        v13 = (void *)a1->f0x0_64;
        v14 = *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v2 << 3));
        v15 = v14->f0x10_32;
        if (v14 != NULL) {
            v16 = a3->f0x4_f32;
            do {
                v17 = v14->f0x10_32;
                if (!(v16 >= as_f32((uint32_t)v_sitof32x4((uint128_t)v17)))) break;
                v18 = (uint8_t)(v14->f0x0_32 >> 31) == 0;
                if (v18) {
                    v19 = v14->f0x18_32;
                } else {
                    v19 = v14->f0x16_16;
                }
                if (v18) {
                    v20 = (int16_t)v14->f0x28_16;
                } else {
                    v20 = (int8_t)v14->f0x1d_8;
                }
                if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)(v20 + v17 + v19))) > v16)) break;
                v21 = v14->f0xc_32;
                v22 = a3->f0x0_f32;
                if (v22 >= as_f32((uint32_t)v_sitof32x4((uint128_t)v21))) {
                    if (v18) {
                        v23 = v14->f0x14_32;
                    } else {
                        v23 = v14->f0x14_16;
                    }
                    if (as_f32((uint32_t)v_sitof32x4((uint128_t)(v23 + v21))) > v22) {
                        v24 = (a1->f0x44_8 >> 2) & 1;
                        a2->f0x0_64 = (uint64_t)a1;
                        a2->f0x18_8 = v24;
                        a2->f0x10_32 = v2;
                        a2->f0x14_32 = 0;
                        a2->f0x8_64 = 0;
                        return a2;
                    }
                }
                v2 = v2 + 1;
                if (v2 == (uint64_t)v1) break;
                v14 = *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v2 << 3));
            } while (v14->f0x10_32 == v15);
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_8 = 0;
    a2->f0x8_64 = 0;
    return a2;
}

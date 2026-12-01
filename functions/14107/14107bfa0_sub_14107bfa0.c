/* sub_14107bfa0 @ 0x14107bfa0
 * 360 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141f20b00 g_141f20b00 read 32
 * interface:
 *   signature: i32@rax sub_14107bfa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {xmm4, xmm5, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107bfa0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107bfa0_3) == 52, "");

struct s_14107bfa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107bfa0_0) == 20, "");

struct s_14107bfa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107bfa0_1) == 20, "");

// 0x14107bfa0 sub_14107bfa0 (360 bytes)
// likely: the result (heuristic)
int32_t sub_14107bfa0(struct s_14107bfa0_0 *a1, struct s_14107bfa0_1 *a2, uint32_t a3, struct s_14107bfa0_3 *a4)
{
    uint32_t v1, v2, v4, v5, v8, v13, v15;
    v256_t v3, v10, v11, v12;
    uint64_t v6, v9;
    void *v7, *v14;

    v1 = a4->f0x2c_32;
    v2 = a1->f0x12_16;
    v3 = *(v256_t *)&g_141f20b00;
    v4 = a3 - v1;
    v5 = v4 < v2 ? v4 : v2;
    v6 = a1->f0x0_64 + ((uint64_t)a4->f0x28_32 << 1);
    v7 = (void *)(a2->f0x0_64 + ((uint64_t)v1 << 2));
    v8 = v5 & 0xffffffe0;
    v9 = v6 + ((uint64_t)v8 << 1);
    while (v6 < v9) {
        v10 = v_sext16to32x8(*(uint128_u *)(v6 + 16));
        *(v256_t *)v7 = v_fmul32x8(v_sitof32x8(v_sext16to32x8(*(uint128_u *)v6)), v3);
        v11 = v_sext16to32x8(*(uint128_u *)(v6 + 32));
        *(v256_t *)(v7 + 32) = v_fmul32x8(v_sitof32x8(v10), v3);
        v12 = v_sext16to32x8(*(uint128_u *)(v6 + 48));
        *(v256_t *)(v7 + 64) = v_fmul32x8(v_sitof32x8(v11), v3);
        *(v256_t *)(v7 + 96) = v_fmul32x8(v_sitof32x8(v12), v3);
        v7 = v7 + 128;
        v6 = v6 + 64;
    }
    if (v5 != v8) {
        v13 = v5 - v8;
        for (;;) {
            v14 = (void *)(v6 + 2);
            *(float_u *)v7 = (float)(int32_t)*(int16_u *)v6 * 3.0517578e-5f;
            if (v13 != 1) {
                v6 = (uint64_t)v14;
                v7 = v7 + 4;
                v13 = v13 - 1;
            } else {
                v6 = (uint64_t)v14;
                break;
            }
        }
    }
    *(uint16_u *)a4->f0x20_64 = *(uint16_u *)(v6 - 2);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v5;
    a2->f0x12_16 = (uint16_t)v5 + a4->f0x2c_16;
    a4->f0x30_32 = 0x10000;
    if (v5 != v2) {
        a4->f0x28_32 = a4->f0x28_32 + v5;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v5 != v4) {
        a4->f0x2c_32 = a4->f0x2c_32 + v5;
        v15 = 43;
    } else {
        v15 = 45;
    }
    return v15;
}

/* sub_141420f40 @ 0x141420f40
 * 354 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141420fd8 sub_141421c00
 *   0x14142105d sub_141421e80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141420f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141420f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141420f40_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420f40_1) == 20, "");

struct s_141420f40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141420f40_33 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420f40_2) == 20, "");

struct s_141420f40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[640];
            uint32_t f0x280_32;
            uint8_t _pad_0x284[4];
            uint64_t f0x288_64;
            uint8_t _pad_0x290[8];
            uint64_t f0x298_64; /* pointer */
            uint8_t _pad_0x2a0[8];
            uint32_t f0x2a8_32;
            uint8_t _pad_0x2ac[4];
            uint64_t f0x2b0_64;
            uint8_t _pad_0x2b8[8];
            uint64_t f0x2c0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[640];
            uint64_t f0x280_64;
            uint8_t _pad1_0x288[32];
            uint64_t f0x2a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420f40_0) == 712, "");

struct s_141420f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_141420f40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420f40_32) == 32, "");

struct s_141420f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420f40_33) == 30, "");

struct s_141420f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420f40_34) == 24, "");

// 0x141420f40 sub_141420f40 (354 bytes)
// likely: that there is no result (heuristic)
void sub_141420f40(struct s_141420f40_0 *a1, struct s_141420f40_1 *a2, struct s_141420f40_2 *a3, float a4)
{
    struct s_141420f40_32 *v1;
    struct s_141420f40_33 *v2;
    uint64_t v3, v5, v6, v7, v8, v9;
    uint32_t v4;
    uint8_t local_28[16];
    uint8_t local_18[8];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141420f40_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x14_32 == 0) {
        return;
    }
    if (v1->f0x18_64 == 0) {
        v2 = (struct s_141420f40_33 *)a3->f0x0_64;
        v3 = a1->f0x280_64 >> 4;
        *(float_u *)local_28 = a4;
        v4 = v2->f0x1c_16;
        *(uint32_u *)&local_28[8] = a2->f0x10_32;
        *(uint32_u *)local_18 = a1->f0x2a8_32;
        *(uint32_u *)&local_28[4] = v4;
        *(uint32_u *)&local_28[12] = 0xffffffff;
        *(uint32_u *)&local_18[4] = 0;
        if (v3 >= a1->f0x288_64) {
            sub_141421c00((void *)a1 + 632, v3);
        }
        v5 = *(uint64_u *)local_18;
        v6 = *(uint64_u *)(a1->f0x298_64 + (v3 << 3)) + (uint64_t)(a1->f0x280_32 & 0xf) * 28;
        *(uint128_u *)v6 = *(uint128_u *)local_28;
        *(uint64_u *)(v6 + 16) = v5;
        *(uint32_u *)(v6 + 24) = 0xffffffff;
        a1->f0x280_64 = a1->f0x280_64 + 1;
        v7 = a1->f0x280_64 - 1;
        v1->f0x18_64 = (uint64_t)((uint32_t)v7 & 0xf) * 28 + *(uint64_u *)(a1->f0x298_64 + (v7 >> 4 << 3));
    }
    v8 = a1->f0x2a8_64 >> 4;
    *(uint32_u *)local_28 = a3->f0x10_32;
    *(uint64_u *)&local_28[8] = a3->f0x8_64;
    if (v8 >= a1->f0x2b0_64) {
        sub_141421e80((void *)a1 + 672, v8);
    }
    *(uint128_u *)(*(uint64_u *)(a1->f0x2c0_64 + (v8 << 3)) + ((uint64_t)(a1->f0x2a8_32 & 0xf) << 4)) = *(uint128_u *)local_28;
    a1->f0x2a8_64 = a1->f0x2a8_64 + 1;
    v9 = v1->f0x18_64 + 20;
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    return;
}

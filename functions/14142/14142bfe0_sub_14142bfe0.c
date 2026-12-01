/* sub_14142bfe0 @ 0x14142bfe0
 * 490 bytes, 21 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142c01f sub_14142bf40
 *   0x14142c087 sub_141422cc0
 *   0x14142c091 sub_141423870
 *   0x14142c0c8 sub_141421ca0
 *   0x14142c153 sub_141421ca0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142bfe0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142bfe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14142bfe0_32 * */
    uint64_t f0x8_64; /* struct s_14142bfe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142bfe0_1) == 16, "");

struct s_14142bfe0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[760];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[4];
            uint64_t f0x300_64;
            uint8_t _pad_0x308[8];
            uint64_t f0x310_64; /* pointer */
            uint8_t _pad_0x318[32];
            uint64_t f0x338_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[760];
            uint64_t f0x2f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142bfe0_0) == 832, "");

struct s_14142bfe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142bfe0_32) == 36, "");

struct s_14142bfe0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_14142bfe0_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142bfe0_33) == 32, "");

struct s_14142bfe0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142bfe0_34) == 16, "");

// 0x14142bfe0 sub_14142bfe0 (490 bytes)
// likely: that there is no result (heuristic)
void sub_14142bfe0(struct s_14142bfe0_0 *a1, struct s_14142bfe0_1 *a2, int32_t a3)
{
    struct s_14142bfe0_32 *v1;
    uint16_t v2;
    struct s_14142bfe0_33 *v3;
    struct s_14142bfe0_34 *v4;
    uint32_t v5, v12;
    uint64_t v6, v7, v8, v9, v10;
    float v11, v13;
    uint8_t local_18[16];

    v1 = (struct s_14142bfe0_32 *)a2->f0x0_64;
    a2->f0x8_64 = 0;
    v2 = v1->f0x22_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14142bfe0_33 *)sub_14142bf40(a1, v2);
    a2->f0x8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14142bfe0_34 *)v3->f0x18_64;
    if (v4 == NULL) {
        *(uint64_u *)&local_18[8] = 0;
        *(uint32_u *)local_18 = a3;
        *(uint32_u *)&local_18[4] = a3;
        if (v3->f0x0_64 != 0) {
            v5 = v3->f0x8_32;
            v6 = ((uint64_t)(v5 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v5 >> 4 << 3));
            if (*(uint32_u *)v6 == (uint32_t)a3) {
                return;
            }
            v7 = a1->f0x2f8_64 >> 4;
            if (v7 >= a1->f0x300_64) {
                sub_141421ca0((void *)a1 + 752, v7);
            }
            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v7 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_18;
            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
            v8 = a1->f0x2f8_64 - 1;
            *(uint64_u *)(v6 + 8) = ((uint64_t)((uint32_t)v8 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v8 >> 4 << 3));
            v3->f0x10_32 = v3->f0xc_32;
            v3->f0xc_32 = v3->f0x8_32;
        } else {
            v9 = a1->f0x2f8_64 >> 4;
            if (v9 >= a1->f0x300_64) {
                sub_141421ca0((void *)a1 + 752, v9);
            }
            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v9 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_18;
            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
            v10 = a1->f0x2f8_64 - 1;
            v3->f0x0_64 = ((uint64_t)((uint32_t)v10 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v10 >> 4 << 3));
            v3->f0xc_64 = 0xffffffffffffffff;
        }
        v3->f0x8_32 = a1->f0x2f8_32 - 1;
    } else {
        v11 = v4->f0x0_f32;
        v12 = (uint32_t)a3 & 0xfffffff;
        v13 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v12 >> 4 << 3)) + (uint64_t)((uint32_t)a3 & 0xf) * 20 + 4);
        if (f32_unordered(v11, v13) || f32_lessgreater(v11, v13)) {
            if (a3 > -1) {
                sub_141423870(a1, a2, (uint32_t)a3);
            } else {
                sub_141422cc0(a1, a2, (uint32_t)a3);
            }
        } else {
            v4->f0xc_32 = v12;
        }
    }
    return;
}

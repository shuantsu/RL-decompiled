/* sub_140316320 @ 0x140316320
 * 504 bytes, 18 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031637c sub_1402e4d80
 *   0x140316389 sub_1402d58b0
 *   0x14031640a sub_14031b610
 *   0x140316429 sub_1403243c0
 *   0x1403164a0 sub_140320880
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140316320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d7c90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140316320_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316320_2) == 16, "");

struct s_140316320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316320_0) == 76, "");

struct s_140316320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316320_32) == 40, "");

// 0x140316320 sub_140316320 (504 bytes)
// likely: the result (heuristic)
void *sub_140316320(struct s_140316320_0 *a1, void *a2, struct s_140316320_2 *a3, uint64_t a4)
{
    int32_t v1, v10, v12, v13;
    void *v2;
    uint64_t v3, v5, v6, v7, v14, v15, v16;
    struct s_140316320_32 *v4;
    uint32_t v8, v9, v11;

    v1 = a1->f0x34_32;
    v2 = (void *)a1 + 16;
    if (v1 < 1) {
        v3 = (uint32_t)sub_1402e4d80(a1, 1);
        sub_1402d58b0(v2, 1);
    } else {
        v3 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)(a1->f0x0_64 + v3 * 40);
        a1->f0x34_32 = v1 - 1;
    }
    v4 = (struct s_140316320_32 *)(a1->f0x0_64 + (int64_t)(int32_t)v3 * 40);
    v5 = a1->f0x20_64;
    v6 = ((v5 == 0 ? (uint64_t)v2 : 0) | v5) + ((int64_t)((int32_t)v3 / 32) << 2);
    *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    if (v4 != NULL) {
        *(uint64_u *)v4 = 0;
        *(uint64_u *)v4 = a3->f0x0_64;
        a3->f0x0_64 = 0;
        *(uint32_u *)((void *)v4 + 8) = a3->f0x8_32;
        *(uint32_u *)((void *)v4 + 12) = a3->f0xc_32;
        a3->f0x8_64 = 0;
        *(uint128_u *)((void *)v4 + 16) = *(uint128_u *)((void *)a3 + 16);
        v4->f0x20_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v3;
    v7 = sub_14031b610(v4);
    if ((uint8_t)sub_1403243c0(a1, (uint32_t)v7, v4, a2, a4) != 0) {
        return a2;
    }
    v8 = *(uint32_u *)a2;
    v9 = a1->f0x8_32 - a1->f0x34_32;
    if (v9 < 4) {
        v10 = 1;
    } else {
        v11 = v9 >> 1;
        v10 = (uint32_t)1 << ((uint8_t)((32 - clz32(v11 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v11 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v9 >= 1) {
        v12 = a1->f0x48_32;
        if (v12 == 0 || v12 < v10) {
            a1->f0x48_32 = v10;
            sub_140320880(a1);
            return a2;
        }
    }
    v13 = (a1->f0x48_32 - 1) & (uint32_t)v7;
    v4->f0x24_32 = v13;
    v14 = (uint64_t)a1 + 56;
    v15 = a1->f0x40_64;
    v4->f0x20_32 = *(uint32_u *)(((v15 == 0 ? v14 : 0) | v15) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v13) << 2));
    v16 = a1->f0x40_64;
    *(uint32_u *)(((v16 == 0 ? v14 : 0) | v16) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v13) << 2)) = v8;
    return a2;
}

/* sub_141428a20 @ 0x141428a20
 * 432 bytes, 20 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141428b84 sub_141421fc0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141428a20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141428a20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[800];
            uint32_t f0x320_32;
            uint8_t _pad_0x324[4];
            uint64_t f0x328_64;
            uint8_t _pad_0x330[8];
            uint64_t f0x338_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[800];
            uint64_t f0x320_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141428a20_0) == 832, "");

struct s_141428a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141428a20_32) == 20, "");

// 0x141428a20 sub_141428a20 (432 bytes)
// likely: the result (heuristic)
int32_t sub_141428a20(struct s_141428a20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v7, v8, v9;
    void *v4;
    struct s_141428a20_32 *v6;
    uint128_t v10;
    uint64_t v11, v12, v13;
    uint8_t local_28[16];
    uint8_t local_18[4];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (void *)a1->f0x338_64;
    v5 = a3 & 0xfffffff;
    v6 = (struct s_141428a20_32 *)(*(uint64_u *)(v4 + ((uint64_t)v5 >> 4 << 3)) + (uint64_t)(a3 & 0xf) * 20);
    v7 = v6->f0x8_32;
    if (v7 == -1) {
        v6->f0x8_32 = v5;
        *(uint16_u *)((void *)v6 + 14) = v3;
        *(uint16_u *)((void *)v6 + 12) = a4;
        *(uint16_u *)&v6->f0x10_32 = v2;
        *(uint16_u *)((void *)v6 + 18) = a2;
        return v5;
    }
    if (*(uint16_u *)((void *)v6 + 18) == a2 && *(uint16_u *)((void *)v6 + 12) == a4 && *(uint16_u *)((void *)v6 + 14) == v3 && (v1 == 0 || *(uint16_u *)&v6->f0x10_32 == v2)) {
        v8 = v5;
        return v8;
    }
    for (; v7 != v5; v7 = v6->f0x8_32) {
        v5 = v6->f0x8_32;
        v6 = (struct s_141428a20_32 *)(*(uint64_u *)(v4 + ((uint64_t)v5 >> 4 << 3)) + (uint64_t)(v5 & 0xf) * 20);
        if (*(uint16_u *)((void *)v6 + 18) == a2 && *(uint16_u *)((void *)v6 + 12) == a4 && *(uint16_u *)((void *)v6 + 14) == v3 && (v1 == 0 || *(uint16_u *)&v6->f0x10_32 == v2)) {
            v8 = v5;
            return v8;
        }
    }
    v9 = a1->f0x320_64;
    v6->f0x8_32 = v9;
    v10 = *(uint128_u *)v6;
    *(uint32_u *)local_18 = v6->f0x10_32;
    *(uint16_u *)&local_18[2] = a2;
    v11 = a1->f0x320_64;
    *(uint128_u *)local_28 = v10;
    v12 = v11 >> 4;
    *(uint32_u *)&local_28[8] = v9;
    *(uint16_u *)&local_28[12] = a4;
    *(uint16_u *)&local_28[14] = v3;
    *(uint16_u *)local_18 = v2;
    if (v12 >= a1->f0x328_64) {
        sub_141421fc0((void *)a1 + 792, v12);
    }
    v13 = *(uint64_u *)(a1->f0x338_64 + (v12 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
    *(uint128_u *)v13 = *(uint128_u *)local_28;
    *(uint32_u *)(v13 + 16) = *(uint32_u *)local_18;
    a1->f0x320_64 = a1->f0x320_64 + 1;
    return v9;
}

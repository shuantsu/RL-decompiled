/* sub_1414288c0 @ 0x1414288c0
 * 339 bytes, 12 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414289d1 sub_141421fc0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1414288c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i16 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_1414288c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1414288c0_0) == 832, "");

struct s_1414288c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414288c0_32) == 20, "");

// 0x1414288c0 sub_1414288c0 (339 bytes)
// likely: the result (heuristic)
int32_t sub_1414288c0(struct s_1414288c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v5, v6, v7;
    struct s_1414288c0_32 *v4;
    uint64_t v8, v9, v10;
    uint8_t local_28[16];
    uint8_t local_18[4];

    v1 = a5;
    v2 = (void *)a1->f0x338_64;
    v3 = a3 & 0xfffffff;
    v4 = (struct s_1414288c0_32 *)(*(uint64_u *)(v2 + ((uint64_t)v3 >> 4 << 3)) + (uint64_t)(a3 & 0xf) * 20);
    v5 = v4->f0x8_32;
    if (v5 != -1) {
        if (*(uint16_u *)((void *)v4 + 18) == a2 && *(uint16_u *)((void *)v4 + 12) == a4) {
            return v3;
        }
        for (; v5 != v3; v5 = v4->f0x8_32) {
            v3 = v4->f0x8_32;
            v4 = (struct s_1414288c0_32 *)(*(uint64_u *)(v2 + ((uint64_t)v3 >> 4 << 3)) + (uint64_t)(v3 & 0xf) * 20);
            if (*(uint16_u *)((void *)v4 + 18) == a2 && *(uint16_u *)((void *)v4 + 12) == a4) {
                return v3;
            }
        }
        v6 = a1->f0x320_64;
        v4->f0x8_32 = v6;
        v7 = v4->f0x10_32;
        v8 = a1->f0x320_64;
        *(uint128_u *)local_28 = *(uint128_u *)v4;
        *(uint32_u *)local_18 = v7;
        v9 = v8 >> 4;
        *(uint32_u *)&local_28[8] = v6;
        *(uint16_u *)&local_28[14] = a4;
        *(uint16_u *)&local_28[12] = a4;
        *(uint16_u *)local_18 = v1;
        *(uint16_u *)&local_18[2] = a2;
        if (v9 >= a1->f0x328_64) {
            sub_141421fc0((void *)a1 + 792, v9);
        }
        v10 = *(uint64_u *)(a1->f0x338_64 + (v9 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
        *(uint128_u *)v10 = *(uint128_u *)local_28;
        *(uint32_u *)(v10 + 16) = *(uint32_u *)local_18;
        a1->f0x320_64 = a1->f0x320_64 + 1;
        return v6;
    }
    v4->f0x8_32 = v3;
    *(uint16_u *)((void *)v4 + 14) = a4;
    *(uint16_u *)((void *)v4 + 12) = a4;
    *(uint16_u *)&v4->f0x10_32 = v1;
    *(uint16_u *)((void *)v4 + 18) = a2;
    return v3;
}

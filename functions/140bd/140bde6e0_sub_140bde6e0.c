/* sub_140bde6e0 @ 0x140bde6e0
 * 220 bytes, 6 blocks, 60 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 * interface:
 *   signature: i64@rax sub_140bde6e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bde190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140bde6e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde6e0_0) == 28, "");

struct s_140bde6e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde6e0_1) == 72, "");

// 0x140bde6e0 sub_140bde6e0 (220 bytes)
// likely: the result (heuristic)
struct s_140bde6e0_0 *sub_140bde6e0(struct s_140bde6e0_0 *a1, struct s_140bde6e0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6;
    int64_t v2, v7;
    uint8_t v8;

    v1 = a1->f0x10_64;
    v2 = v1 + 8;
    if (v2 > (int32_t)a1->f0x8_32) {
        a1->f0x18_32 = 1;
        v3 = 0;
    } else {
        v4 = v1 + a1->f0x0_64;
        v5 = (((((((((*(uint8_t *)(v4 + 1) | ((uint64_t)*(uint8_t *)v4 << 8)) << 8) | *(uint8_t *)(v4 + 2)) << 8) | *(uint8_t *)(v4 + 3)) << 8) | *(uint8_t *)(v4 + 4)) << 8) | *(uint8_t *)(v4 + 5)) << 8;
        v3 = ((v5 | *(uint8_t *)(v4 + 6)) << 8) | *(uint8_t *)(v4 + 7);
        a1->f0x10_64 = v2;
    }
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    a2->f0x40_64 = 0;
    a2->f0x0_64 = v3;
    a2->f0x40_8 = *(uint8_t *)&g_1425097b8;
    v6 = a1->f0x10_64;
    v7 = v6 + 1;
    if (v7 > (int32_t)a1->f0x8_32) {
        a1->f0x18_32 = 1;
        a2->f0x40_8 = 0;
        return a1;
    }
    v8 = *(uint8_t *)(v6 + a1->f0x0_64);
    a1->f0x10_64 = v7;
    a2->f0x40_8 = v8;
    return a1;
}

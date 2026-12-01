/* sub_140bde190 @ 0x140bde190
 * 226 bytes, 9 blocks, 68 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140bde190(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bde190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140bde190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde190_0) == 28, "");

struct s_140bde190_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bde190_1) == 12, "");

// 0x140bde190 sub_140bde190 (226 bytes)
// likely: the result (heuristic)
struct s_140bde190_0 *sub_140bde190(struct s_140bde190_0 *a1, struct s_140bde190_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x10_64;
    if ((int64_t)(v1 + 4) > (int32_t)a1->f0x8_32) {
        a1->f0x18_32 = 1;
    } else {
        v2 = a1->f0x0_64 + v1;
        a2->f0x4_32 = ((((*(uint8_t *)(v2 + 1) | ((uint32_t)*(uint8_t *)v2 << 8)) << 8) | *(uint8_t *)(v2 + 2)) << 8) | *(uint8_t *)(v2 + 3);
        a1->f0x10_64 = a1->f0x10_64 + 4;
        v1 = a1->f0x10_64;
    }
    if ((int64_t)(v1 + 4) > (int32_t)a1->f0x8_32) {
        a1->f0x18_32 = 1;
    } else {
        v3 = a1->f0x0_64 + v1;
        a2->f0x8_32 = ((((*(uint8_t *)(v3 + 1) | ((uint32_t)*(uint8_t *)v3 << 8)) << 8) | *(uint8_t *)(v3 + 2)) << 8) | *(uint8_t *)(v3 + 3);
        a1->f0x10_64 = a1->f0x10_64 + 4;
        v1 = a1->f0x10_64;
    }
    if ((int64_t)(v1 + 4) > (int32_t)a1->f0x8_32) {
        a1->f0x18_32 = 1;
        return a1;
    }
    v4 = a1->f0x0_64 + v1;
    a2->f0x0_32 = ((((*(uint8_t *)(v4 + 1) | ((uint32_t)*(uint8_t *)v4 << 8)) << 8) | *(uint8_t *)(v4 + 2)) << 8) | *(uint8_t *)(v4 + 3);
    a1->f0x10_64 = a1->f0x10_64 + 4;
    return a1;
}

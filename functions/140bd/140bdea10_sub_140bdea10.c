/* sub_140bdea10 @ 0x140bdea10
 * 134 bytes, 3 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140bdea10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bde190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140bdea10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdea10_0) == 28, "");

// 0x140bdea10 sub_140bdea10 (134 bytes)
// likely: the result (heuristic)
struct s_140bdea10_0 *sub_140bdea10(struct s_140bdea10_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x10_64;
    if ((int64_t)(v1 + 8) > (int32_t)a1->f0x8_32) {
        a1->f0x18_32 = 1;
        return a1;
    }
    v2 = a1->f0x0_64 + v1;
    v3 = (((((((((*(uint8_t *)(v2 + 1) | ((uint64_t)*(uint8_t *)v2 << 8)) << 8) | *(uint8_t *)(v2 + 2)) << 8) | *(uint8_t *)(v2 + 3)) << 8) | *(uint8_t *)(v2 + 4)) << 8) | *(uint8_t *)(v2 + 5)) << 8;
    *(uint64_u *)a2 = ((v3 | *(uint8_t *)(v2 + 6)) << 8) | *(uint8_t *)(v2 + 7);
    a1->f0x10_64 = a1->f0x10_64 + 8;
    return a1;
}

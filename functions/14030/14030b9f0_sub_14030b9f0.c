/* sub_14030b9f0 @ 0x14030b9f0
 * 95 bytes, 9 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14030b9f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14030b9f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14030b9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030b9f0_0) == 308, "");

// 0x14030b9f0 sub_14030b9f0 (95 bytes)
// likely: the result (heuristic)
int32_t sub_14030b9f0(struct s_14030b9f0_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = (void *)a1->f0x118_64;
    v2 = ((int64_t)(int32_t)a1->f0x120_32 << 4) + (uint64_t)v1;
    while ((uint64_t)v1 != v2) {
        if (*(uint64_u *)v1 == a2) {
            return 1;
        }
        v1 = v1 + 16;
    }
    v3 = (void *)a1->f0x128_64;
    v4 = ((int64_t)(int32_t)a1->f0x130_32 << 4) + (uint64_t)v3;
    for (; (uint64_t)v3 != v4; v3 = (uint64_t)v3 + 16) {
        if (*(uint64_u *)v3 == a2) {
            return 1;
        }
    }
    return 0;
}

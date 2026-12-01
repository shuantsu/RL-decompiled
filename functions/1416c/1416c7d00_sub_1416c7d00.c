/* sub_1416c7d00 @ 0x1416c7d00
 * 88 bytes, 6 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416c7d00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c7c00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416c7d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7d00_0) == 40, "");

// 0x1416c7d00 sub_1416c7d00 (88 bytes)
// likely: the result (heuristic)
int32_t sub_1416c7d00(struct s_1416c7d00_0 *a1)
{
    void *v1, *v2;

    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = a1->f0x0_64;
        a1->f0x0_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x10_64 = 0;
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    while (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        *(uint64_u *)v1 = a1->f0x8_64;
        a1->f0x8_64 = (uint64_t)v1;
        v1 = v2;
    }
    a1->f0x0_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x10_64 = 0;
    return 0;
}

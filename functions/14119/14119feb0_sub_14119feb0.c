/* sub_14119feb0 @ 0x14119feb0
 * 49 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14119feb0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119fe30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14119feb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119feb0_0) == 16, "");

// 0x14119feb0 sub_14119feb0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_14119feb0(struct s_14119feb0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x0_64;
    if (a1->f0x8_64 != 0) {
        v2 = v1 + 12;
        v3 = 0;
        do {
            *(uint32_u *)v2 = 0;
            v3 = v3 + 1;
            v2 = v2 + 56;
        } while (v3 < a1->f0x8_64);
    }
    return;
}

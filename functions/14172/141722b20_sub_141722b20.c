/* sub_141722b20 @ 0x141722b20
 * 107 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141722b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722b20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141722b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141722b20_0) == 16, "");

// 0x141722b20 sub_141722b20 (107 bytes)
// likely: that there is no result (heuristic)
void sub_141722b20(struct s_141722b20_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a1->f0x8_64;
    if (a3 < v1) {
        v2 = a3 > v1 ? 0 : (v1 - a3 + 3) >> 2;
        v3 = a2;
        v4 = 0;
        while (v4 != v2) {
            v4 = v4 + 1;
            *(uint32_u *)v3 = *(uint32_u *)(v3 + (a3 - (uint64_t)a2));
            v3 = v3 + 4;
        }
    }
    a1->f0x8_64 = a1->f0x8_64 + (-((int64_t)(a3 - (uint64_t)a2) >> 2) << 2);
    return;
}

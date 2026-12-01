/* sub_141033860 @ 0x141033860
 * 54 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141033878 sub_141033640
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141033860(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141033860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033860_0) == 16, "");

// 0x141033860 sub_141033860 (54 bytes)
// likely: the result (heuristic)
uint64_t sub_141033860(struct s_141033860_0 *a1, uint8_t a2)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v2 = (void *)sub_141033640(v1 + 8, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    return *(uint32_u *)v2 != 0;
}

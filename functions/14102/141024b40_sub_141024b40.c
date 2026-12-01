/* sub_141024b40 @ 0x141024b40
 * 38 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141024b40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141024b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024b40_0) == 208, "");

// 0x141024b40 sub_141024b40 (38 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141024b40(struct s_141024b40_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0xc8_64;
    if (v1 == NULL) {
        v2 = a1->f0xb8_64;
        return (void *)(v2 == 0 ? 0 : v2 + 8);
    }
    return v1 + 32;
}

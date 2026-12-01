/* sub_14171c5f0 @ 0x14171c5f0
 * 54 bytes, 4 blocks, 18 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14171c5f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14171c5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171c5f0_0) == 20, "");

// 0x14171c5f0 sub_14171c5f0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14171c5f0(struct s_14171c5f0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x8_64;
    v2 = ((uint32_t)a1->f0x13_8 + 7) >> 3;
    v3 = v2;
    v4 = a2 + v2;
    while (v3 < v1) {
        v5 = v3 + 1;
        *(uint8_t *)v4 = *(uint8_t *)v4 + *(uint8_t *)(a2 - v2 + v3);
        v3 = v5;
        v4 = v4 + 1;
    }
    return;
}

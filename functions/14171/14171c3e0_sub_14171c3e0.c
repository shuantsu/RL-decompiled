/* sub_14171c3e0 @ 0x14171c3e0
 * 92 bytes, 7 blocks, 31 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14171c3e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14171c3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171c3e0_0) == 20, "");

// 0x14171c3e0 sub_14171c3e0 (92 bytes)
// likely: that there is no result (heuristic)
void sub_14171c3e0(struct s_14171c3e0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    void *v4, *v5;

    v1 = a1->f0x8_64;
    v2 = ((uint32_t)a1->f0x13_8 + 7) >> 3;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = a3 + 1;
            *(uint8_t *)a2 = *(uint8_t *)a2 + (*(uint8_t *)a3 >> 1);
            a2 = a2 + 1;
            if (v3 != 1) {
                a3 = v4;
                v3 = v3 - 1;
            } else {
                a3 = v4;
                break;
            }
        }
    }
    if (v1 != v2) {
        v5 = a2;
        v6 = v1 - v2;
        do {
            *(uint8_t *)v5 = *(uint8_t *)v5 + (uint8_t)((*(uint8_t *)(v5 - v2) + (uint32_t)*(uint8_t *)(a3 - (uint64_t)a2 + (uint64_t)v5)) >> 1);
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    return;
}

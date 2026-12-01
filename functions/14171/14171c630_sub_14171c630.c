/* sub_14171c630 @ 0x14171c630
 * 131 bytes, 10 blocks, 39 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14171c630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14171c630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171c630_0) == 16, "");

// 0x14171c630 sub_14171c630 (131 bytes)
// likely: that there is no result (heuristic)
void sub_14171c630(struct s_14171c630_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    if (v1 < 32) {
        v2 = 0;
    } else if ((uint64_t)a2 > (uint64_t)a3 - 1 + v1 || (uint64_t)a2 - 1 + v1 < (uint64_t)a3) {
        v2 = 0;
        for (;;) {
            v2 = v2 + 32;
            *(uint128_u *)a2 = v_add8x16(*(uint128_u *)a3, *(uint128_u *)a2);
            v3 = a3 + 32;
            v4 = a2 + 16;
            *(uint128_u *)v4 = v_add8x16(*(uint128_u *)(a3 + 16), *(uint128_u *)v4);
            a2 = a2 + 32;
            if (v2 < (v1 & 0xffffffffffffffe0)) {
                a3 = v3;
            } else {
                a3 = v3;
                break;
            }
        }
    } else {
        v2 = 0;
    }
    if (v2 < v1) {
        v5 = a2;
        v6 = v1 - v2;
        do {
            *(uint8_t *)v5 = *(uint8_t *)v5 + *(uint8_t *)(a3 - (uint64_t)a2 + (uint64_t)v5);
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    return;
}

/* sub_141371da0 @ 0x141371da0
 * 88 bytes, 7 blocks, 30 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141371da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141371da0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371da0_3) == 7, "");

// 0x141371da0 sub_141371da0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_141371da0(void *a1, uint64_t a2, uint64_t a3, struct s_141371da0_3 *a4)
{
    void *v1;
    uint32_t v2;

    if (a3 == 0) {
        return;
    }
    v1 = a1;
    do {
        v2 = *(uint32_u *)((void *)a4 + ((uint64_t)*(uint8_t *)(v1 + (a2 - (uint64_t)a1)) << 2) + 8);
        if (a4->f0x6_8 == 0) {
            *(uint8_t *)v1 = ((uint8_t)(v2 >> 16) + (uint32_t)(uint8_t)(v2 >> 8) + (uint8_t)v2) / 3;
        } else {
            *(uint8_t *)v1 = (uint8_t)(v2 >> 24);
        }
        v1 = v1 + 1;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}

/* sub_140754170 @ 0x140754170
 * 104 bytes, 11 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140754170(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140754170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754170_0) == 20, "");

// 0x140754170 sub_140754170 (104 bytes)
// likely: the result (heuristic)
int32_t sub_140754170(struct s_140754170_0 *a1)
{
    bool v1;
    void *v2, *v3, *v5;
    int32_t v4, v7;
    int64_t v6;

    v1 = a1->f0x4_32 != 1;
    if ((int32_t)a1->f0x10_32 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + 2;
    v4 = 0;
    do {
        if (*(uint8_t *)v2 < (uint8_t)v1) goto continue_1407541be;
        v5 = v3;
        v6 = 0;
        do {
            if (*(uint8_t *)(v5 - 1) == 0 && *(uint8_t *)v5 == 0) {
                if (*(uint8_t *)(v5 + 1) == 0) goto continue_1407541b1;
            }
            return 1;
        continue_1407541b1:
            v6 = v6 + 1;
            v5 = v5 + 3;
        } while (v6 < 3);
    continue_1407541be:
        v7 = v4 + 1;
        v2 = v2 + 10;
        v3 = v3 + 10;
        v4 = v7;
    } while (v4 < (int32_t)a1->f0x10_32);
    return 0;
}
